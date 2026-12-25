// name: bnet::SmallVector::end  // src: GUESS (confidence: high) (items in the vector's own buffer while first == last, else on the heap; item size 0x60)
// sub_141350c70: one past the last item of a small vector of 0x60-byte items, wherever they are.
#include "bnet_small_vector_ends.h"

using Items = bnet::SmallVector<bnet::Item<0x60>, 1>;  // how many fit into the buffer does not matter here

extern "C" bnet::Item<0x60>* sub_141350c70(Items* self /* src: GUESS (high) */) {
    return bnet::End(self);
}
