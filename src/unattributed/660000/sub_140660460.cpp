// name: ResetHolderPairs  // src: GUESS (confidence: low) (three ptr/dword pairs cleared via sub_140ce0ed0/ca0/f30 at +0x00, +0x18, +0x30; no class context)
// sub_140660460: reset three (ptr, dword) holder pairs at +0x00/+0x10, +0x18/+0x28, +0x30/+0x40, then release the owner.
#include "types/Struct_140660460.h"
typedef void (*fn_this_t)(void*);
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

extern "C" void sub_140660460(Struct_140660460* self /* src: GUESS (medium) */) {
    Struct_140660460* base = self;  // src: GUESS (medium)
    try {
        if (self->unk30) {
            BSTArrayHeapAllocator_Deallocate(&base->unk30);
            self->unk40 = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&base->unk40);
        }
        BSTArrayHeapAllocator_dtor(&base->unk30);

        if (self->unk18) {
            BSTArrayHeapAllocator_Deallocate(&base->unk18);
            self->unk28 = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&base->unk28);
        }
        BSTArrayHeapAllocator_dtor(&base->unk18);

        if (base->unk00) {
            BSTArrayHeapAllocator_Deallocate(base);
            self->unk10 = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&base->unk10);
        }
        BSTArrayHeapAllocator_dtor(base);
    } catch (...) {
        throw;
    }
}
