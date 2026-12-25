// name: hkpLimitedHingeConstraintData::InitTypeInfo  // src: GUESS (confidence: medium) (fills 6-slot RTTI record with class name, "!" name, factory fns, size 0x110)
// sub_1400d8950 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143263400
// ("hkpLimitedHingeConstraintData"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d8950_r;
extern "C" void* GetGlobal_52e90(void);  // 140b52e90
extern "C" void hkpLimitedHingeConstraintData_dtor_507b0(char* a);  // 140b507b0
extern "C" void sub_140b507d0(char* a);
extern "C" void* DAT_143263400[6];

extern "C" void sub_1400d8950(void) {
  Opaque_1400d8950_r* r = (Opaque_1400d8950_r*)(GetGlobal_52e90());
  hkpLimitedHingeConstraintDataTypeInfo[0] = (void*)"hkpLimitedHingeConstraintData";
  hkpLimitedHingeConstraintDataTypeInfo[1] = (void*)"!hkpLimitedHingeConstraintData";
  hkpLimitedHingeConstraintDataTypeInfo[2] = (void*)hkpLimitedHingeConstraintData_dtor_507b0;
  hkpLimitedHingeConstraintDataTypeInfo[3] = (void*)sub_140b507d0;
  hkpLimitedHingeConstraintDataTypeInfo[4] = r;
  hkpLimitedHingeConstraintDataTypeInfo[5] = (void*)0x110;
}
