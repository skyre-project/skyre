// name: DeletingDestructor_BSTArray0x18  // src: GUESS (confidence: low) (flag bit2 selects element-array destruction with count cookie; bit1 frees memory; releases data buff)
// Vector deleting destructor (0x18-byte elements, count cookie at this-8); flag bit1 = delete, bit2 = vector.
#include "types/_nested.h"
extern "C" void BSTArray_dtor_de8a0(void* p);  // 1411de8a0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

extern "C" void* sub_1411de900(clib::BSTArray<void>* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 2) != 0) {
        // vector path: destroy elements, then free the block including the count cookie
        CRT_EHVectorDestructorIterator(self, 0x18, *(unsigned long long*)((char*)self - 8), BSTArray_dtor_de8a0);
        if ((flags & 1) != 0)
            operator_delete_array_sized((char*)self - 8, 0x18ULL * *(unsigned long long*)((char*)self - 8) + 8);
        return (char*)self - 8;
    } else {
        // single-object path: release the data buffer and reset the size
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
        if ((flags & 1) != 0)
            operator_delete_sized(self, 0x18);
        return self;
    }
}
