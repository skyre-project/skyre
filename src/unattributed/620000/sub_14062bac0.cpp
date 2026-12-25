// name: ReleaseHeldArrayAndDestroyBase  // src: GUESS (confidence: low) (frees held pointer if set, runs member cleanup at +0x10, then tail-calls a base-class routine)
// sub_14062bac0: if *(void**)a1 non-null, call ed0(a1) and zero dword at a1+0x10; then ca0(a1+0x10); tail-call f30(a1).
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_14062bac0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            // sub_140ce0ed0 is BSTArrayBase::FreeBuffer: releases the held buffer before the member cleanup.
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
