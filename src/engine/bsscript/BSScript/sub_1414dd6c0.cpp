// name: VectorDeletingDtor_Array16  // src: GUESS (confidence: medium) (loops element dtor over count stored at header-8, then frees with flag bit 1; 0x10 stride)
// vector deleting destructor thunk for array of 0x10-byte elements (sub_1414dd6c0)
#include "types/_nested.h"
extern "C" void BSFixedString_Release_Thunk_dd6b0(void*);  // 1414dd6b0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void*, unsigned long long);  // 1415a7f50

extern "C" void* sub_1414dd6c0(char* elements /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    try {
        if (flags & 2) {
            // element count is stored in the 8-byte header just before the data
            CRT_EHVectorDestructorIterator(elements, 0x10, *(unsigned long long*)(elements - 8), BSFixedString_Release_Thunk_dd6b0);  // src: GUESS (low)
            if (flags & 1)
                operator_delete_array_sized(elements - 8, (*(unsigned long long*)(elements - 8) << 4) + 8);
            return elements - 8;
        } else {
            BSFixedString_Release(elements);
            if (flags & 1)
                ((void (*)(void*, unsigned int))operator_delete_sized)(elements, 0x10);
            return elements;  // src: GUESS (low)
        }
    } catch (...) {
        throw;
    }
}
