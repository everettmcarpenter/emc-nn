#ifndef LAYER_CPP
     #define LAYER_CPP

/*
        idea;
            
            neurons act as unit generators, and called from back to front.
            the first layer takes in inputs, are processed by neurons, and activations are stored within them
            the next layer then calls back through their respective connections structs to calculate their activations
            this process continues until the output layer is reached

*/

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          includes
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
    #include "../include/Layer.h"
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          definitions   
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
NeuronLayer::~NeuronLayer()
{
     disconnect(); // let go
     cleanup(); // destroy
     // cathartic?
}

void NeuronLayer::cleanup()
{
     for( size_t i = 0; i < num_neurons; i++ )
     {
          delete _neurons[i]; 
          _neurons[i] = nullptr;
     }
     delete[] _neurons;
     _neurons = nullptr;
}

int NeuronLayer::init( uint16_t size, uint16_t inputSize = 0 )
{
     // if we have something there, don't make neurons
     if( _neurons != nullptr ) 
          return 1;

     num_neurons = size; // how many
     _neurons = new Neuron*[num_neurons]; // big pointer

     for( size_t i = 0; i < num_neurons; i++ )
     {
          _neurons[i] = new Neuron( inputSize ); // allocate
     }

     // exit
     return 0;
}

int NeuronLayer::connect( NeuronLayer &layer )
{
     // if this layer isn't the size of our expected inputs
     if( layer.size() != num_inputs )
          return 1;
     
     // connect all neurons of a input layer to the neurons of a receiving layer by default
     for( size_t i = 0; i < num_neurons; i++ )
     {
          // connect ( hopefully )
          _neurons[i]->connect( layer.neurons(), num_inputs );
     } 

     // phew
     return 0;
}

void NeuronLayer::disconnect()
{
     cleanup();
}

int NeuronLayer::size() const
{
     return num_neurons;
}

Neuron** NeuronLayer::neurons() const 
{
     return _neurons;
}

int NeuronLayer::inputs() const
{
     return num_inputs;
}

#endif /* LAYER_CPP */