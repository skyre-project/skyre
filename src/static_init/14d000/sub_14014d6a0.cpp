// name: EffectSettingCollection::EffectSettingCollection  // src: GUESS (confidence: low) (sets vptr, calls base init sub_14014d1d0, then initializes the subobject at this+8; a constructor sh)
// sub_14014d6a0: EffectSettingCollection-style ctor; sets vptr, base init, tail-calls sub_14014c550(this+8).
#include "types/EffectSettingCollection.h"
#include "global_names.h"
extern "C" char DAT_1417e1850[];
extern "C" void EffectSettingCollection_ClearData(void* self);  // 14014d1d0
extern "C" void* BSSimpleList_dtor_4c550(void* self);  // 14014c550

extern "C" void* sub_14014d6a0(EffectSettingCollection* p) {
    try {
        *(void**)p = (void*)EffectSettingCollection_vftable;
        EffectSettingCollection_ClearData((void*)p);
        return BSSimpleList_dtor_4c550((char*)(void*)p + 8);
    } catch (...) {
        throw;
    }
}
