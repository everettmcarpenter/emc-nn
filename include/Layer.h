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
    uint16_t num_neurons = 0; // how many neurons
    Neuron** neurons; // neurons of layer
};
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

#endif /* LAYER_H */