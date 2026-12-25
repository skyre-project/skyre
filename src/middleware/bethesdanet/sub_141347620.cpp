// name: FixedVector::Reserve  // src: GUESS (confidence: medium) (makes room for a number of items on the heap and moves the items of the own buffer there)
// Leaves the vector's own buffer: all items move to the heap, where there is room for `capacity` of them.
#include "bnet_vector.h"

using Item = unsigned long long;
using Vector = bnet::Vector<Item>;
extern "C" void std_vector_Xlen_85a40(void* self);  // 141285a40: throws
extern "C" void std_vector_Reallocate_85830(Vector* self, size_t capacity);  // 141285830: std::vector::_Reallocate
extern "C" Item* std_vector_Emplace_reallocate_80ce0(Vector* self, Item* place, const Item* item);  // 141280ce0: std::vector::_Emplace_reallocate

extern "C" void sub_141347620(bnet::SmallVector<Item, 1>* self, size_t capacity) {
    bnet::MoveToHeap(self, capacity, std_vector_Xlen_85a40, std_vector_Reallocate_85830, std_vector_Emplace_reallocate_80ce0);
}
