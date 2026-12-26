// name: std::vector::_Emplace_reallocate_1412a0e70  // src: GUESS (confidence: high) (1.5-fold growth, the new 0x60-byte element first, then the old ones around it; length error at the largest size)
// Inserts a 0x60-byte record into a full vector: moves everything to a larger block. Returns the new element.
#include "bnet_support.h"

struct Record {
    char unk00[0x60];
};
using RecordVector = bnet::Vector<Record>;

extern "C" __declspec(noreturn) void std_vector_Xlen_a3540();  // std::_Xlength_error
extern "C" Record* std_allocator_0x60_allocate(RecordVector* self, size_t count);  // 1412a3560: allocates
extern "C" void std_allocator_deallocate_a3640(RecordVector* self, Record* block, size_t count);  // 1412a3640: deallocates
extern "C" void std_allocator_construct_a0ff0(RecordVector* self, Record* where, const void* argument) throw(...);  // 1412a0ff0: constructs one element
extern "C" void std_Uninitialized_copy_0x60_a3400(RecordVector* self, Record* first, Record* last, Record* target) throw(...);  // 1412a3400: moves elements
extern "C" void std_Uninitialized_copy_a3480(RecordVector* self, Record* first, Record* last, Record* target);  // 1412a3480: moves or copies them
extern "C" void std_Destroy_range_0x58_a3280(RecordVector* self, Record* first, Record* last);  // 1412a3280: destroys elements
extern "C" void std_vector_Change_array_a3110(RecordVector* self, Record* block, size_t size, size_t capacity);  // 1412a3110: changes to the new block

static __forceinline size_t GrownCapacity(size_t oldCapacity, size_t newSize, size_t maxSize) {
    if (oldCapacity > maxSize - oldCapacity / 2)
        return newSize;
    size_t capacity = oldCapacity + oldCapacity / 2;
    return capacity < newSize ? newSize : capacity;
}

extern "C" Record* sub_1412a0e70(RecordVector* vector, Record* where, const void* argument) {
    const size_t kMaxSize = (size_t)-1 / sizeof(Record);
    const size_t index = where - vector->first;
    const size_t oldSize = vector->last - vector->first;
    if (oldSize == kMaxSize)
        std_vector_Xlen_a3540();

    const size_t newSize = oldSize + 1;
    const size_t newCapacity = GrownCapacity(vector->endOfBlock - vector->first, newSize, kMaxSize);
    Record* block = std_allocator_0x60_allocate(vector, newCapacity);
    Record* added = block + index;
    Record* constructedLast = added + 1;
    Record* constructedFirst = constructedLast;
    try {
        std_allocator_construct_a0ff0(vector, added, argument);
        constructedFirst = added;
        if (where == vector->last) {
            std_Uninitialized_copy_a3480(vector, vector->first, vector->last, block);
        } else {
            std_Uninitialized_copy_0x60_a3400(vector, vector->first, where, block);
            constructedFirst = block;
            std_Uninitialized_copy_0x60_a3400(vector, where, vector->last, added + 1);
        }
    } catch (...) {
        std_Destroy_range_0x58_a3280(vector, constructedFirst, constructedLast);
        std_allocator_deallocate_a3640(vector, block, newCapacity);
        throw;
    }
    std_vector_Change_array_a3110(vector, block, newSize, newCapacity);
    return vector->first + index;
}
