// name: hkpMaxSizeMotion::InitTypeInfo  // src: GUESS (confidence: medium) (fills the 6-slot record with class name, "!" name, factory pointers, type getter result, and size 0x)
// sub_1400d8c30 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143264b80
// ("hkpMaxSizeMotion"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d8c30_r;
extern "C" void* GetGlobal_52ed0(void);  // 140b52ed0
extern "C" void hkpMaxSizeMotion_finishLoadedObject(void);  // 140b512f0
extern "C" void sub_140b51330(char* a);
extern "C" void* DAT_143264b80[6];

extern "C" void sub_1400d8c30(void) {
  Opaque_1400d8c30_r* r = (Opaque_1400d8c30_r*)(GetGlobal_52ed0());
  hkpMaxSizeMotionTypeInfo[0] = (void*)"hkpMaxSizeMotion";
  hkpMaxSizeMotionTypeInfo[1] = (void*)"!hkpMaxSizeMotion";
  hkpMaxSizeMotionTypeInfo[2] = (void*)hkpMaxSizeMotion_finishLoadedObject;
  hkpMaxSizeMotionTypeInfo[3] = (void*)sub_140b51330;
  hkpMaxSizeMotionTypeInfo[4] = r;
  hkpMaxSizeMotionTypeInfo[5] = (void*)0x140;
}
