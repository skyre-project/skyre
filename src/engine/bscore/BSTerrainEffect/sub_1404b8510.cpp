// name: BSTerrainEffect::~BSTerrainEffect  // src: GUESS (confidence: low) (tears down first slot, clears +0x10 member, then tail-calls a release helper, which matches a destru)
// sub_1404b8510: if (*a1) { sub_140ce0ed0(a1); a1->+0x10 = 0; } else { } ; sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Tears down the object if its first slot is set, then clears the field at +0x10 and tail-calls the release helper.
extern "C" long long sub_1404b8510(clib::BSTArray<void>* self /* src: GUESS (low) */) {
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
