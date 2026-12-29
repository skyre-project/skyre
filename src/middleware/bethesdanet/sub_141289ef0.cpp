// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves items of 0x40 bytes to a block of another size)
// Moves the items to a block with room for `capacity` items. When an item's copy throws, the new block is given back.
#include "msvc_std.h"

struct Item {
    char bytes[0x40];
};
using Vector = msvc::Vector<Item>;
extern "C" Item* MemoryManager_AllocAligned_0ec50(size_t bytes);  // 14010ec50: std::_Allocate
extern "C" Item* BSPlatform_Vccs_BundlePreviewInfo_Item_ctor_88ef0(Item* self, const Item* other);  // 141288ef0: copy constructor
extern "C" void std_vector_0x40_Change_array(Vector* self, Item* block, size_t size, size_t capacity);  // 141289a00: _Change_array
extern "C" Vector* ReturnArgument_89c20(Vector* self);  // 141289c20: the allocator
extern "C" void std_allocator_deallocate_8a910(Vector* allocator, Item* block, size_t capacity);  // 14128a910: deallocates

extern "C" void sub_141289ef0(Vector* self, size_t capacity) {
    constexpr size_t kMost = ~(size_t)0 / sizeof(Item);
    size_t size = self->last - self->first;
    Item* block = MemoryManager_AllocAligned_0ec50(capacity > kMost ? ~(size_t)0 : capacity * sizeof(Item));
    try {
        Item* to = block;
        const Item* last = self->last;
        for (const Item* from = self->first; from != last; ++from)
            BSPlatform_Vccs_BundlePreviewInfo_Item_ctor_88ef0(to++, from);
    } catch (...) {
        std_allocator_deallocate_8a910(ReturnArgument_89c20(self), block, capacity);
        throw;
    }
    std_vector_0x40_Change_array(self, block, size, capacity);
}
