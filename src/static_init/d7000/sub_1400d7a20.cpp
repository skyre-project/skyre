// name: InitHkpCogWheelConstraintDataTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot type-info record with the class name, "!"-name, factory pointers, getter result, and )
// sub_1400d7a20 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143263260
// ("hkpCogWheelConstraintData"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d7a20_r;
extern "C" void* GetGlobal_52d30(void);  // 140b52d30
extern "C" void hkpCogWheelConstraintData_dtor_506d0(char* a);  // 140b506d0
extern "C" void sub_140b506f0(char* a);
extern "C" void* DAT_143263260[6];

extern "C" void sub_1400d7a20(void) {
  Opaque_1400d7a20_r* r = (Opaque_1400d7a20_r*)(GetGlobal_52d30());
  hkpCogWheelConstraintDataTypeInfo[0] = (void*)"hkpCogWheelConstraintData";
  hkpCogWheelConstraintDataTypeInfo[1] = (void*)"!hkpCogWheelConstraintData";
  hkpCogWheelConstraintDataTypeInfo[2] = (void*)hkpCogWheelConstraintData_dtor_506d0;
  hkpCogWheelConstraintDataTypeInfo[3] = (void*)sub_140b506f0;
  hkpCogWheelConstraintDataTypeInfo[4] = r;
  hkpCogWheelConstraintDataTypeInfo[5] = (void*)0xc0;
}
