// name: hkpMalleableConstraintData_InitTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot record with the class name, "!"-prefixed name, factory pointers, type getter result, )
// sub_1400d8af0 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x1432641b0
// ("hkpMalleableConstraintData"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d8af0_r;
extern "C" void* hkpMalleableConstraintData_getVtable(void);  // 140b52eb0
extern "C" void hkpMalleableConstraintData_hkpMalleableConstraintData_IfNotNull(char* a);  // 140b50eb0
extern "C" void sub_140b50ec0(char* a);
extern "C" void* DAT_1432641b0[6];

extern "C" void sub_1400d8af0(void) {
  Opaque_1400d8af0_r* r = (Opaque_1400d8af0_r*)(hkpMalleableConstraintData_getVtable());
  hkpMalleableConstraintDataTypeInfo[0] = (void*)"hkpMalleableConstraintData";
  hkpMalleableConstraintDataTypeInfo[1] = (void*)"!hkpMalleableConstraintData";
  hkpMalleableConstraintDataTypeInfo[2] = (void*)hkpMalleableConstraintData_hkpMalleableConstraintData_IfNotNull;
  hkpMalleableConstraintDataTypeInfo[3] = (void*)sub_140b50ec0;
  hkpMalleableConstraintDataTypeInfo[4] = r;
  hkpMalleableConstraintDataTypeInfo[5] = (void*)0x40;
}
