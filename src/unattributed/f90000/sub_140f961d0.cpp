// name: VectorDeletingDtor  // src: GUESS (confidence: high) (cookie count at ptr-8, frees block with count<<6 + 8)
// Vector deleting destructor: destroys cookie-prefixed array of 0x40-byte elements, then frees block.
#include <windows.h>

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_96ce0(void*);  // 140f96ce0

extern "C" void sub_140f961d0(char* arr /* src: GUESS (medium) */) {
    if (!arr) return;
    try {
        unsigned long long* cookie = (unsigned long long*)(arr - 8);  // src: GUESS (medium) count cookie preceding elements
        CRT_EHVectorDestructorIterator(arr, 0x40, *(unsigned long long*)(arr - 8), EmptyFunction_96ce0);
        operator_delete_array_sized(cookie, (*cookie << 6) + 8);
    } catch (...) {
        throw;
    }
}
