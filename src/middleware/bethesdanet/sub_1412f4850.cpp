// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves items of 0x78 bytes to a block of another size)
// Moves the items to a block with room for `capacity` items.
#include "msvc_vector_grow.h"

struct Item {
    char bytes[0x78];
};
using Vector = msvc::Vector<Item>;
extern "C" void std_Uninitialized_copy_f4c20(Vector* allocator, const Item* first, const Item* last, Item* to);  // 1412f4c20: constructs copies at `to`
extern "C" void std_vector_Change_array_f44e0(Vector* self, Item* block, size_t size, size_t capacity);  // 1412f44e0: _Change_array
extern "C" Vector* ReturnArgument_f4780(Vector* self);  // 1412f4780: the allocator
extern "C" void std_allocator_0x78_deallocate(Vector* allocator, Item* block, size_t capacity);  // 1412f4d50: deallocates

extern "C" void sub_1412f4850(Vector* self, size_t capacity) {
    msvc::Reallocate(self, capacity, {std_vector_Change_array_f44e0, ReturnArgument_f4780, std_allocator_0x78_deallocate},
                     [self](const Item* first, const Item* last, Item* to) { std_Uninitialized_copy_f4c20(self, first, last, to); });
}
