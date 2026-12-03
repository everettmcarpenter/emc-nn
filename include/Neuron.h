#ifndef NEURON_H
     #define NEURON_H

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          includes
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
    #include <cstddef>
    #include <cstdint>
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          declarations
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
// forward defs
class Neuron;
struct NeuronConnections;

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: NeuronConnections
//      type:: struct
//      desc:: struct describing the inputs of a neuron, containing the inputs associated
//             weights, points to them and a total count of them.
//      note:: this is not a dynamic element 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
struct NeuronConnections 
{
    ~NeuronConnections()
    {
        disconnect(); // disconnect any connections we had
        delete[] weights; // delete our weights
    }

    void disconnect()
    {
        for( size_t i = 0; i < num_inputs; i++ )
        {
            inputs[i] = NULL; // don't delete, just stop pointing to them
        }
        // bye
        inputs = NULL;
    }

    double*  weights; // weights of neurons
    uint16_t num_inputs; // length of inputs
    Neuron** inputs; // pointers to inputs 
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
    // tick calculates activation
    double tick();
    // retrieve the last calculated activation
    double activation();
    // retrieve the current bias
    double bias(); 
    // set the bias
    void bias( double n_bias );

    // connections
    NeuronConnections connections;
    // latest activation
    double _activation;
    // bias
    double _bias; 
};

#endif /* NEURON_H */