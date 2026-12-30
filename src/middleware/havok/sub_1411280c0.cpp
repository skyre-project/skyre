// name: hkpSimpleMeshShape::hkpSimpleMeshShape  // src: HAVOK_SDK (between matched neighbours of the same object 0.810; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpSimpleMeshShape::hkpSimpleMeshShape(float))
// sub_1411280c0: hkpSimpleMeshShape ctor-like init (base init call, vftables, fields +0x30..+0x64), returns this
#include "types/hkpSimpleMeshShape.h"
#include "global_names.h"
extern "C" char* hkpShapeCollection_ctor(char* a, char* b, char* c);  // 140b49230
extern "C" char DAT_141a98958[];
extern "C" char DAT_141a989c8[];

extern "C" hkpSimpleMeshShape* sub_1411280c0(hkpSimpleMeshShape* self, float meshRadius /* src: GUESS (medium) */) {
    hkpShapeCollection_ctor((char*)self, (char*)0x18, (char*)4);
    *(void**)self = hkpSimpleMeshShape_vftable;
    *(void**)&static_cast<hkpShapeContainer&>(*self) = hkpSimpleMeshShape_vftable_20;
    self->vertices.data = 0;
    self->vertices.size = 0;
    self->vertices.capacityAndFlags = 0x80000000u;
    self->triangles.data = 0;
    self->triangles.size = 0;
    self->triangles.capacityAndFlags = 0x80000000u;
    self->materialIndices.data = 0;
    self->materialIndices.size = 0;
    self->materialIndices.capacityAndFlags = 0x80000000u;
    self->radius = meshRadius;
    self->weldingType = 6;
    return self;
}
