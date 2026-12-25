// name: std::vector::_Buy  // src: GUESS (confidence: high) (clears the three pointers, checks the count, allocates count * 8 bytes)
// Starts an empty vector of pointers with room for `count` of them. Returns whether it has a block.
#include "msvc_std.h"
#include <stdint.h>

extern "C" void* MemoryManager_AllocAligned_0ec50(size_t bytes);  // 14010ec50: allocation for std containers
extern "C" void crt_Xlength_error_vector_3d080();  // 14013d080: throws std::length_error("vector<T> too long")

extern "C" bool sub_14013ee90(msvc::Vector<void*>* self, size_t count) {
    self->first = nullptr;
    self->last = nullptr;
    self->endOfBlock = nullptr;
    if (count == 0)
        return false;

    const size_t kMaxCount = SIZE_MAX / sizeof(void*);
    if (count > kMaxCount)
        crt_Xlength_error_vector_3d080();
    self->first = (void**)MemoryManager_AllocAligned_0ec50(count * sizeof(void*));
    self->last = self->first;
    self->endOfBlock = self->first + count;
    return true;
}
