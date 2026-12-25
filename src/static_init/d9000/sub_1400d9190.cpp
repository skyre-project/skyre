// name: StaticInit_hkpPointToPlaneConstraintData_TypeInfo  // src: GUESS (confidence: medium) (fills 6-slot type record with class name, "!"-name, factory pointers, and size 0xc0)
// sub_1400d9190 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143263620
// ("hkpPointToPlaneConstraintData"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d9190_r;
extern "C" void* GetGlobal_52f30(void);  // 140b52f30
extern "C" void hkpPointToPlaneConstraintData_dtor_508b0(char* a);  // 140b508b0
extern "C" void sub_140b508d0(char* a);
extern "C" void* DAT_143263620[6];

extern "C" void sub_1400d9190(void) {
  Opaque_1400d9190_r* r = (Opaque_1400d9190_r*)(GetGlobal_52f30());
  hkpPointToPlaneConstraintDataTypeInfo[0] = (void*)"hkpPointToPlaneConstraintData";
  hkpPointToPlaneConstraintDataTypeInfo[1] = (void*)"!hkpPointToPlaneConstraintData";
  hkpPointToPlaneConstraintDataTypeInfo[2] = (void*)hkpPointToPlaneConstraintData_dtor_508b0;
  hkpPointToPlaneConstraintDataTypeInfo[3] = (void*)sub_140b508d0;
  hkpPointToPlaneConstraintDataTypeInfo[4] = r;
  hkpPointToPlaneConstraintDataTypeInfo[5] = (void*)0xc0;
}
