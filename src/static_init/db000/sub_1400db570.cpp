// name: RegisterHkpGravityGunTypeInfo  // src: GUESS (confidence: medium) (fills the 6-slot type-info record at 0x143266280 with "hkpGravityGun" names, ctor/dtor, size 0x80)
// sub_1400db570 -- static-initializer thunk: fill the 6-slot type-info record at 0x143266280
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c8d0, object size)
// for the Havok class "hkpGravityGun".
#include "global_names.h"  // global names
struct Opaque_1400db570_r;
extern "C" void* hkpGravityGun_getVtable(void);  // 140b9c8d0
extern "C" void hkpGravityGun_hkpGravityGun_IfNotNull(void);  // 140b9b980
extern "C" void sub_140b9b990(void);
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
extern "C" TypeInfoRec DAT_143266280;

extern "C" void sub_1400db570(void) {
  Opaque_1400db570_r* r = (Opaque_1400db570_r*)(hkpGravityGun_getVtable());
  hkpGravityGunTypeInfo.name = "hkpGravityGun";
  hkpGravityGunTypeInfo.scopedName = "!hkpGravityGun";
  hkpGravityGunTypeInfo.ctor = hkpGravityGun_hkpGravityGun_IfNotNull;
  hkpGravityGunTypeInfo.dtor = sub_140b9b990;
  hkpGravityGunTypeInfo.result = r;
  hkpGravityGunTypeInfo.size = 0x80;
}
