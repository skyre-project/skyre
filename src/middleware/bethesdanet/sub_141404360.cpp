// name: bnet::SmallVector::back  // src: GUESS (confidence: high) (items in the vector's own buffer while first == last, else on the heap; item size 0x48)
// sub_141404360: the last item (the vector is not empty) of a small vector of 0x48-byte items, wherever they are.
#include "bnet_small_vector_ends.h"

using Items = bnet::SmallVector<bnet::Item<0x48>, 1>;  // how many fit into the buffer does not matter here

extern "C" bnet::Item<0x48>* sub_141404360(Items* self /* src: GUESS (high) */) {
    return bnet::Back(self);
}
