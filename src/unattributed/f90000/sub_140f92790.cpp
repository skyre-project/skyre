// name: DeleteCountedArray_0x14  // src: GUESS (confidence: medium) (vector deleting dtor; element count cookie at -8, 0x14-byte elements, flags select dtor loop and fre)
// Vector deleting destructor thunk: runs element dtors (flag 2) and/or frees the array block (flag 1).
#include <stddef.h>

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void dtor_140f92780(void* p);

extern "C" char* sub_140f92790(char* elements /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    try {
        // Element count is stored in the 8 bytes before the first element.
        if ((flags & 2) != 0) {
            CRT_EHVectorDestructorIterator(elements, 0x14, *(unsigned long long*)(elements - 8), dtor_140f92780);  // src: GUESS (low)
            if ((flags & 1) != 0)
                operator_delete_array_sized(
                    elements - 8, 0x14ULL * *(unsigned long long*)(elements - 8) + 8);
            return elements - 8;
        } else {
            if ((flags & 1) != 0)
                operator_delete_sized(elements, 0x14);
            return elements;  // src: GUESS (low)
        }
    } catch (...) {
        throw;
    }
}
