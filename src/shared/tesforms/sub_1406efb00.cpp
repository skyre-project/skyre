// name: TESForm::ReleaseHeldData  // src: GUESS (confidence: low) (releases the holder at self if non-null, zeroes +0x10, tears down member, then tail-calls a base cle)
// sub_1406efb00: if *a1 != 0 { ed0(a1); a1->+0x10 = 0; } ca0(a1+0x10); return f30(a1);
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1406efb00(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    typedef void (*Fn1)(void*);
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;  // clear the slot once the held data is released
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
