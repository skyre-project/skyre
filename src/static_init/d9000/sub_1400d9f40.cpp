// name: Init_hkpSpringDamperConstraintMotorTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot type-info record with the Havok class name, "!"-scoped name, ctor/dtor and size 0x28 )
// sub_1400d9f40 -- static-initializer thunk: fill the 6-slot type-info record at 0x143264330
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b53010, object size)
// for the Havok class "hkpSpringDamperConstraintMotor".
#include "global_names.h"  // global names
struct Opaque_1400d9f40_r;
extern "C" void* GetGlobal_53010(void);  // 140b53010
extern "C" void hkpSpringDamperConstraintMotor_dtor_50f60(void);  // 140b50f60
extern "C" void sub_140b50f80(void);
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
extern "C" TypeInfoRec DAT_143264330;

extern "C" void sub_1400d9f40(void) {
  Opaque_1400d9f40_r* r = (Opaque_1400d9f40_r*)(GetGlobal_53010());
  hkpSpringDamperConstraintMotorTypeInfo.name = "hkpSpringDamperConstraintMotor";
  hkpSpringDamperConstraintMotorTypeInfo.scopedName = "!hkpSpringDamperConstraintMotor";
  hkpSpringDamperConstraintMotorTypeInfo.ctor = hkpSpringDamperConstraintMotor_dtor_50f60;
  hkpSpringDamperConstraintMotorTypeInfo.dtor = sub_140b50f80;
  hkpSpringDamperConstraintMotorTypeInfo.result = r;
  hkpSpringDamperConstraintMotorTypeInfo.size = 0x28;
}
