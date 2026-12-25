// name: hkpFixedRigidMotion_InitTypeInfo  // src: GUESS (confidence: medium) (fills 6-slot type record with class name, "!"-name, factory pointers, size 0x140)
// sub_1400d82d0 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143264a80
// ("hkpFixedRigidMotion"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d82d0_r;
extern "C" void* GetGlobal_52e30(void);  // 140b52e30
extern "C" void hkpFixedRigidMotion_finishLoadedObject(void);  // 140b51250
extern "C" void sub_140b51290(char* a);
extern "C" void* DAT_143264a80[6];

extern "C" void sub_1400d82d0(void) {
  Opaque_1400d82d0_r* r = (Opaque_1400d82d0_r*)(GetGlobal_52e30());
  hkpFixedRigidMotionTypeInfo[0] = (void*)"hkpFixedRigidMotion";
  hkpFixedRigidMotionTypeInfo[1] = (void*)"!hkpFixedRigidMotion";
  hkpFixedRigidMotionTypeInfo[2] = (void*)hkpFixedRigidMotion_finishLoadedObject;
  hkpFixedRigidMotionTypeInfo[3] = (void*)sub_140b51290;
  hkpFixedRigidMotionTypeInfo[4] = r;
  hkpFixedRigidMotionTypeInfo[5] = (void*)0x140;
}
