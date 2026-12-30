// name: GFxStateBagImpl::GFxStateBagImpl  // src: SCALEFORM_SDK (called from a matched function 0.853, 1 matched callees agree; declared GFxStateBagImpl::GFxStateBagImpl(GFxStateBagImpl *))
// Refcounted object constructor: installs vtables, refcount=1, inits CS at +0x38, swaps +0x28 ref.
#include "types/GFxStateBagImpl.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2aa70[];
extern "C" char DAT_141a2aa78[];
extern "C" char DAT_141a2aaa0[];

extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" void* sub_1411806d0(GFxStateBagImpl* self, void* pdelegate) {
    (*(void**)self) = GRefCountImplCore_vftable;
    self->unk08 = 1;
    (*(void**)self) = GFxStateBagImpl_vftable;
    self->unk10 = GFxStateBagImpl_vftable_GFxStateBag;
    *(void**)&self->unk20 = GFxStateBagImpl_vftable_GFxLogBase;
    self->sharedStates = 0;
    self->unk30 = 0;
    GLock_ctor((unsigned char*)&self->unk38, 0u);
    if (pdelegate)
        RefCountImpl_AddRef(pdelegate);
    void* unk28 = self->sharedStates;
    if (unk28)
        RefCountImpl_Release(unk28);
    self->sharedStates = pdelegate;
    return self;
}
