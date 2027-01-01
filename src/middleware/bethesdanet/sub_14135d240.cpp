// name: std::Deletevector_14135d240  // src: GUESS (confidence: medium) (runs the destructor std::vector::~vector and frees the object)
// sub_14135d240: destroys an object of the client library and frees its memory.
#include "bnet_containers.h"

extern "C" void std_vector_dtor_5d660(void* self);

extern "C" void sub_14135d240(void* self) {
    if (self) {
        std_vector_dtor_5d660(self);
        bnet::Free(self);
    }
}
