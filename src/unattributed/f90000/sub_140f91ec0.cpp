// name: ArrayDeleteWithCookie  // src: GUESS (confidence: low) (reads element count at a1-8, destroys elements via sub_1415a7e5c, then frees the block; MSVC-style v)
// Vector deleting-dtor thunk: destroy count elements at a1 (cookie at a1-8), then free the block.
#include <windows.h>

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_920f0(void* p);  // 140f920f0

extern "C" void sub_140f91ec0(void* arrayData /* src: GUESS (medium) */) {
    if (arrayData) {
        unsigned long long* cookie = (unsigned long long*)((char*)arrayData - 8);  // src: GUESS (medium)
        try {
            CRT_EHVectorDestructorIterator(arrayData, 8, *cookie, EmptyFunction_920f0);
            operator_delete_array_sized(cookie, 8 * *cookie + 8);
        } catch (...) {
            throw;
        }
    }
}
