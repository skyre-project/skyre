// name: hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape  // src: HAVOK_SDK (between matched neighbours of the same object 0.816, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape(float,int))
// sub_140c29170: hkpStorageExtendedMeshShape-style ctor; base init, two vtables, zero/sentinel fields; returns this.
#include "types/hkpExtendedMeshShape.h"
#include "types/hkpStorageExtendedMeshShape.h"
#include "global_names.h"
extern "C" char DAT_141a10478[];
extern "C" char DAT_141a104f8[];

extern "C" hkpStorageExtendedMeshShape* sub_140c29170(hkpStorageExtendedMeshShape* self, float radius, int numBitsForSubpartIndex) {  // xmm1/r8d untouched: pass through to the base ctor
    self->ctor(radius, numBitsForSubpartIndex);
    *(void**)self = hkpStorageExtendedMeshShape_vftable;
    *(void**)&static_cast<hkpShapeContainer&>(*self) = hkpStorageExtendedMeshShape_vftable_20;
    self->meshstorage.data = 0;
    self->meshstorage.size = 0;
    self->meshstorage.capacityAndFlags = 0x80000000u;
    self->shapestorage.data = 0;
    self->shapestorage.size = 0;
    self->shapestorage.capacityAndFlags = 0x80000000u;
    return self;
}
