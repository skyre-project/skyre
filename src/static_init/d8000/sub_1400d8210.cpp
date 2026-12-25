// name: InitHkpEntityRTTI  // src: GUESS (confidence: medium) (fills 6-slot type-info record with "hkpEntity" name, "!" name, class-factory pointers, instance size)
// sub_1400d8210 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143264800
// ("hkpEntity"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d8210_r;
extern "C" void* hkpEntity_getVtable(void);  // 140b52e10
extern "C" void hkpEntity_hkpEntity_IfNotNull(char* a);  // 140b510e0
extern "C" void sub_140b510f0(char* a);
extern "C" void* DAT_143264800[6];

extern "C" void sub_1400d8210(void) {
  Opaque_1400d8210_r* r = (Opaque_1400d8210_r*)(hkpEntity_getVtable());
  hkpEntityTypeInfo[0] = (void*)"hkpEntity";
  hkpEntityTypeInfo[1] = (void*)"!hkpEntity";
  hkpEntityTypeInfo[2] = (void*)hkpEntity_hkpEntity_IfNotNull;
  hkpEntityTypeInfo[3] = (void*)sub_140b510f0;
  hkpEntityTypeInfo[4] = r;
  hkpEntityTypeInfo[5] = (void*)0x2d0;
}
