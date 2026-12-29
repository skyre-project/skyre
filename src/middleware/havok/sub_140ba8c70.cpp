// name: hkpProjectileGun::~hkpProjectileGun  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667, 2 matched callees agree; declared hkpProjectileGun::~hkpProjectileGun(void))
// 2026-11-16 fix: a virtual call written `(*(R (**)(A))(slot value))(..)` cast the slot VALUE to a pointer-to-function-
// pointer and dereferenced it once more (call [[vtbl+8N]]); now the slot's address (&slot).
// retail +0x28: mov rax,[0x1420bce08]; lea rcx,[0x1420bce08]; .. call [rax+0x20].
// hkpProjectileGun-style teardown: reset vptr, base cleanup, free buffer via allocator vtbl+0x20, tail-call sub_140ba6b20.
#include "types/hkMemoryAllocator.h"
#include "types/hkpFirstPersonGun.h"
#include "types/hkpProjectileGun.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419fb440[];
extern "C" char DAT_1420bce08[];
extern "C" void hkpProjectileGun_clearProjectiles(hkpProjectileGun* self);  // 140ba8d80
extern "C" void* hkpFirstPersonGun_dtor_a6b20(hkpFirstPersonGun* self);  // 140ba6b20

extern "C" void* sub_140ba8c70(hkpProjectileGun* p) {
    *(void**)p = hkpProjectileGun_vftable;
    hkpProjectileGun_clearProjectiles(p);
    int n = p->projectiles.capacityAndFlags;
    p->projectiles.size = 0;
    if (n >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p->projectiles.data, 8 * (n & 0x3fffffff));
    }
    p->projectiles.data = 0;
    p->projectiles.capacityAndFlags = 0x80000000;
    return hkpFirstPersonGun_dtor_a6b20(p);
}
