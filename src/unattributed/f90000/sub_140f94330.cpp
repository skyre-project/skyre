// name: DestroyElementArray  // src: GUESS (confidence: medium) (destroys a counted array of 0x1C-byte elements via a per-element dtor, then frees the header block)
// Vector deleting destructor: destroys array of 0x1C-byte elements (count at ptr-8) and frees it.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_140f94330_elements: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f94330_elements {
    unsigned long long count;  // 00  src: GUESS (medium)
};
}

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_94830(void* p);  // 140f94830

extern "C" void sub_140f94330(void* elements /* src: GUESS (high) */) {
    if (elements) {
        unsigned long long* header = (unsigned long long*)((char*)elements - 8);  // src: GUESS (medium) element count stored 8 bytes before the data
        CRT_EHVectorDestructorIterator(elements, 0x1C, ((Struct_140f94330_elements*)elements)[-1].count, EmptyFunction_94830);
        operator_delete_array_sized(header, 0x1CULL * *header + 8);
    }
}
