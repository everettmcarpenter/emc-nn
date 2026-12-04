#ifndef LAYER_H
     #define LAYER_H

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          includes
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
    #include "Neuron.h"
    #include <cstdint>
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          declarations
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
// forward defs
class NeuronLayer;
struct LayerConnections;

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: NeuronLayer
//      type:: class
//      desc:: class which aggregates neurons as a typical 'layer'. neurons of a layer do 
//             not connect to each other, they are separate. layers connect to layers!
//      note:: if there are multiple layers in a net, they must be processed in order
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
class NeuronLayer
{
public:
    // destruct
    ~NeuronLayer();
    
    // cleanup
    void cleanup();
    // allocate neurons
    int init( uint16_t n, uint16_t inputSize );
    // connect
    int connect( NeuronLayer &layer );
    // disconnect all
    void disconnect();
    // get num neurons
    int size() const;
    // get underlying neurons
    Neuron** neurons() const;
    // number of expected inputs
    int inputs() const;

private:
    Neuron** _neurons = nullptr; // neurons of layer
    uint16_t num_neurons = 0; // how many neurons
    uint16_t num_inputs = 0;
    uint16_t num_outputs = 0;
    // NeuronLayer* input; // in put // do we need these?
    // NeuronLayer* output; // out put
};
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

#endif /* LAYER_H */