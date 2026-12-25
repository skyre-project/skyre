// name: std::vector::vector  // src: GUESS (confidence: high) (copy constructor; the items are 8 bytes long)
// Copies a vector.
#include "bnet_vector.h"

using Vector = bnet::Vector<unsigned long long>;
extern "C" void std_vector_Xlen_85a20(void* self);  // 141285a20: throws std::length_error

extern "C" Vector* sub_141334ff0(Vector* self, const Vector* other) {
    return bnet::CopyConstructPlain(self, other, std_vector_Xlen_85a20);
}
