// name: BSResource_ConstructArray_8x24  // src: GUESS (confidence: low) (thunk forwards to array-construct helper with 0x18 element size, count 8, and a dtor)
// sub_140512a90: array-construct thunk, forwards to sub_1415a7e5c(ptr, 0x18, 8, nullsub).
#include <windows.h>
struct Opaque_140512a90_array;

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_12d60(void* p);  // 140512d60

extern "C" void sub_140512a90(Opaque_140512a90_array* array /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(array, 0x18, 8, EmptyFunction_12d60);
    } catch (...) {
        throw;
    }
}
