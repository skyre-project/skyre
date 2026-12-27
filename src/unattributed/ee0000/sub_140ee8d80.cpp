// name: VectorDeletingDestructor  // src: GUESS (confidence: medium) (array cookie at self-8, flags bit 2 selects array path, bit 1 frees block; compiler-generated deleti)
// sub_140ee8d80: vector deleting destructor (array cookie at a1-8; flags bit1=free, bit2=array dtor)
#include "types/_nested.h"
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void*, unsigned long long);  // 1415a7f50

extern "C" char* sub_140ee8d80(char* self /* src: GUESS (medium) */, char flags /* src: GUESS (high) */) {
    try {
        // flags bit 2: array, element count stored in the 8 bytes before self
        if ((flags & 2) != 0) {
            CRT_EHVectorDestructorIterator(self, 8, *(unsigned long long*)(self - 8), (void (*)(void*))BSFixedString_Release);  // src: GUESS (low)
            // flags bit 1: free the block, including the cookie
            if ((flags & 1) != 0)
                operator_delete_array_sized(self - 8, 8ULL * *(unsigned long long*)(self - 8) + 8);
            return self - 8;
        } else {
            BSFixedString_Release(self);
            // flags bit 1: free the block
            if ((flags & 1) != 0)
                ((void (*)(void*, unsigned long long))operator_delete_sized)(self, 0x8);
            return self;  // src: GUESS (low)
        }
    } catch (...) {
        throw;
    }
}
