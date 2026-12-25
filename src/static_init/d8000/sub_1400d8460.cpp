// name: InitStaticTypeInfo_hkpGenericConstraintData  // src: GUESS (confidence: medium) (fills 6-slot type record at DAT_143264090 with class name, "!" name, factory fns, and size 0x80)
// sub_1400d8460 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143264090
// ("hkpGenericConstraintData"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d8460_r;
extern "C" void* hkpGenericConstraintData_getVtable(void);  // 140b52e40
extern "C" void hkpGenericConstraintData_hkpGenericConstraintData_IfNotNull(char* a);  // 140b50e50
extern "C" void sub_140b50e60(char* a);
extern "C" void* DAT_143264090[6];

extern "C" void sub_1400d8460(void) {
  Opaque_1400d8460_r* r = (Opaque_1400d8460_r*)(hkpGenericConstraintData_getVtable());
  hkpGenericConstraintDataTypeInfo[0] = (void*)"hkpGenericConstraintData";
  hkpGenericConstraintDataTypeInfo[1] = (void*)"!hkpGenericConstraintData";
  hkpGenericConstraintDataTypeInfo[2] = (void*)hkpGenericConstraintData_hkpGenericConstraintData_IfNotNull;
  hkpGenericConstraintDataTypeInfo[3] = (void*)sub_140b50e60;
  hkpGenericConstraintDataTypeInfo[4] = r;
  hkpGenericConstraintDataTypeInfo[5] = (void*)0x80;
}
