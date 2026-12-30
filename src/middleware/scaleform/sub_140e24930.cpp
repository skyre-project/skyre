// name: GFxShapeBase::GFxShapeBase  // src: GUESS (confidence: medium) (sets the base vtable and start values: empty bounds and lists, no meshes)
// sub_140e24930: constructor initializing vtable vtbl_141a3e628 and zero/default fields
#include "types/GFxShapeBase.h"
#include <stdint.h>
#include <intrin.h>

extern "C" char vtbl_141a3e628[];

extern "C" void* sub_140e24930(GFxShapeBase* self) {
    GFxShapeBase* p = self;
    (*(void**)p) = vtbl_141a3e628;
    p->bounds = 0;
    p->unk10 = 0;
    p->unk18 = 1;
    p->meshCache = 0;
    p->cachedMeshSets = nullptr;
    p->meshSet = 0;
    _ReadWriteBarrier();
    p->bounds = 0;
    p->unk10 = 0;
    *(uint16_t*)&p->shapeFlags = 0;
    return self;
}
