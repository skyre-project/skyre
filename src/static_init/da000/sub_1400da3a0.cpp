// name: InitTypeInfo_hkpVelocityConstraintMotor  // src: GUESS (confidence: medium) (fills name, scoped name, ctor/dtor, size 0x30 for one Havok class in a static initializer)
// sub_1400da3a0 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432643b0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b53060, object size)
// for the Havok class "hkpVelocityConstraintMotor".
#include "global_names.h"  // global names
struct Opaque_1400da3a0_r;
extern "C" void* GetGlobal_53060(void);  // 140b53060
extern "C" void hkpVelocityConstraintMotor_dtor_50fa0(void);  // 140b50fa0
extern "C" void sub_140b50fc0(void);
namespace {
struct TypeInfoRec {
  const char* name;
  const char* scopedName;
  void (*ctor)(void);
  void (*dtor)(void);
  void* result;
  unsigned long long size;
};
}
extern "C" TypeInfoRec DAT_1432643b0;

extern "C" void sub_1400da3a0(void) {
  Opaque_1400da3a0_r* r = (Opaque_1400da3a0_r*)(GetGlobal_53060());
  hkpVelocityConstraintMotorTypeInfo.name = "hkpVelocityConstraintMotor";
  hkpVelocityConstraintMotorTypeInfo.scopedName = "!hkpVelocityConstraintMotor";
  hkpVelocityConstraintMotorTypeInfo.ctor = hkpVelocityConstraintMotor_dtor_50fa0;
  hkpVelocityConstraintMotorTypeInfo.dtor = sub_140b50fc0;
  hkpVelocityConstraintMotorTypeInfo.result = r;
  hkpVelocityConstraintMotorTypeInfo.size = 0x30;
}
