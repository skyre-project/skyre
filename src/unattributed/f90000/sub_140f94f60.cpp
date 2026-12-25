// name: Vector_DeletingDestructor  // src: GUESS (confidence: medium) (reads count cookie at p-8, runs element dtor over 0x4C-byte elements, then frees the block)
// sub_140f94f60: vector deleting destructor (elem size 0x4c, count cookie at p-8)
#include <windows.h>

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_95b00(void* p);  // 140f95b00

extern "C" void sub_140f94f60(char* array /* src: GUESS (medium) */) {
    if (array) {
        // The element count is stored in the 8 bytes just before the array data.
        char* cookie = array - 8;  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(array, 0x4C, *(unsigned long long*)(array - 8), EmptyFunction_95b00);
        operator_delete_array_sized(cookie, 0x4CULL * *(unsigned long long*)cookie + 8);
    }
}
