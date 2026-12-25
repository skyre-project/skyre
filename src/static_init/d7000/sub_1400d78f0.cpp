// name: InitHkpCharacterMotionTypeInfo  // src: GUESS (confidence: medium) (static initializer filling the hkpCharacterMotion name, factory pointers, type getter result, and si)
// sub_1400d78f0 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143264a00
// ("hkpCharacterMotion"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d78f0_r;
extern "C" void* GetGlobal_52d20(void);  // 140b52d20
extern "C" void hkpCharacterMotion_finishLoadedObject(void);  // 140b511f0
extern "C" void sub_140b51230(char* a);
extern "C" void* DAT_143264a00[6];

extern "C" void sub_1400d78f0(void) {
  Opaque_1400d78f0_r* r = (Opaque_1400d78f0_r*)(GetGlobal_52d20());
  hkpCharacterMotionTypeInfo[0] = (void*)"hkpCharacterMotion";
  hkpCharacterMotionTypeInfo[1] = (void*)"!hkpCharacterMotion";
  hkpCharacterMotionTypeInfo[2] = (void*)hkpCharacterMotion_finishLoadedObject;
  hkpCharacterMotionTypeInfo[3] = (void*)sub_140b51230;
  hkpCharacterMotionTypeInfo[4] = r;
  hkpCharacterMotionTypeInfo[5] = (void*)0x140;
}
