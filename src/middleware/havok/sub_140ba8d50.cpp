// name: hkpProjectileGun::onUpdate  // src: HAVOK_SDK (vtable slot 0xa of hkpProjectileGun, declared by hkpProjectileGun: void onUpdate(float timeStep, hkpWorld* world, hkpRigidBody* characterBody, void* viewTransform, bool fire, bool fireRmb))
// sub_140ba8d50: calls sub_140ba8f00 and sub_140ba8f70 on a1, then tail-calls sub_140ba8e80(a1).
#include "types/hkpProjectileGun.h"
extern "C" void hkpProjectileGun_updateProjectiles(__int64 a1, float);  // 140ba8f00
extern "C" void hkpProjectileGun_clearHitProjectiles(__int64 self);  // 140ba8f70
extern "C" void hkpProjectileGun_removeDestroyedProjectiles(__int64 self);  // 140ba8e80

extern "C" void sub_140ba8d50(hkpProjectileGun* a1, float a2) {
    hkpProjectileGun_updateProjectiles((__int64)a1, a2);
    hkpProjectileGun_clearHitProjectiles((__int64)a1);
    hkpProjectileGun_removeDestroyedProjectiles((__int64)a1);
}
