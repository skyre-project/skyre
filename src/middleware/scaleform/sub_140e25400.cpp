// name: GFxShapeBase::~GFxShapeBase  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared GFxShapeBase::~GFxShapeBase(void))
#include "types/GFxMeshSet.h"
#include "types/GFxShapeBase.h"
#include "types/GFxShapeBase.h"
#include "global_names.h"
extern "C" char DAT_141a3e628[];
extern "C" void GFxMeshCache_AddShapeToKillList(void* obj, void* self);  // 140df1ac0
extern "C" void sub_140e25400(GFxShapeBase* p) {
    *(void**)p = GFxShapeBase_vftable;
    void* a = p->meshCache;
    if (a)
        GFxMeshCache_AddShapeToKillList(a, p);
    GFxMeshSet* b = (GFxMeshSet*)p->meshSet;
    p->meshCache = 0;
    if (b)
        ((void (*)(GFxMeshSet*, int))b->vtbl->vf0)(b, 1);
    p->meshSet = 0;
}
