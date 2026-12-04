#ifndef NEURON_CPP
     #define NEURON_CPP

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          includes
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
    #include "../include/Neuron.h"
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          definitions   
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -


// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          neuronconnections
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: ~NeuronConnections
//      type:: destructor
//      args:: free up memory we had and disconnect
//      desc:: how to destroy a neuronconnections struct
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
NeuronConnections::~NeuronConnections()
{
    disconnect( *this ); // disconnect any connections we had
    delete[] weights; // delete our weights
}



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: NeuronConnections::init
//      type:: function
//      args:: number of inputs
//      desc:: allocate memory for the weights needed to accomodate n inputs
//      note:: weights are not dynamic
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
int NeuronConnections::init( uint16_t n )
{
    if( weights != nullptr )
        return 1;

    num_inputs = n; // num
    weights = new double[num_inputs]; // done
    return 0;
}



int NeuronConnections::connect( Neuron** inNeurons, uint16_t n )
{
    if( weights == nullptr ) // if we haven't initialized
        init( n );

    if( n != num_inputs ) // if we have initialized and our given numer of inputs is different than ours
        return 1;

    for( size_t i = 0; i < num_inputs; i++ )
    {
        if( !inNeurons[i] ) // if a single neuron in our given list of inputs is invalid, wrap up
        {
            disconnect( *this );
            return 1;
        }
        else // if not, add it to the inputs list
        {
            inputs[i] = inNeurons[i];
        }
    }

    // good to go
    return 0;
}



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: disconnect
//      type:: function
//      args:: reference to neuron connections to be disconnected
//      desc:: disonnect any connections a neuron may have
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
void disconnect( NeuronConnections &connections ) 
{
    for( size_t i = 0; i < connections.num_inputs; i++ )
    {
        connections.inputs[i] = NULL; // don't delete, just stop pointing to them
    }
    // bye
    connections.inputs = NULL;
}
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -





// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          neuron
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

Neuron::Neuron( uint16_t inputs )
{
    if( connections.init( inputs ) )
        configured = true;
}

Neuron::Neuron( Neuron** inNeurons, uint16_t inputs )
{
    if( connections.connect( inNeurons, inputs ) )
        configured = true;
}

int Neuron::connect( Neuron** input, uint16_t nInputs )
{
    if( connections.connect( input, nInputs ) )
    {
        configured = true;
        return 0;
    }
    else 
    {
        return 1;
    }
}


// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: Neuron::tick
//      type:: function
//      desc:: call back neuron inputs and calculate activation
//      note:: time invariant
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
double Neuron::tick()
{
    // running summation
    double sum = 0.0;

    // weighted sum of inputs
    for( size_t i = 0; i < connections.num_inputs; i++ )
    {
        if( connections.inputs[i] ) // make sure the neuron we were connected to at some point in time still exists
            sum += connections.weights[i] * connections.inputs[i]->_activation;
    }

    // activation ( need to program the activation functions )
    // _activation = f( sum + bias )
    _activation = activationFunction( sum + _bias );

    // return!
    return _activation;
}



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: Neuron::activation
//      type:: getter
//      desc:: get last activation
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
double Neuron::activation() const
{
    // return!
    return _activation;
}



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: Neuron::bias
//      type:: getter
//      desc:: get current bias
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
double Neuron::bias() const
{
    // return!
    return _bias;
}



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: Neuron::bias( double n_bias )
//      type:: setter
//      desc:: set current bias
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
void Neuron::bias( double n_bias )
{
    // set!
    _bias = n_bias;
}

#endif /* NEURON_CPP */