// name: hkpPositionConstraintMotor_InitTypeInfo  // src: GUESS (confidence: medium) (static initializer filling a 6-slot record with class name, "!"-name, two factory pointers, type get)
// sub_1400d9260 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x1432642b0
// ("hkpPositionConstraintMotor"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d9260_r;
extern "C" void* GetGlobal_52f40(void);  // 140b52f40
extern "C" void hkpPositionConstraintMotor_dtor_50f20(char* a);  // 140b50f20
extern "C" void sub_140b50f40(char* a);
extern "C" void* DAT_1432642b0[6];

extern "C" void sub_1400d9260(void) {
  Opaque_1400d9260_r* r = (Opaque_1400d9260_r*)(GetGlobal_52f40());
  hkpPositionConstraintMotorTypeInfo[0] = (void*)"hkpPositionConstraintMotor";
  hkpPositionConstraintMotorTypeInfo[1] = (void*)"!hkpPositionConstraintMotor";
  hkpPositionConstraintMotorTypeInfo[2] = (void*)hkpPositionConstraintMotor_dtor_50f20;
  hkpPositionConstraintMotorTypeInfo[3] = (void*)sub_140b50f40;
  hkpPositionConstraintMotorTypeInfo[4] = r;
  hkpPositionConstraintMotorTypeInfo[5] = (void*)0x30;
}
