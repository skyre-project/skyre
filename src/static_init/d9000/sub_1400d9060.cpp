// name: hkpPointToPathConstraintData_StaticInit  // src: GUESS (confidence: medium) (static initializer filling type-info record with class name, factory pointers, instance size 0xc0)
// sub_1400d9060 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143263550
// ("hkpPointToPathConstraintData"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d9060_r;
extern "C" void* GetGlobal_52f20(void);  // 140b52f20
extern "C" void hkpPointToPathConstraintData_ctor_50830(void);  // 140b50830
extern "C" void sub_140b50860(char* a);
extern "C" void* DAT_143263550[6];

extern "C" void sub_1400d9060(void) {
  Opaque_1400d9060_r* r = (Opaque_1400d9060_r*)(GetGlobal_52f20());
  hkpPointToPathConstraintDataTypeInfo[0] = (void*)"hkpPointToPathConstraintData";
  hkpPointToPathConstraintDataTypeInfo[1] = (void*)"!hkpPointToPathConstraintData";
  hkpPointToPathConstraintDataTypeInfo[2] = (void*)hkpPointToPathConstraintData_ctor_50830;
  hkpPointToPathConstraintDataTypeInfo[3] = (void*)sub_140b50860;
  hkpPointToPathConstraintDataTypeInfo[4] = r;
  hkpPointToPathConstraintDataTypeInfo[5] = (void*)0xc0;
}
