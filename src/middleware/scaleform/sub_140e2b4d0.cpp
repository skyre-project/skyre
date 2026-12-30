// name: GFxShapeBase::ResetCache  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxShapeBase::ResetCache(void))
// sub_140e2b4d0: teardown of owned sub-object at +0x20 and deleting-dtor of object at +0x30
#include "types/GFxMeshSet.h"
#include "types/GFxShapeBase.h"

namespace {
// Struct_140e2b4d0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2b4d0_p {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140e2b4d0_p) == 0x38, "Struct_140e2b4d0_p layout");
}
extern "C" void GFxMeshCache_AddShapeToKillList(void* a, void* b);  // 140df1ac0

extern "C" void sub_140e2b4d0(GFxShapeBase* self) {
    GFxShapeBase* p = self;
    void* v = (p->meshCache);
    if (v)
        GFxMeshCache_AddShapeToKillList(v, self);
    GFxMeshSet* obj = p->meshSet;
    p->meshCache = nullptr;
    if (obj)
        ((void (*)(GFxMeshSet*, int))obj->vtbl->vf0)(obj, 1);
    p->meshSet = 0;
}
