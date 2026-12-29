// name: ReleaseHandleAndDestroy  // src: GUESS (confidence: low) (null-checks self, releases the handle at +0x10, zeroes it, then destructs the member and tail-calls )
// sub_1406035f0: if (*a1) { sub_1406039d0(a1,0,a1[+0x10]); sub_140ce0ed0(a1); a1[+0x10]=0; } sub_140ce0ca0(&a1[+0x10]); tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSTArray_DestroyItems(void* p, unsigned int zero, unsigned int v);  // 1406039d0

extern "C" void sub_1406035f0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    char* handleSlot = (char*)&self->size;  // src: GUESS (medium) (field at offset 0x10 of self)
    try {
        if (self->data) {
            BSTArray_DestroyItems(self, 0, *(unsigned int*)handleSlot);
            BSTArrayHeapAllocator_Deallocate(self);
            *(int*)handleSlot = 0;
        }
        BSTArrayBase_dtor_e0ca0(handleSlot);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
