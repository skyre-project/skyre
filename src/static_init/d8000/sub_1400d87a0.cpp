// name: hkpKeyframedRigidMotion_InitTypeInfo  // src: GUESS (confidence: medium) (fills 6-slot type-info record with class name, "!" name, factory pointers, size 0x140)
// sub_1400d87a0 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143264b00
// ("hkpKeyframedRigidMotion"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d87a0_r;
extern "C" void* GetGlobal_52e80(void);  // 140b52e80
extern "C" void hkpKeyframedRigidMotion_finishLoadedObject(void);  // 140b512a0
extern "C" void sub_140b512e0(char* a);
extern "C" void* DAT_143264b00[6];

extern "C" void sub_1400d87a0(void) {
  Opaque_1400d87a0_r* r = (Opaque_1400d87a0_r*)(GetGlobal_52e80());
  hkpKeyframedRigidMotionTypeInfo[0] = (void*)"hkpKeyframedRigidMotion";
  hkpKeyframedRigidMotionTypeInfo[1] = (void*)"!hkpKeyframedRigidMotion";
  hkpKeyframedRigidMotionTypeInfo[2] = (void*)hkpKeyframedRigidMotion_finishLoadedObject;
  hkpKeyframedRigidMotionTypeInfo[3] = (void*)sub_140b512e0;
  hkpKeyframedRigidMotionTypeInfo[4] = r;
  hkpKeyframedRigidMotionTypeInfo[5] = (void*)0x140;
}
