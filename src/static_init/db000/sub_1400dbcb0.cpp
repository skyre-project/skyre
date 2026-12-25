// name: hkpProjectileGun::InitTypeInfo  // src: GUESS (confidence: medium) (fills name, scoped name, ctor/dtor, size 0x68 for hkpProjectileGun in a static init)
// sub_1400dbcb0 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432660c0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c9d0, object size)
// for the Havok class "hkpProjectileGun".
#include "global_names.h"  // global names
struct Opaque_1400dbcb0_r;
extern "C" void* hkpProjectileGun_getVtable(void);  // 140b9c9d0
extern "C" void hkpProjectileGun_hkpProjectileGun_IfNotNull(void);  // 140b9b9e0
extern "C" void sub_140b9b9f0(void);
namespace {
struct TypeInfoRec {
  const char* name;
  const char* scopedName;
  void (*ctor)(void);
  void (*dtor)(void);
  void* result;
  unsigned long long size;
};
}
extern "C" TypeInfoRec DAT_1432660c0;

extern "C" void sub_1400dbcb0(void) {
  Opaque_1400dbcb0_r* r = (Opaque_1400dbcb0_r*)(hkpProjectileGun_getVtable());
  hkpProjectileGunTypeInfo.name = "hkpProjectileGun";
  hkpProjectileGunTypeInfo.scopedName = "!hkpProjectileGun";
  hkpProjectileGunTypeInfo.ctor = hkpProjectileGun_hkpProjectileGun_IfNotNull;
  hkpProjectileGunTypeInfo.dtor = sub_140b9b9f0;
  hkpProjectileGunTypeInfo.result = r;
  hkpProjectileGunTypeInfo.size = 0x68;
}
