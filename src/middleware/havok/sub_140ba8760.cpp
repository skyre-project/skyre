// name: hkpGunProjectile::~hkpGunProjectile  // src: HAVOK_SDK (between matched neighbours of the same object 0.900, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpGunProjectile::~hkpGunProjectile(void))
// hkpGunProjectile-style ctor: sets vptrs, calls base init sub_140ba8b80, reassigns vptrs; returns hkBaseObject vtable.
#include "types/hkpGunProjectile.h"
#include "global_names.h"  // global names
extern "C" void hkpGunProjectile_destroyBody(void* self);  // 140ba8b80
extern "C" char DAT_1419fb3c8[];
extern "C" char DAT_1419fb400[];
extern "C" char DAT_1418664b0[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140ba8760(hkpGunProjectile* a1) {
    *(void**)a1 = hkpGunProjectile_vftable;
    *(void**)&static_cast<hkpContactListener&>(*a1) = hkpGunProjectile_vftable_10;
    hkpGunProjectile_destroyBody(a1);
    *(void**)&static_cast<hkpContactListener&>(*a1) = hkpContactListener_vftable;
    *(void**)a1 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
