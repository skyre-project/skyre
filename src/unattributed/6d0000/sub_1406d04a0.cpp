// name: Unattributed_Destructor  // src: GUESS (confidence: low) (releases owned members then tail-calls a base teardown on self, a destructor shape with no class ide)
// sub_1406d04a0: if *(void**)self != null { sub_140ce0ed0(self); self->+0x10 = 0; } release self+0x10; tail-call sub_140ce0f30(self)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1406d04a0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);  // sub_140ce0ed0 = BSTArrayBase::FreeBuffer
            self->size = 0;  // reset count after the holder release
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
