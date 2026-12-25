// name: std::vector::vector  // src: GUESS (confidence: high) (copy constructor; the items are numbers of 4 bytes)
// Copies a vector.
#include "bnet_vector.h"

extern "C" void std_vector_Xlen_74320(void* self);  // 141274320: throws std::length_error

extern "C" bnet::Vector<int>* sub_14126cc70(bnet::Vector<int>* self, const bnet::Vector<int>* other) {
    return bnet::CopyConstructPlain(self, other, std_vector_Xlen_74320);
}
