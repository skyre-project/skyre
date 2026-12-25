// name: hkpProjectileGun::addProjectile  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 3 matched callees agree; declared void hkpProjectileGun::addProjectile(hkpGunProjectile *))
// Append obj to array at this+0x48 (grow when full), then tail-call sub_140ba8850(obj, this->+0x58).
#include "types/hkpGunProjectile.h"
#include "types/hkpProjectileGun.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ba8fe0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba8fe0_a1 {
    unsigned char _pad_0[0x48];
    void* unk48;                        // 48
    int unk50;                          // 50
    unsigned int unk54;                 // 54
    void* unk58;                        // 58
};
static_assert(sizeof(Struct_140ba8fe0_a1) == 0x60, "Struct_140ba8fe0_a1 layout");
}
struct ArrData {
    void** data;
    int count;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" long long hkpGunProjectile_addToWorld(char* obj, void* x);  // 140ba8850

extern "C" long long sub_140ba8fe0(hkpProjectileGun* a1, hkpGunProjectile* a2) {
    a2->AddReference();
    if (a1->projectiles.size == (int)((unsigned int)a1->projectiles.capacityAndFlags & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&a1->projectiles.data, 8);
    int i = a1->projectiles.size;
    hkpGunProjectile** p = a1->projectiles.items;
    p[i] = a2;
    (a1->projectiles.size)++;
    return hkpGunProjectile_addToWorld((char*)a2, a1->world);
}
