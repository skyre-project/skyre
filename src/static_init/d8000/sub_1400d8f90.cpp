// name: InitHkpPhysicsSystemTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot type-info record with "hkpPhysicsSystem" name strings, factory pointers, and size 0x6)
// sub_1400d8f90 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143265090
// ("hkpPhysicsSystem"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d8f90_r;
extern "C" void* hkpPhysicsSystem_getVtable(void);  // 140b52ef0
extern "C" void hkpPhysicsSystem_dtor_514e0(char* a);  // 140b514e0
extern "C" void sub_140b51500(char* a);
extern "C" void* DAT_143265090[6];

extern "C" void sub_1400d8f90(void) {
  Opaque_1400d8f90_r* r = (Opaque_1400d8f90_r*)(hkpPhysicsSystem_getVtable());
  hkpPhysicsSystemTypeInfo[0] = (void*)"hkpPhysicsSystem";
  hkpPhysicsSystemTypeInfo[1] = (void*)"!hkpPhysicsSystem";
  hkpPhysicsSystemTypeInfo[2] = (void*)hkpPhysicsSystem_dtor_514e0;
  hkpPhysicsSystemTypeInfo[3] = (void*)sub_140b51500;
  hkpPhysicsSystemTypeInfo[4] = r;
  hkpPhysicsSystemTypeInfo[5] = (void*)0x68;
}
