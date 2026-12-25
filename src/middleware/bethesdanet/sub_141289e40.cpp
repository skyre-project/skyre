// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves items of 0x30 bytes to a block of another size)
// Moves the items to a block with room for `capacity` items.
#include "msvc_vector_grow.h"

struct Item {
    char bytes[0x30];
};
using Vector = msvc::Vector<Item>;
extern "C" void std_Uninitialized_copy_8a5a0(Vector* allocator, const Item* first, const Item* last, Item* to);  // 14128a5a0: constructs copies at `to`
extern "C" void std_vector_Change_array_89920(Vector* self, Item* block, size_t size, size_t capacity);  // 141289920: _Change_array
extern "C" Vector* ReturnArgument_89c10(Vector* self);  // 141289c10: the allocator
extern "C" void std_allocator_0x30_deallocate_8a8c0(Vector* allocator, Item* block, size_t capacity);  // 14128a8c0: deallocates

extern "C" void sub_141289e40(Vector* self, size_t capacity) {
    msvc::Reallocate(self, capacity, {std_vector_Change_array_89920, ReturnArgument_89c10, std_allocator_0x30_deallocate_8a8c0},
                     [self](const Item* first, const Item* last, Item* to) { std_Uninitialized_copy_8a5a0(self, first, last, to); });
}
