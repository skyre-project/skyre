// name: ActiveEffect::Reset  // src: GUESS (confidence: low) (releases GFxValue-owned fields and nulls pointers at offsets 0x08/0x20, no class proof)
// sub_140955ab0: cloned from sub_140904560 (same instruction shape; address references re-pointed by shapeclone.py)
// Releases owned sub-objects and resets the fields of the object at rcx (sub_140955ab0).
// sub_140cf6890 is GFxValue::ObjectInterface::ObjectRelease (per the known-names list).
#include "types/Struct_140955ab0.h"
extern "C" void MagicItemList_Clear(void* self);  // 140956980
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890

extern "C" __int64 sub_140955ab0(Struct_140955ab0* self /* src: GUESS (medium) */) {
    try {
        MagicItemList_Clear(self);
        if (self->movieView)
            (*(void (**)(void*))(*(char**)(self->movieView) + 0x228))(self->movieView);
        self->movieView = 0;
        if (self->unk38) {
            BSTArrayHeapAllocator_Deallocate(&self->unk38);
            self->unk48 = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&self->unk48);
        }
        BSTArrayHeapAllocator_dtor();
        if ((self->unk28 >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease((void*)self->unk20, &self->unk20, (int*)self->unk30);
            *(void**)&self->unk20 = 0;
        }
        __int64 result = self->unk10 >> 6;  // src: GUESS (low)
        if ((self->unk10 >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease((void*)self->unk08, &self->unk08, (int*)self->unk18);
            *(void**)&self->unk08 = 0;
        }
        if (self->movieView)
            return (*(__int64 (**)(void*))(*(char**)(self->movieView) + 0x228))(self->movieView);
        return result;
    } catch (...) {
        throw;
    }
}
