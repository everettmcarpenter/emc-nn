#ifndef NEURON_H
     #define NEURON_H

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          includes
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
    #include <cstddef>
    #include <cstdint>
    #include "Activations.h"
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          declarations
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
// forward defs
class Neuron;
struct NeuronConnections;
void disconnect( NeuronConnections &connections );

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: NeuronConnections
//      type:: struct
//      desc:: struct describing the inputs of a neuron, containing the inputs associated
//             weights, points to them and a total count of them.
//      note:: this is not a dynamic element 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
struct NeuronConnections 
{
    ~NeuronConnections();

    int init( uint16_t n ); // allocate memory for weights
    int connect( Neuron** inNeurons, uint16_t nInputs ); // connect some neurons

    double*  weights = nullptr ; // weights of neurons
    uint16_t num_inputs = 0; // length of inputs
    Neuron** inputs = nullptr; // pointers to inputs 
};
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: Neuron
//      type:: class
//      desc:: class which processes inputs and produces output based on inputs' last
//             activation.
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
class Neuron
{
public:
    // constructor
    Neuron( uint16_t inputs );
    // constructor pt2
    Neuron( Neuron** inNeurons, uint16_t inputs );
    // tick calculates activation
    double tick();
    // retrieve the last calculated activation
    double activation() const;
    // retrieve the current bias
    double bias() const; 
    // set the bias
    void bias( double n_bias );
    // connect a neuron
    int connect( Neuron** input, uint16_t nInputs );

private:
    // connections
    NeuronConnections connections;
    // latest activation
    double _activation = 0.0;
    // bias
    double _bias = 0.0; 
    // are we configured
    bool configured = false;
    // activation function ( sigmoid by default )
    double ( *activationFunction )( double ) = sigmoid;
};

#endif /* NEURON_H */