// name: InitHkpRackAndPinionConstraintDataTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot Havok type-info record with the class name, "!" scoped name, ctor/dtor, size 0xc0)
// sub_1400d96c0 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432637c0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b52f70, object size)
// for the Havok class "hkpRackAndPinionConstraintData".
#include "global_names.h"  // global names
struct Opaque_1400d96c0_r;
extern "C" void* GetGlobal_52f70(void);  // 140b52f70
extern "C" void hkpRackAndPinionConstraintData_dtor_50990(void);  // 140b50990
extern "C" void sub_140b509b0(void);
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
extern "C" TypeInfoRec DAT_1432637c0;

extern "C" void sub_1400d96c0(void) {
  Opaque_1400d96c0_r* r = (Opaque_1400d96c0_r*)(GetGlobal_52f70());
  hkpRackAndPinionConstraintDataTypeInfo.name = "hkpRackAndPinionConstraintData";
  hkpRackAndPinionConstraintDataTypeInfo.scopedName = "!hkpRackAndPinionConstraintData";
  hkpRackAndPinionConstraintDataTypeInfo.ctor = hkpRackAndPinionConstraintData_dtor_50990;
  hkpRackAndPinionConstraintDataTypeInfo.dtor = sub_140b509b0;
  hkpRackAndPinionConstraintDataTypeInfo.result = r;
  hkpRackAndPinionConstraintDataTypeInfo.size = 0xc0;
}
