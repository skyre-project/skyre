// name: bnet::SmallVector::back  // src: GUESS (confidence: high) (items in the vector's own buffer while first == last, else on the heap; item size 8)
// sub_14143b510: the last item (the vector is not empty) of a small vector of 8-byte items, wherever they are.
#include "bnet_small_vector_ends.h"

using Items = bnet::SmallVector<bnet::Item<8>, 1>;  // how many fit into the buffer does not matter here

extern "C" bnet::Item<8>* sub_14143b510(Items* self /* src: GUESS (high) */) {
    return bnet::Back(self);
}
