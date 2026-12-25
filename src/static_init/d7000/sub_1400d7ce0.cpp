// name: StaticInit_hkpConstraintCollisionFilterTypeInfo  // src: GUESS (confidence: medium) (fills six-slot RTTI record with class name, "!" name, two factory pointers, type getter result, size)
// sub_1400d7ce0 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143262f00
// ("hkpConstraintCollisionFilter"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d7ce0_r;
extern "C" void* GetGlobal_52db0(void);  // 140b52db0
extern "C" void hkpConstraintCollisionFilter_finishLoadedObject(void);  // 140b504e0
extern "C" void sub_140b50540(char* a);
extern "C" void* DAT_143262f00[6];

extern "C" void sub_1400d7ce0(void) {
  Opaque_1400d7ce0_r* r = (Opaque_1400d7ce0_r*)(GetGlobal_52db0());
  hkpConstraintCollisionFilterTypeInfo[0] = (void*)"hkpConstraintCollisionFilter";
  hkpConstraintCollisionFilterTypeInfo[1] = (void*)"!hkpConstraintCollisionFilter";
  hkpConstraintCollisionFilterTypeInfo[2] = (void*)hkpConstraintCollisionFilter_finishLoadedObject;
  hkpConstraintCollisionFilterTypeInfo[3] = (void*)sub_140b50540;
  hkpConstraintCollisionFilterTypeInfo[4] = r;
  hkpConstraintCollisionFilterTypeInfo[5] = (void*)0x68;
}
