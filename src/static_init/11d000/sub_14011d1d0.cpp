// name: std::vector::_Buy  // src: GUESS (confidence: high) (sets the vector up with room for a number of 8-byte items; was: AllocateArrayStorage)
// Starts an empty vector with room for `capacity` items; false if that is none.
#include "msvc_std.h"

extern "C" void* MemoryManager_AllocAligned_0ec50(size_t bytes);  // 14010ec50: allocate
extern "C" __declspec(noreturn) void std_vector_Xlength_18010();     // _Xlength

extern "C" bool sub_14011d1d0(msvc::Vector<void*>* vector, size_t capacity) {
    vector->first = nullptr;
    vector->last = nullptr;
    vector->endOfBlock = nullptr;
    if (capacity == 0)
        return false;
    if (capacity > ~(size_t)0 / sizeof(void*))
        std_vector_Xlength_18010();
    vector->first = (void**)MemoryManager_AllocAligned_0ec50(capacity * sizeof(void*));
    vector->last = vector->first;
    vector->endOfBlock = vector->first + capacity;
    return true;
}
