// name: std::vector::operator=_141428bc0  // src: GUESS (confidence: high) (MSVC <vector>; items of 8 bytes)
// Copies another vector.
#include "bnet_vector_assign.h"

using Item = bnet::Item<8>;

extern "C" __declspec(noreturn) void std_vector_Xlen_2b830();  // _Xlen
extern "C" bool std_vector_void_Buy(bnet::Vector<Item>* self, size_t capacity);  // 14142ae80: _Buy

extern "C" bnet::Vector<Item>* sub_141428bc0(bnet::Vector<Item>* self, const bnet::Vector<Item>* other) {
    if (self != other)
        bnet::AssignRange(self, other->first, other->last, std_vector_Xlen_2b830, std_vector_void_Buy);
    return self;
}
