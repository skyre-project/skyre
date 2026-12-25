// name: hkgpConvexHullImpl::hkgpConvexHullImpl  // src: HAVOK_SDK (called from a matched function 0.706; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkgpConvexHullImpl::hkgpConvexHullImpl(void))
#include "types/Struct_1410f34f0.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Constructor-style init of hkgpAbstractMesh<hkgpConvexHullImpl> object: base ctor, field defaults, id from global counter, post-init call.
extern "C" void hkgpConvexHull_BuildConfig_ctor(void* self);  // 1410f0e20
extern "C" void hkgpConvexHullImpl_reset(void* self, int flag);  // 141100be0
extern "C" char DAT_141a97678[];
extern "C" long DAT_14333acf8;

extern "C" Struct_1410f34f0* sub_1410f9ab0(Struct_1410f34f0* a1) {
    hkgpConvexHull_BuildConfig_ctor(a1);
    a1->unk18 = 0x1FFFF;
    a1->unk10 = hkgpAbstractMesh_hkgpConvexHullImpl_Triangle_hkContainerHeapAllocator_vftable;
    a1->unk20 = 0;
    a1->unk28 = 0;
    a1->unk30 = 0;
    a1->unk38 = 0;
    a1->unk40 = 0;
    a1->unk48 = 0;
    a1->unk50 = 0;
    a1->unk58 = 0;
    a1->unk5C = 0x80000000u;
    a1->unk60 = 0;
    a1->unk68 = 0;
    a1->unk6C = 0x80000000u;
    a1->unk70 = 0;
    a1->unk78 = 0;
    a1->unk7C = 0x80000000u;
    a1->unk1C0 = _InterlockedExchangeAdd(&DAT_14333acf8, 1);
    hkgpConvexHullImpl_reset(a1, 0);
    return a1;
}
