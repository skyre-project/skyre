// name: std::vector::operator=  // src: GUESS (confidence: high) (frees the old block and takes over the other vector's)
// Moves a vector into another one.
#include "bnet_containers.h"

extern "C" bnet::Vector<char>* sub_1413c2460(bnet::Vector<char>* self, bnet::Vector<char>* other) {
    if (self != other) {
        self->FreeBlock();
        *self = *other;
        *other = {};
    }
    return self;
}
