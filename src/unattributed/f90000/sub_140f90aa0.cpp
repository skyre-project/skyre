// name: DeleteArrayWithCookie  // src: GUESS (confidence: medium) (reads element count at p-8, destroys elements via dtor callback, then frees the cookie block)
// Array delete with cookie: destroy count elements, then free the block (cookie at p-8).
#include <windows.h>

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_a8bb0(void* p);  // 1402a8bb0

extern "C" void sub_140f90aa0(void* arrayData /* src: GUESS (medium) */) {
    if (arrayData) {
        unsigned long long* cookie = (unsigned long long*)((char*)arrayData - 8);  // src: GUESS (medium)
        try {
            CRT_EHVectorDestructorIterator(arrayData, 8, *cookie, EmptyFunction_a8bb0);
            operator_delete_array_sized(cookie, 8 * *cookie + 8);
        } catch (...) {
            throw;
        }
    }
}
