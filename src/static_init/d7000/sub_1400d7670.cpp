// name: hkpBreakableConstraintData::InitTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot Havok type-info record with the class name, "!"-name, factory pointers, and size 0x48)
// sub_1400d7670 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143263b80
// ("hkpBreakableConstraintData"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d7670_r;
extern "C" void* hkpBreakableConstraintData_getVtable(void);  // 140b52cd0
extern "C" void hkpBreakableConstraintData_hkpBreakableConstraintData_IfNotNull(char* a);  // 140b50ba0
extern "C" void sub_140b50bb0(char* a);
extern "C" void* DAT_143263b80[6];

extern "C" void sub_1400d7670(void) {
  Opaque_1400d7670_r* r = (Opaque_1400d7670_r*)(hkpBreakableConstraintData_getVtable());
  hkpBreakableConstraintDataTypeInfo[0] = (void*)"hkpBreakableConstraintData";
  hkpBreakableConstraintDataTypeInfo[1] = (void*)"!hkpBreakableConstraintData";
  hkpBreakableConstraintDataTypeInfo[2] = (void*)hkpBreakableConstraintData_hkpBreakableConstraintData_IfNotNull;
  hkpBreakableConstraintDataTypeInfo[3] = (void*)sub_140b50bb0;
  hkpBreakableConstraintDataTypeInfo[4] = r;
  hkpBreakableConstraintDataTypeInfo[5] = (void*)0x48;
}
