// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (puts a new item into a full vector, with a larger block)
// Puts a record made from a text into a full vector and returns its new address.
#include <stddef.h>
#include "msvc_std.h"
#include "msvc_vector_grow.h"

struct Record {
    char bytes[0x40];
};
using Records = msvc::Vector<Record>;
constexpr size_t kMostRecords = ~(size_t)0 / sizeof(Record);
extern "C" __declspec(noreturn) void std_vector_Xlen_8a790(size_t size);  // throws std::length_error
extern "C" Record* BSPlatform_Vccs_BundlePreviewInfo_Item_ctor_88ef0(Record* self, const char* const* text);  // 141288ef0: constructor
extern "C" void std_Uninitialized_copy_0x40(Records* allocator, const Record* first, const Record* last, Record* to);  // 14128a660: copies a range
extern "C" void std_Uninitialized_move_8a460(Records* allocator, Record* first, Record* last, Record* to);  // 14128a460: moves a range
extern "C" void std_vector_0x40_Change_array(Records* self, Record* block, size_t size, size_t capacity);  // 141289a00: _Change_array
extern "C" void std_Destroy_range_0x40_89ba0(Records* allocator, Record* first, Record* last);  // 141289ba0: destroys a range
extern "C" void std_allocator_deallocate_8a910(Records* allocator, Record* block, size_t capacity);  // 14128a910: frees a block

static __forceinline size_t GrownCapacity(size_t neededSize, size_t capacity) {
    if (capacity > kMostRecords - capacity / 2)
        return neededSize;
    size_t grown = capacity / 2 + capacity;
    return grown < neededSize ? neededSize : grown;
}

extern "C" Record* sub_141287910(Records* self, Record* place, const char* const* text) {
    size_t index = place - self->first;
    size_t oldSize = self->last - self->first;
    if (oldSize == kMostRecords)
        std_vector_Xlen_8a790(oldSize);
    size_t size = oldSize + 1;
    size_t capacity = GrownCapacity(size, self->endOfBlock - self->first);
    Record* block = msvc::AllocateItems<Record>(capacity);
    Record* newItem = block + index;
    Record* firstBuilt = newItem + 1;  // what a constructor that throws must leave behind destroyed
    try {
        BSPlatform_Vccs_BundlePreviewInfo_Item_ctor_88ef0(newItem, text);
        firstBuilt = newItem;
        if (place == self->last) {
            std_Uninitialized_copy_0x40(self, self->first, self->last, block);
        } else {
            std_Uninitialized_move_8a460(self, self->first, place, block);
            firstBuilt = block;
            std_Uninitialized_move_8a460(self, place, self->last, newItem + 1);
        }
    } catch (...) {
        std_Destroy_range_0x40_89ba0(self, firstBuilt, newItem + 1);
        std_allocator_deallocate_8a910(self, block, capacity);
        throw;
    }
    std_vector_0x40_Change_array(self, block, size, capacity);
    return self->first + index;
}
