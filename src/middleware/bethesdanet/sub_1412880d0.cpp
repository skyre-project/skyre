// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's growth step: new storage of 1.5 times the size, the new item, then the old ones around it)
// Moves a full vector of 64-byte items to larger storage with a copy of `value` inserted at `where`.
#include "msvc_std.h"

namespace {

struct Item {
    char unk0[0x40];
};
using ItemVector = msvc::Vector<Item>;

constexpr size_t kMaxSize = ~(size_t)0 / sizeof(Item);

}  // namespace

extern "C" void* MemoryManager_AllocAligned_0ec50(size_t bytes);  // 14010ec50: allocate
extern "C" __declspec(noreturn) void std_vector_Xlen_8a790(ItemVector* self);  // _Xlength
extern "C" void BSPlatform_Vccs_BundlePreviewInfo_Item_ctor(ItemVector* self, Item* to, const Item* value);  // 1412883d0: copies one item
extern "C" void std_Uninitialized_copy_0x40(ItemVector* self, Item* first, Item* last, Item* to);  // 14128a660: moves a range
extern "C" void std_Uninitialized_move_8a460(ItemVector* self, Item* first, Item* last, Item* to);  // 14128a460: copies a range
extern "C" void std_vector_0x40_Change_array(ItemVector* self, Item* block, size_t size, size_t capacity);  // 141289a00: _Change_array
extern "C" void std_Destroy_range_0x40_89ba0(ItemVector* self, Item* first, Item* last);  // 141289ba0: destroys a range
extern "C" void std_allocator_deallocate_8a910(ItemVector* self, Item* block, size_t capacity);  // 14128a910: frees storage

// vector::_Calculate_growth
static __forceinline size_t GrownCapacity(size_t capacity, size_t needed) {
    if (capacity > kMaxSize - capacity / 2)
        return needed;
    size_t grown = capacity + capacity / 2;
    return grown < needed ? needed : grown;
}

extern "C" Item* sub_1412880d0(ItemVector* self, Item* where, const Item* value) {
    size_t position = where - self->first;
    size_t size = self->last - self->first;
    if (size == kMaxSize)
        std_vector_Xlen_8a790(self);
    size_t newSize = size + 1;
    size_t capacity = GrownCapacity(self->endOfBlock - self->first, newSize);
    Item* block = (Item*)MemoryManager_AllocAligned_0ec50(capacity > kMaxSize ? ~(size_t)0 : capacity * sizeof(Item));

    Item* constructedLast = block + position + 1;
    Item* constructedFirst = constructedLast;
    try {
        BSPlatform_Vccs_BundlePreviewInfo_Item_ctor(self, block + position, value);
        constructedFirst = block + position;
        if (where == self->last) {
            std_Uninitialized_copy_0x40(self, self->first, self->last, block);
        } else {
            std_Uninitialized_move_8a460(self, self->first, where, block);
            constructedFirst = block;
            std_Uninitialized_move_8a460(self, where, self->last, block + position + 1);
        }
    } catch (...) {
        std_Destroy_range_0x40_89ba0(self, constructedFirst, constructedLast);
        std_allocator_deallocate_8a910(self, block, capacity);
        throw;
    }
    std_vector_0x40_Change_array(self, block, newSize, capacity);
    return self->first + position;
}
