// name: std::vector::_Emplace_reallocate_1413f6b40  // src: GUESS (confidence: high) (1.5-fold growth, the new 0x1C8-byte element first, then the old ones around it; length error at the largest size)
// Inserts a default-constructed 0x1C8-byte record into a full vector: moves everything to a larger block. Returns the new
// element.
#include "bnet_support.h"
#include "global_names.h"  // global names

struct Record {
    char unk000[0x1C8];
};
using RecordVector = bnet::Vector<Record>;

extern "C" __declspec(noreturn) void std_vector_Xlen_742c0() throw(...);  // std::_Xlength_error
extern "C" void std_allocator_construct_f9550(RecordVector* self, Record* where) throw(...);  // 1413f9550: constructs one element
extern "C" void std_Uninitialized_copy_0x1C8(Record* first, Record* last, Record* target, RecordVector* self) throw(...);  // 1413f8dc0: moves elements
extern "C" void std_Destroy_range_0x1C8(Record* first, Record* last, RecordVector* self) throw(...);  // 1412651b0: destroys elements
extern "C" void std_vector_Destroy_02b60(RecordVector* self, Record* first, Record* last) throw(...);  // 141402b60: the same
extern "C" void sub_141404830(RecordVector* self, Record* block) throw(...);  // deallocates

static __forceinline size_t GrownCapacity(size_t oldCapacity, size_t newSize, size_t maxSize) {
    if (oldCapacity > maxSize - oldCapacity / 2)
        return newSize;
    size_t capacity = oldCapacity + oldCapacity / 2;
    return capacity < newSize ? newSize : capacity;
}

extern "C" Record* sub_1413f6b40(RecordVector* vector, Record* where) throw(...) {
    const size_t kMaxSize = (size_t)-1 / sizeof(Record);
    const size_t index = where - vector->first;
    const size_t oldSize = vector->last - vector->first;
    if (oldSize == kMaxSize)
        std_vector_Xlen_742c0();

    const size_t newSize = oldSize + 1;
    const size_t newCapacity = GrownCapacity(vector->endOfBlock - vector->first, newSize, kMaxSize);
    Record* block = (Record*)g_bnet_ModDetails_dtor_pItem(newCapacity * sizeof(Record));
    Record* added = block + index;
    std_allocator_construct_f9550(vector, added);
    Record* constructedFirst = added;
    try {
        if (where == vector->last) {
            std_Uninitialized_copy_0x1C8(vector->first, vector->last, block, vector);
        } else {
            std_Uninitialized_copy_0x1C8(vector->first, where, block, vector);
            constructedFirst = block;
            std_Uninitialized_copy_0x1C8(where, vector->last, added + 1, vector);
        }
    } catch (...) {
        std_vector_Destroy_02b60(vector, constructedFirst, added + 1);
        sub_141404830(vector, block);
        throw;
    }

    if (vector->first) {
        std_Destroy_range_0x1C8(vector->first, vector->last, vector);
        bnet::Free(vector->first);
    }
    bnet::SetStorage(vector, block, newSize, newCapacity);
    return vector->first + index;
}
