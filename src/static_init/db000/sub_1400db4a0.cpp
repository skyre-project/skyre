// name: hkpFirstPersonGun::InitTypeInfo  // src: GUESS (confidence: medium) (static initializer filling a 6-slot type-info record for hkpFirstPersonGun, with name strings, ctor/)
// sub_1400db4a0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143265d40
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c8b0, object size)
// for the Havok class "hkpFirstPersonGun".
#include "global_names.h"  // global names
struct Opaque_1400db4a0_r;
extern "C" void* hkpFirstPersonGun_getVtable(void);  // 140b9c8b0
extern "C" void hkpFirstPersonGun_hkpFirstPersonGun_IfNotNull(void);  // 140b9b950
extern "C" void sub_140b9b960(void);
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
extern "C" TypeInfoRec DAT_143265d40;

extern "C" void sub_1400db4a0(void) {
  Opaque_1400db4a0_r* r = (Opaque_1400db4a0_r*)(hkpFirstPersonGun_getVtable());
  hkpFirstPersonGunTypeInfo.name = "hkpFirstPersonGun";
  hkpFirstPersonGunTypeInfo.scopedName = "!hkpFirstPersonGun";
  hkpFirstPersonGunTypeInfo.ctor = hkpFirstPersonGun_hkpFirstPersonGun_IfNotNull;
  hkpFirstPersonGunTypeInfo.dtor = sub_140b9b960;
  hkpFirstPersonGunTypeInfo.result = r;
  hkpFirstPersonGunTypeInfo.size = 0x38;
}
