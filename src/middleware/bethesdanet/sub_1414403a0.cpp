// name: std::Deletevector_1414403a0  // src: GUESS (confidence: medium) (runs the destructor std::vector::~vector and frees the object)
// sub_1414403a0: destroys an object of the client library and frees its memory.
#include "bnet_containers.h"

extern "C" void std_vector_dtor_40750(void* self);

extern "C" void sub_1414403a0(void* self) {
    if (self) {
        std_vector_dtor_40750(self);
        bnet::Free(self);
    }
}
