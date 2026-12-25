// name: bsresource_DestroyStaticArray16  // src: GUESS (confidence: low) (calls eh_vector_destructor_iterator with 0x18 element size, 16 elements, and a per-element dtor; a s)
// sub_14051e370: eh_vector_destructor_iterator(p, 0x18 elem size, 0x10 count, nullsub_178)
#include <windows.h>
struct Opaque_14051e370_array;

extern "C" void CRT_EHVectorDestructorIterator(void* ptr /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */, void (*dtor)(void* /* src: GUESS (low) */) /* src: GUESS (medium) */);  // 1415a7e5c
extern "C" void EmptyFunction_1e650(void* p /* src: GUESS (low) */);  // 14051e650

extern "C" void sub_14051e370(Opaque_14051e370_array* array /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(array, 0x18, 0x10, EmptyFunction_1e650);
    } catch (...) {
        throw;
    }
}
