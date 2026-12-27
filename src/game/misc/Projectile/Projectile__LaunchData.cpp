// Projectile__LaunchData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Projectile__LaunchData.h
#include "types/Projectile__LaunchData.h"
#include "types/Projectile.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void Projectile_LaunchData_dtor(void* a);  // 1407f71a0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char vtbl_1417f63b0[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// sub_1401c7300  name: Projectile::LaunchData::`scalar deleting destructor'  // src: LE_MAP (??_GLaunchData@Projectile@@UAEPAXI@Z, matched by vtable slot 0x0 of Projectile::LaunchData)
void* Projectile__LaunchData::Destruct_1401c7300(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1401c7300);
    Projectile* self /* src: GUESS (high) */ = (Projectile*)this;
    Projectile_LaunchData_dtor(self);  // src: GUESS (low)
    // bit 0 of the flag requests freeing the 0xa8-byte object
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(self, 0xa8u);
    return self;  // src: GUESS (low)
}

// sub_1405d0030  name: Projectile::LaunchData::LaunchData  // src: GUESS (confidence: high) (writes a vtable pointer at offset 0, zero-inits fields with a barrier-separated layout, returns this)
// sub_1405d0030: Projectile::LaunchData::LaunchData
Projectile__LaunchData* Projectile__LaunchData::LaunchData() {
    SKD_FN(1405d0030);  // src: GUESS (confidence: low) (read off the code: a1 -> Projectile__LaunchData)
    (*(void**)this) = vtbl_1417f63b0;

    this->origin.x = NiPoint3_ZERO;
    this->origin.y = g_HighProcessData_ctor_float;
    this->origin.z = g_HighProcessData_ctor_float_2;

    this->contactNormal.x = NiPoint3_ZERO;
    this->contactNormal.y = g_HighProcessData_ctor_float;
    this->contactNormal.z = g_HighProcessData_ctor_float_2;

    this->projectileBase = 0;
    this->shooter = 0;
    this->combatController = 0;
    _ReadWriteBarrier();
    this->weaponSource = 0;
    this->ammoSource = 0;
    *(uint64_t*)&this->angleZ = 0;
    _ReadWriteBarrier();
    this->unk50 = 0;
    this->desiredTarget = 0;
    *(uint64_t*)&this->spreadAngles = 0;
    _ReadWriteBarrier();
    this->parentCell = 0;
    this->spell = 0;
    this->castingSource = 4;
    this->enchantItem = 0;
    this->poison = 0;
    this->area = 0;
    this->power = 1.0f;
    this->scale = 1.0f;
    *(uint32_t*)&this->alwaysHit = 0x10000;
    *(uint16_t*)&this->useOrigin = 0;
    this->forceConeOfFire = 0;
    return this;
}
