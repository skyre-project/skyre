// name: GFxShapeNoStyles::GFxShapeNoStyles  // src: GUESS (confidence: medium) (the base constructor's work, its own vtable and the page size of the path data)
// sub_140e24970: constructor for derived class (vtable 0x141a3e6c0, base vtable 0x141a3e628)
#include "types/GFxShapeBase.h"
#include <intrin.h>
#include <stdint.h>

extern "C" char vtbl_141a3e628[];
extern "C" char vtbl_141a3e6c0[];

extern "C" GFxShapeBase* sub_140e24970(GFxShapeBase* self, uint16_t shapeId /* src: GUESS (medium) */) {
    (*(void**)self) = vtbl_141a3e628;
    self->bounds = 0;
    self->unk10 = 0;
    self->unk18 = 1;
    self->meshCache = 0;
    self->cachedMeshSets = nullptr;
    self->meshSet = 0;
    _ReadWriteBarrier();
    self->bounds = 0;
    self->unk10 = 0;
    (*(void**)self) = vtbl_141a3e6c0;
    *(uint16_t*)&self->shapeFlags = 0;
    self->pathData = 0;
    self->unk48 = 0;
    self->unk50 = 0;
    self->unk52 = shapeId;
    self->unk58 = 0;
    self->unk60 = 0;
    self->unk68 = 0;
    return self;
}
