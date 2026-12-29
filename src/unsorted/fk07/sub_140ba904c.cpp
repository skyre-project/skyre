// name: hkpGunProjectile::`vector deleting destructor'  // src: LE_MAP (??_EhkpGunProjectile@@W7AEPAXI@Z, matched by vtable slot 0x3 of hkpGunProjectile (+0x10))
// Adjustor thunk (-0x10) to scalar deleting destructor sub_140ba9060.
#include "types/hkpGunProjectile.h"
#include "skd_derived.h"
extern "C" void* hkpGunProjectile_dtor_a9060(hkpGunProjectile* self, char flags);  // 140ba9060

extern "C" void* sub_140ba904c(hkpContactListener* self, char flags) {
    return hkpGunProjectile_dtor_a9060(SKD_DERIVED(hkpGunProjectile, self), flags);
}
