// name: DestroyCountedPointerArray  // src: GUESS (confidence: medium) (reads a count header at ptr-8, runs element dtor loop, then frees the block)
#include "skd_ints.h"
// Destroys a heap array of 8-byte elements (count at ptr-8) via the element dtor iterator, then releases the block.

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" long long NiPointer_Release_20e30(void*);  // 140220e30

extern "C" long long sub_140f53140(s64* arrayHolder /* src: GUESS (medium) */) {
    long long elements = *arrayHolder;  // src: GUESS (medium)
    if (elements) {
        unsigned long long* header = (unsigned long long*)(elements - 8);  // src: GUESS (high) count stored 8 bytes before data
        CRT_EHVectorDestructorIterator((void*)elements, 8, *header, (void (*)(void*))NiPointer_Release_20e30);
        operator_delete_array_sized(header, 8 * (*header) + 8);
    }
    return 0;
}
