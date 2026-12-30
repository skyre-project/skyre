// name: GFxResourceLib::ResourceSlot::ResourceSlot  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.965, 1 matched callees agree; declared GFxResourceLib::ResourceSlot::ResourceSlot(GFxResourceWeakLib *,GFxResourceKey const &))
#include "types/GFxResourceKey.h"
#include "types/GFxResourceLib__ResourceSlot.h"
#include "types/GVClass_141a2d3c0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d06b90_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d06b90_a1 {
    unsigned char _pad_0[0x40];
    unsigned char resolveEvent[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d06b90_a1) == 0x48, "Struct_140d06b90_a1 layout");
}
extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" GVClass_141a2d3c0* GEvent_ctor(char* self, unsigned char a, unsigned char b);  // 140d74770
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a27a08[];

extern "C" GFxResourceLib__ResourceSlot* sub_140d06b90(GFxResourceLib__ResourceSlot* self, void* plib, GFxResourceKey* key) {
    *(void**)self = GRefCountImplCore_vftable;
    self->RefCount = 1;
    *(void**)self = GFxResourceLib_ResourceSlot_vftable;
    self->pLib = 0;
    self->Key_pKeyInterface = 0;
    self->Key_hKeyData = 0;
    GString_ctor_fc9d0(&self->ErrorMessage);
    GEvent_ctor((char*)((Struct_140d06b90_a1*)self)->resolveEvent, 0, 0);
    if (plib)
        RefCountImpl_AddRef(plib);
    void* old = self->pLib;
    if (old)
        RefCountImpl_Release(old);
    *(void**)&self->pLib = plib;
    self->State = 0;
    self->pResource = 0;
    if (key->pKeyInterface)
        (*(void (**)(void*, void*))(*(char**)key->pKeyInterface + 8))(key->pKeyInterface, key->hKeyData);
    void* unk28 = self->Key_pKeyInterface;
    if (unk28)
        (*(void (**)(void*, void*))(*(char**)unk28 + 0x10))(unk28, self->Key_hKeyData);
    self->Key_pKeyInterface = key->pKeyInterface;
    self->Key_hKeyData = key->hKeyData;
    return self;
}
