// name: hkpStorageMeshShape::hkpStorageMeshShape  // src: HAVOK_SDK (between matched neighbours of the same object 0.906, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpStorageMeshShape::hkpStorageMeshShape(float,int))
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpStorageMeshShape.h"
#include "global_names.h"
extern "C" void hkpMeshShape_ctor_55f10(void* self, float, int);  // 140c55f10
extern "C" char DAT_141a10378[];
extern "C" char DAT_141a103f0[];

extern "C" hkpStorageMeshShape* sub_140c284c0(hkpStorageMeshShape* self, float radius, int numBitsForSubpartIndex) {
    hkpMeshShape_ctor_55f10(self, radius, numBitsForSubpartIndex);
    *(void**)self = hkpStorageMeshShape_vftable;
    *(void**)&static_cast<hkpShapeContainer&>(*self) = hkpStorageMeshShape_vftable_20;
    self->storage.data = 0;
    self->storage.size = 0;
    self->storage.capacityAndFlags = 0x80000000u;
    return self;
}
