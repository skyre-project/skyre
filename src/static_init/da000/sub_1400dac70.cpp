// name: InitHkpBallGunTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot type-info record at 0x1432656e0 with "hkpBallGun" name, ctor/dtor, size 0x70)
// sub_1400dac70 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432656e0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c7e0, object size)
// for the Havok class "hkpBallGun".
#include "global_names.h"  // global names
struct Opaque_1400dac70_r;
extern "C" void* hkpBallGun_getVtable(void);  // 140b9c7e0
extern "C" void hkpBallGun_hkpBallGun_IfNotNull(void);  // 140b9b930
extern "C" void sub_140b9b940(void);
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
extern "C" TypeInfoRec DAT_1432656e0;

extern "C" void sub_1400dac70(void) {
  Opaque_1400dac70_r* r = (Opaque_1400dac70_r*)(hkpBallGun_getVtable());
  hkpBallGunTypeInfo.name = "hkpBallGun";
  hkpBallGunTypeInfo.scopedName = "!hkpBallGun";
  hkpBallGunTypeInfo.ctor = hkpBallGun_hkpBallGun_IfNotNull;
  hkpBallGunTypeInfo.dtor = sub_140b9b940;
  hkpBallGunTypeInfo.result = r;
  hkpBallGunTypeInfo.size = 0x70;
}
