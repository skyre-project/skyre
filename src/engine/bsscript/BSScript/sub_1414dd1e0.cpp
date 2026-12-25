// name: BSScript_DestroyVariableArray  // src: GUESS (confidence: medium) (reads header count at data-8, destroys 16-byte elements, frees block, nulls handle)
#include "skd_ints.h"
// sub_1414dd1e0: if *a1 is non-null, destroy the array at it via sub_1415a7e5c, free its block via sub_1415a7f50, then null *a1.

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void BSFixedString_Release_Thunk_dd6b0(void*);  // 1414dd6b0

extern "C" void sub_1414dd1e0(s64* arrayHandle /* src: GUESS (medium) */) {
    long long arrayData = *arrayHandle;  // src: GUESS (medium) pointer to array elements
    if (arrayData) {
        // element count is stored in the 8 bytes just before the data
        unsigned long long* header = (unsigned long long*)(arrayData - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator((void*)arrayData, 0x10, *header, BSFixedString_Release_Thunk_dd6b0);
        operator_delete_array_sized(header, 0x10ULL * *header + 8);
        *arrayHandle = 0;
    }
}
