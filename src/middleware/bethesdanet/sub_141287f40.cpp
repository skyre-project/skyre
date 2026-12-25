// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (puts a copy of an item into a full vector, with a larger block)
// Puts a copy of a record into a full vector and returns its new address.
#include <stddef.h>
#include "bs_game_types.h"
#include "msvc_std.h"
#include "msvc_vector_grow.h"

struct Record {
    void* unk00;                        // 00
    BSString name;                      // 08
    int unk18;                          // 18
    int unk1c;                          // 1c
    bool unk20;                         // 20
    bool unk21;                         // 21
    char pad22[6];                      // 22
    void* unk28;                        // 28
};
static_assert(sizeof(Record) == 0x30, "Record layout");
using Records = msvc::Vector<Record>;
constexpr size_t kMostRecords = ~(size_t)0 / sizeof(Record);
extern "C" __declspec(noreturn) void std_vector_Xlen_8a770(size_t size);  // throws std::length_error
extern "C" void sub_141288360(Records* allocator, Record* to, const Record* from);  // copy constructor
extern "C" void std_Uninitialized_copy_8a5a0(Records* allocator, const Record* first, const Record* last, Record* to);  // 14128a5a0: copies a range
extern "C" void std_Uninitialized_move_8a3e0(Records* allocator, Record* first, Record* last, Record* to);  // 14128a3e0: moves a range
extern "C" void std_vector_Change_array_89920(Records* self, Record* block, size_t size, size_t capacity);  // 141289920: _Change_array
extern "C" void std_Destroy_range_0x30(Records* allocator, Record* first, Record* last);  // 141289b60: destroys a range
extern "C" void std_allocator_0x30_deallocate_8a8c0(Records* allocator, Record* block, size_t capacity);  // 14128a8c0: frees a block

static __forceinline size_t GrownCapacity(size_t neededSize, size_t capacity) {
    if (capacity > kMostRecords - capacity / 2)
        return neededSize;
    size_t grown = capacity / 2 + capacity;
    return grown < neededSize ? neededSize : grown;
}

extern "C" Record* sub_141287f40(Records* self, Record* place, const Record* item) {
    size_t index = place - self->first;
    size_t oldSize = self->last - self->first;
    if (oldSize == kMostRecords)
        std_vector_Xlen_8a770(oldSize);
    size_t size = oldSize + 1;
    size_t capacity = GrownCapacity(size, self->endOfBlock - self->first);
    Record* block = msvc::AllocateItems<Record>(capacity);
    Record* newItem = block + index;
    Record* firstBuilt = newItem + 1;  // what a constructor that throws must leave behind destroyed
    try {
        sub_141288360(self, newItem, item);
        firstBuilt = newItem;
        if (place == self->last) {
            std_Uninitialized_copy_8a5a0(self, self->first, self->last, block);
        } else {
            std_Uninitialized_move_8a3e0(self, self->first, place, block);
            firstBuilt = block;
            std_Uninitialized_move_8a3e0(self, place, self->last, newItem + 1);
        }
    } catch (...) {
        std_Destroy_range_0x30(self, firstBuilt, newItem + 1);
        std_allocator_0x30_deallocate_8a8c0(self, block, capacity);
        throw;
    }
    std_vector_Change_array_89920(self, block, size, capacity);
    return self->first + index;
}
