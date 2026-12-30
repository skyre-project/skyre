// name: EffectSettingCollection::~EffectSettingCollection  // src: GUESS (confidence: medium) (Scalar deleting dtor: vtable store, base dtor call, member guard, conditional free0x18)
// EffectSettingCollection scalar deleting dtor: vtbl store, base dtor, member dtor, optional free(0x18).
#include "types/EffectSettingCollection.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_1417e1850[];
extern "C" void EffectSettingCollection_ClearData(void*);  // 14014d1d0
extern "C" void BSSimpleList_dtor_4c550(void*);  // 14014c550
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

namespace {
struct MemberGuard {
    void** p;
    ~MemberGuard() { BSSimpleList_dtor_4c550((char*)p + 8); }
};
}

extern "C" void* sub_14014d840(EffectSettingCollection* self, char freeFlag /* src: GUESS (medium) */) {
    *((void**)self) = (void*)EffectSettingCollection_vftable;
    EffectSettingCollection_ClearData((void*)((void**)self));
    {
        MemberGuard g{((void**)self)};
    }
    if ((freeFlag & 1) != 0)
        operator_delete_sized((void*)((void**)self), 0x18);
    return ((void**)self);
}
