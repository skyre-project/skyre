// name: hkpStiffSpringConstraintData::InitTypeInfo  // src: GUESS (confidence: medium) (fills the 6-slot type-info record at 0x143263960 with the class name, ctor/dtor, and size 0x60)
// sub_1400da1a0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143263960
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b53040, object size)
// for the Havok class "hkpStiffSpringConstraintData".
#include "global_names.h"  // global names
struct Opaque_1400da1a0_r;
extern "C" void* GetGlobal_53040(void);  // 140b53040
extern "C" void hkpStiffSpringConstraintData_dtor_50a80(void);  // 140b50a80
extern "C" void sub_140b50aa0(void);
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
extern "C" TypeInfoRec DAT_143263960;

extern "C" void sub_1400da1a0(void) {
  Opaque_1400da1a0_r* r = (Opaque_1400da1a0_r*)(GetGlobal_53040());
  hkpStiffSpringConstraintDataTypeInfo.name = "hkpStiffSpringConstraintData";
  hkpStiffSpringConstraintDataTypeInfo.scopedName = "!hkpStiffSpringConstraintData";
  hkpStiffSpringConstraintDataTypeInfo.ctor = hkpStiffSpringConstraintData_dtor_50a80;
  hkpStiffSpringConstraintDataTypeInfo.dtor = sub_140b50aa0;
  hkpStiffSpringConstraintDataTypeInfo.result = r;
  hkpStiffSpringConstraintDataTypeInfo.size = 0x60;
}
