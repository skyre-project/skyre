// name: DestroyFixedArray_8x24  // src: GUESS (confidence: low) (calls the vector-destructor iterator with element size 0x18, count 8, and a per-element dtor; no cla)
// sub_140bc6630: calls eh_vector_destructor_iterator(a1, 0x18, 8, nullsub_357), no return value.
#include <windows.h>
struct Opaque_140bc6630_array;

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void dtor_140bc6900(void*);

extern "C" void sub_140bc6630(Opaque_140bc6630_array* array /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(array, 0x18, 8, dtor_140bc6900);
    } catch (...) {
        throw;
    }
}
