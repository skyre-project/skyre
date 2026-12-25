// name: InitHkpHingeConstraintDataTypeInfo  // src: GUESS (confidence: medium) (fills 6-slot type-info record with "hkpHingeConstraintData" name, "!" name, factory fns, size 0xe0)
// sub_1400d85a0 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143263330
// ("hkpHingeConstraintData"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d85a0_r;
extern "C" void* GetGlobal_52e60(void);  // 140b52e60
extern "C" void hkpHingeConstraintData_dtor_50740(char* a);  // 140b50740
extern "C" void sub_140b50760(char* a);
extern "C" void* DAT_143263330[6];

extern "C" void sub_1400d85a0(void) {
  Opaque_1400d85a0_r* r = (Opaque_1400d85a0_r*)(GetGlobal_52e60());
  hkpHingeConstraintDataTypeInfo[0] = (void*)"hkpHingeConstraintData";
  hkpHingeConstraintDataTypeInfo[1] = (void*)"!hkpHingeConstraintData";
  hkpHingeConstraintDataTypeInfo[2] = (void*)hkpHingeConstraintData_dtor_50740;
  hkpHingeConstraintDataTypeInfo[3] = (void*)sub_140b50760;
  hkpHingeConstraintDataTypeInfo[4] = r;
  hkpHingeConstraintDataTypeInfo[5] = (void*)0xe0;
}
