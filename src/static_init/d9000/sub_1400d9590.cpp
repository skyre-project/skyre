// name: InitTypeInfo_hkpPulleyConstraintData  // src: GUESS (confidence: medium) (fills 6-slot type record with class name, "!" name, factory pointers, and size 0x90)
// sub_1400d9590 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143264520
// ("hkpPulleyConstraintData"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d9590_r;
extern "C" void* GetGlobal_52f60(void);  // 140b52f60
extern "C" void hkpPulleyConstraintData_dtor_51010(char* a);  // 140b51010
extern "C" void sub_140b51030(char* a);
extern "C" void* DAT_143264520[6];

extern "C" void sub_1400d9590(void) {
  Opaque_1400d9590_r* r = (Opaque_1400d9590_r*)(GetGlobal_52f60());
  hkpPulleyConstraintDataTypeInfo[0] = (void*)"hkpPulleyConstraintData";
  hkpPulleyConstraintDataTypeInfo[1] = (void*)"!hkpPulleyConstraintData";
  hkpPulleyConstraintDataTypeInfo[2] = (void*)hkpPulleyConstraintData_dtor_51010;
  hkpPulleyConstraintDataTypeInfo[3] = (void*)sub_140b51030;
  hkpPulleyConstraintDataTypeInfo[4] = r;
  hkpPulleyConstraintDataTypeInfo[5] = (void*)0x90;
}
