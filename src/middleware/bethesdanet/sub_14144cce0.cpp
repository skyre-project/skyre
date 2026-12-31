// name: std::vector::reserve  // src: GUESS (confidence: high) (moves the items to a larger block if the vector has less room than asked for)
// Makes room for `capacity` items of 0x380 bytes.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::Price;

extern "C" __declspec(noreturn) void std_vector_Xlen_742a0();  // _Xlength
extern "C" void std_vector_Reallocate_4c6b0(bnet::Vector<Price>* self, size_t capacity);  // 14144c6b0: _Reallocate

extern "C" void sub_14144cce0(bnet::Vector<Price>* self, size_t capacity) {
    if (capacity <= (size_t)(self->endOfBlock - self->first))
        return;
    if (capacity > bnet::kMaxSize<Price>)
        std_vector_Xlen_742a0();
    std_vector_Reallocate_4c6b0(self, capacity);
}
