// name: StaticInit_hkpMountedBallGunTypeInfo  // src: GUESS (confidence: medium) (fills the 6-slot type-info record with "hkpMountedBallGun" name, ctor/dtor thunks, size 0x80)
// sub_1400db7e0 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432657e0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c930, object size)
// for the Havok class "hkpMountedBallGun".
#include "global_names.h"  // global names
struct Opaque_1400db7e0_r;
extern "C" void* hkpMountedBallGun_getVtable(void);  // 140b9c930
extern "C" void hkpMountedBallGun_hkpMountedBallGun_IfNotNull(void);  // 140b9b9b0
extern "C" void sub_140b9b9c0(void);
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
extern "C" TypeInfoRec DAT_1432657e0;

extern "C" void sub_1400db7e0(void) {
  Opaque_1400db7e0_r* r = (Opaque_1400db7e0_r*)(hkpMountedBallGun_getVtable());
  hkpMountedBallGunTypeInfo.name = "hkpMountedBallGun";
  hkpMountedBallGunTypeInfo.scopedName = "!hkpMountedBallGun";
  hkpMountedBallGunTypeInfo.ctor = hkpMountedBallGun_hkpMountedBallGun_IfNotNull;
  hkpMountedBallGunTypeInfo.dtor = sub_140b9b9c0;
  hkpMountedBallGunTypeInfo.result = r;
  hkpMountedBallGunTypeInfo.size = 0x80;
}
