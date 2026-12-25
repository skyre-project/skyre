// name: CombatGroup::~CombatGroup  // src: GUESS (confidence: low) (releases owned pointer and clears +0x10 int, then tail-calls a base cleanup; the only named caller i)
// sub_140822850: if *a1 { release holder a1; a1[+0x10]=0 }; drop a1+0x10 ref; tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* sub_140822850(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        // holder's first slot is an owned pointer; release it and clear the int at +0x10 when set
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
    } catch (...) {
        throw;
    }
    return ((void* (*)(void*))BSTArrayHeapAllocator_dtor)(holder);
}
