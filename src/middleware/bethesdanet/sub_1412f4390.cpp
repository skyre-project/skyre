// name: std::vector::_Buy  // src: GUESS (confidence: high) (starts an empty vector with room for a number of items of 0x38 bytes)
// Starts an empty vector with room for `capacity` items. Returns false if nothing is to be allocated.
#include "msvc_std.h"

struct Item {
    char bytes[0x38];
};
extern "C" void std_vector_Xlen_8a7b0(void* self);  // 14128a7b0: throws
extern "C" void* MemoryManager_AllocAligned_0ec50(size_t bytes);  // 14010ec50: std::_Allocate

extern "C" bool sub_1412f4390(msvc::Vector<Item>* self, size_t capacity) {
    self->first = nullptr;
    self->last = nullptr;
    self->endOfBlock = nullptr;
    if (capacity == 0)
        return false;
    if (capacity > ~(size_t)0 / sizeof(Item))
        std_vector_Xlen_8a7b0(self);
    Item* block = (Item*)MemoryManager_AllocAligned_0ec50(capacity * sizeof(Item));
    self->first = block;
    self->last = block;
    self->endOfBlock = self->first + capacity;
    return true;
}
