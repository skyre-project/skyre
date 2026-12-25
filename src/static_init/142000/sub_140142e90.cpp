// name: std::vector<T*>::_Reallocate_exactly  // src: GUESS (confidence: high) (allocates 8 * capacity, moves first..last over and hands the block to _Change_array)
// Moves a vector of pointers into a new block with room for `capacity` of them.
#include <string.h>
#include "msvc_std.h"

extern "C" void* MemoryManager_AllocAligned_0ec50(size_t bytes);  // 14010ec50: std::_Allocate
extern "C" void* crt_memmove(void* to, const void* from, size_t bytes);  // 1415a97f2: memmove
extern "C" void std_vector_Change_array_40f20(msvc::Vector<void*>* vector, void** newBlock, size_t size, size_t capacity);  // 140140f20: std::vector::_Change_array

extern "C" void sub_140142e90(msvc::Vector<void*>* vector, size_t capacity) {
    const size_t size = vector->last - vector->first;
    const size_t maxCount = (size_t)-1 / sizeof(void*);
    // a count that overflows asks for more than there can be, so that the allocation fails
    void** newBlock = (void**)MemoryManager_AllocAligned_0ec50(capacity > maxCount ? (size_t)-1 : capacity * sizeof(void*));
    crt_memmove(newBlock, vector->first, (char*)vector->last - (char*)vector->first);
    std_vector_Change_array_40f20(vector, newBlock, size, capacity);
}
