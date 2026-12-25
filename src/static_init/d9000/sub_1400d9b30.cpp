// name: InitTypeInfo_hkpRotationalConstraintData  // src: GUESS (confidence: medium) (static initializer filling 6-slot Havok type record with class name, ctor/dtor, size 0xa0)
// sub_1400d9b30 -- static-initializer thunk: fill the 6-slot type-info record at 0x143263b00
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b52fc0, object size)
// for the Havok class "hkpRotationalConstraintData".
#include "global_names.h"  // global names
struct Opaque_1400d9b30_r;
extern "C" void* GetGlobal_52fc0(void);  // 140b52fc0
extern "C" void hkpRotationalConstraintData_dtor_50b60(void);  // 140b50b60
extern "C" void sub_140b50b80(void);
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
extern "C" TypeInfoRec DAT_143263b00;

extern "C" void sub_1400d9b30(void) {
  Opaque_1400d9b30_r* r = (Opaque_1400d9b30_r*)(GetGlobal_52fc0());
  hkpRotationalConstraintDataTypeInfo.name = "hkpRotationalConstraintData";
  hkpRotationalConstraintDataTypeInfo.scopedName = "!hkpRotationalConstraintData";
  hkpRotationalConstraintDataTypeInfo.ctor = hkpRotationalConstraintData_dtor_50b60;
  hkpRotationalConstraintDataTypeInfo.dtor = sub_140b50b80;
  hkpRotationalConstraintDataTypeInfo.result = r;
  hkpRotationalConstraintDataTypeInfo.size = 0xa0;
}
