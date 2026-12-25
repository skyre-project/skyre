// name: InitTypeInfo_hkpPairCollisionFilter  // src: GUESS (confidence: medium) (fills name string, "!"-name, two factory pointers, type getter result, and size 0x60 into the RTTI r)
// sub_1400d8df0 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143262fd0
// ("hkpPairCollisionFilter"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d8df0_r;
extern "C" void* GetGlobal_52ee0(void);  // 140b52ee0
extern "C" void hkpPairCollisionFilter_finishLoadedObject(void);  // 140b50560
extern "C" void sub_140b505c0(char* a);
extern "C" void* DAT_143262fd0[6];

extern "C" void sub_1400d8df0(void) {
  Opaque_1400d8df0_r* r = (Opaque_1400d8df0_r*)(GetGlobal_52ee0());
  hkpPairCollisionFilterTypeInfo[0] = (void*)"hkpPairCollisionFilter";
  hkpPairCollisionFilterTypeInfo[1] = (void*)"!hkpPairCollisionFilter";
  hkpPairCollisionFilterTypeInfo[2] = (void*)hkpPairCollisionFilter_finishLoadedObject;
  hkpPairCollisionFilterTypeInfo[3] = (void*)sub_140b505c0;
  hkpPairCollisionFilterTypeInfo[4] = r;
  hkpPairCollisionFilterTypeInfo[5] = (void*)0x60;
}
