// name: std::vector::reserve  // src: GUESS (confidence: high) (moves the items to a larger block if the vector has less room than asked for)
// Makes room for `capacity` items of 0x60 bytes.
#include "bnet_vector.h"

using Item = bnet::Item<0x60>;

extern "C" __declspec(noreturn) void std_vector_Xlen_74180();  // _Xlength
extern "C" void std_vector_0x60_reserve_73970(bnet::Vector<Item>* self, size_t capacity);  // 141273970: _Reallocate

extern "C" void sub_141405e80(bnet::Vector<Item>* self, size_t capacity) {
    if (capacity <= (size_t)(self->endOfBlock - self->first))
        return;
    if (capacity > bnet::kMaxSize<Item>)
        std_vector_Xlen_74180();
    std_vector_0x60_reserve_73970(self, capacity);
}
