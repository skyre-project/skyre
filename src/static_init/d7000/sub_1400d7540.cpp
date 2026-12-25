// name: InitHkpBoxMotionTypeInfo  // src: GUESS (confidence: medium) (fills six-slot RTTI record with "hkpBoxMotion" name strings, factory fn pointers, size 0x140)
// sub_1400d7540 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143264980
// ("hkpBoxMotion"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d7540_r;
extern "C" void* GetGlobal_52cc0(void);  // 140b52cc0
extern "C" void hkpBoxMotion_finishLoadedObject(void);  // 140b51190
extern "C" void sub_140b511d0(char* a);
extern "C" void* DAT_143264980[6];

extern "C" void sub_1400d7540(void) {
  Opaque_1400d7540_r* r = (Opaque_1400d7540_r*)(GetGlobal_52cc0());
  hkpBoxMotionTypeInfo[0] = (void*)"hkpBoxMotion";
  hkpBoxMotionTypeInfo[1] = (void*)"!hkpBoxMotion";
  hkpBoxMotionTypeInfo[2] = (void*)hkpBoxMotion_finishLoadedObject;
  hkpBoxMotionTypeInfo[3] = (void*)sub_140b511d0;
  hkpBoxMotionTypeInfo[4] = r;
  hkpBoxMotionTypeInfo[5] = (void*)0x140;
}
