// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves items of 0x150 bytes to a block of another size)
// Moves the items to a block with room for `capacity` items.
#include "msvc_vector_grow.h"

struct Item {
    char bytes[0x150];
};
using Vector = msvc::Vector<Item>;
extern "C" void std_Uninitialized_copy_0x150(const Item* first, const Item* last, Item* to, Vector* allocator);  // 141288220: constructs copies at `to`
extern "C" void std_vector_Change_array_896b0(Vector* self, Item* block, size_t size, size_t capacity);  // 1412896b0: _Change_array
extern "C" Vector* ReturnArgument_141289be0(Vector* self);  // the allocator
extern "C" void std_allocator_0x150_deallocate(Vector* allocator, Item* block, size_t capacity);  // 14128a7d0: deallocates

extern "C" void sub_141289c30(Vector* self, size_t capacity) {
    msvc::Reallocate(self, capacity, {std_vector_Change_array_896b0, ReturnArgument_141289be0, std_allocator_0x150_deallocate},
                     [self](const Item* first, const Item* last, Item* to) { std_Uninitialized_copy_0x150(first, last, to, self); });
}
