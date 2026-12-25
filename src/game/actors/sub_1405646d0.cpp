// name: ActorArray_Destroy  // src: GUESS (confidence: low) (frees the array if data is non-null, zeroes size, then runs cleanup on a sub-object at +0x10 and ret)
// sub_1405646d0: if (*self) { sub_140ce0ed0(self); self->dw10 = 0; } sub_140ce0ca0(&self->dw10); return sub_140ce0f30(self);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1405646d0(clib::BSTArray<void>* self) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
