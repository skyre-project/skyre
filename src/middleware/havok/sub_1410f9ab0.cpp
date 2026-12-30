// name: hkgpConvexHullImpl::hkgpConvexHullImpl  // src: HAVOK_SDK (called from a matched function 0.706; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkgpConvexHullImpl::hkgpConvexHullImpl(void))
#include "types/Struct_1410f34f0.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Constructor-style init of hkgpAbstractMesh<hkgpConvexHullImpl> object: base ctor, field defaults, id from global counter, post-init call.
extern "C" void hkgpConvexHull_BuildConfig_ctor(void* self);  // 1410f0e20
extern "C" void hkgpConvexHullImpl_reset(void* self, int flag);  // 141100be0
extern "C" char DAT_141a97678[];
extern "C" long DAT_14333acf8;

extern "C" Struct_1410f34f0* sub_1410f9ab0(Struct_1410f34f0* self /* src: GUESS (high) */) {
    hkgpConvexHull_BuildConfig_ctor(self);
    self->unk18 = 0x1FFFF;
    self->unk10 = hkgpAbstractMesh_hkgpConvexHullImpl_Triangle_hkContainerHeapAllocator_vftable;
    self->unk20 = 0;
    self->unk28 = 0;
    self->vertexCount = 0;
    self->unk38 = 0;
    self->unk40 = 0;
    self->unk48 = 0;
    self->unk50 = 0;
    self->unk58 = 0;
    self->unk5C = 0x80000000u;
    self->unk60 = 0;
    self->unk68 = 0;
    self->unk6C = 0x80000000u;
    self->unk70 = 0;
    self->unk78 = 0;
    self->unk7C = 0x80000000u;
    self->instanceId = _InterlockedExchangeAdd(&DAT_14333acf8, 1);
    hkgpConvexHullImpl_reset(self, 0);
    return self;
}
