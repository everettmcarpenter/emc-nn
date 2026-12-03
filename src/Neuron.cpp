#ifndef NEURON_CPP
     #define NEURON_CPP

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          includes
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
    #include "../include/Neuron.h"
    #include "../include/Activations.h"
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          definitions   
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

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
    _activation = sum + _bias;

    // return!
    return _activation;
}

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: Neuron::activation
//      type:: getter
//      desc:: get last activation
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
double Neuron::activation()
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
double Neuron::bias()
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