// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: new storage of 1.5 times the size, the new item, then the old ones around it)
// Moves a full vector of 88-byte items to larger storage with a copy of `value` inserted at `where`.
#include "msvc_std.h"

namespace {

struct Item {
    char unk0[0x58];
};
using ItemVector = msvc::Vector<Item>;

constexpr size_t kMaxSize = ~(size_t)0 / sizeof(Item);

}  // namespace

extern "C" void* MemoryManager_AllocAligned_0ec50(size_t bytes);  // 14010ec50: allocate
extern "C" __declspec(noreturn) void std_vector_Xlen_8a6d0();  // _Xlength
extern "C" void BSPlatform_CatalogFulfillment_ctor(Item* to, const Item* value);  // 1412f4160: copies one item
extern "C" void std_Uninitialized_copy_f4b20(ItemVector* self, Item* first, Item* last, Item* to);  // 1412f4b20: moves a range
extern "C" void std_Uninitialized_copy_0x58(ItemVector* self, Item* first, Item* last, Item* to);  // 1412f49b0: copies a range
extern "C" void std_vector_Change_array_f43f0(ItemVector* self, Item* block, size_t size, size_t capacity);  // 1412f43f0: _Change_array
extern "C" void std_Destroy_range_0x58_f46b0(ItemVector* self, Item* first, Item* last);  // 1412f46b0: destroys a range
extern "C" void std_allocator_0x58_deallocate(ItemVector* self, Item* block, size_t capacity);  // 1412f4d10: frees storage

// vector::_Calculate_growth
static __forceinline size_t GrownCapacity(size_t capacity, size_t needed) {
    if (capacity > kMaxSize - capacity / 2)
        return needed;
    size_t grown = capacity + capacity / 2;
    return grown < needed ? needed : grown;
}

extern "C" Item* sub_1412f2a80(ItemVector* self, Item* where, const Item* value) {
    size_t position = where - self->first;
    size_t size = self->last - self->first;
    if (size == kMaxSize)
        std_vector_Xlen_8a6d0();
    size_t newSize = size + 1;
    size_t capacity = GrownCapacity(self->endOfBlock - self->first, newSize);
    Item* block = (Item*)MemoryManager_AllocAligned_0ec50(capacity > kMaxSize ? ~(size_t)0 : capacity * sizeof(Item));

    Item* constructedLast = block + position + 1;
    Item* constructedFirst = constructedLast;
    try {
        BSPlatform_CatalogFulfillment_ctor(block + position, value);
        constructedFirst = block + position;
        if (where == self->last) {
            std_Uninitialized_copy_f4b20(self, self->first, self->last, block);
        } else {
            std_Uninitialized_copy_0x58(self, self->first, where, block);
            constructedFirst = block;
            std_Uninitialized_copy_0x58(self, where, self->last, block + position + 1);
        }
    } catch (...) {
        std_Destroy_range_0x58_f46b0(self, constructedFirst, constructedLast);
        std_allocator_0x58_deallocate(self, block, capacity);
        throw;
    }
    std_vector_Change_array_f43f0(self, block, newSize, capacity);
    return self->first + position;
}
