// name: InitHkpWheelConstraintDataTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot type-info record with the "hkpWheelConstraintData" name, scoped name, ctor/dtor, size)
// sub_1400da4e0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143263a30
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b53070, object size)
// for the Havok class "hkpWheelConstraintData".
#include "global_names.h"  // global names
struct Opaque_1400da4e0_r;
extern "C" void* GetGlobal_53070(void);  // 140b53070
extern "C" void hkpWheelConstraintData_dtor_50af0(void);  // 140b50af0
extern "C" void sub_140b50b10(void);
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
extern "C" TypeInfoRec DAT_143263a30;

extern "C" void sub_1400da4e0(void) {
  Opaque_1400da4e0_r* r = (Opaque_1400da4e0_r*)(GetGlobal_53070());
  hkpWheelConstraintDataTypeInfo.name = "hkpWheelConstraintData";
  hkpWheelConstraintDataTypeInfo.scopedName = "!hkpWheelConstraintData";
  hkpWheelConstraintDataTypeInfo.ctor = hkpWheelConstraintData_dtor_50af0;
  hkpWheelConstraintDataTypeInfo.dtor = sub_140b50b10;
  hkpWheelConstraintDataTypeInfo.result = r;
  hkpWheelConstraintDataTypeInfo.size = 0x170;
}
