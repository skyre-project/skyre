// name: InitHkpCallbackConstraintMotorTypeInfo  // src: GUESS (confidence: medium) (fills 6-slot record with class name, "!" name, factory fn pointers, size 0x48)
// sub_1400d7830 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143264230
// ("hkpCallbackConstraintMotor"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d7830_r;
extern "C" void* GetGlobal_52d10(void);  // 140b52d10
extern "C" void hkpCallbackConstraintMotor_dtor_50ee0(char* a);  // 140b50ee0
extern "C" void sub_140b50f00(char* a);
extern "C" void* DAT_143264230[6];

extern "C" void sub_1400d7830(void) {
  Opaque_1400d7830_r* r = (Opaque_1400d7830_r*)(GetGlobal_52d10());
  hkpCallbackConstraintMotorTypeInfo[0] = (void*)"hkpCallbackConstraintMotor";
  hkpCallbackConstraintMotorTypeInfo[1] = (void*)"!hkpCallbackConstraintMotor";
  hkpCallbackConstraintMotorTypeInfo[2] = (void*)hkpCallbackConstraintMotor_dtor_50ee0;
  hkpCallbackConstraintMotorTypeInfo[3] = (void*)sub_140b50f00;
  hkpCallbackConstraintMotorTypeInfo[4] = r;
  hkpCallbackConstraintMotorTypeInfo[5] = (void*)0x48;
}
