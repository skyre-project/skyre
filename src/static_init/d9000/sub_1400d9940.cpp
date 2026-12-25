// name: InitTypeInfo_hkpRagdollLimitsData  // src: GUESS (confidence: medium) (fills a 6-slot type-info record with class name, ctor/dtor, and size 0xd0)
// sub_1400d9940 -- static-initializer thunk: fill the 6-slot type-info record at 0x143263df0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b52f90, object size)
// for the Havok class "hkpRagdollLimitsData".
#include "global_names.h"  // global names
struct Opaque_1400d9940_r;
extern "C" void* GetGlobal_52f90(void);  // 140b52f90
extern "C" void hkpRagdollLimitsData_ctor_50cc0(void);  // 140b50cc0
extern "C" void sub_140b50cf0(void);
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
extern "C" TypeInfoRec DAT_143263df0;

extern "C" void sub_1400d9940(void) {
  Opaque_1400d9940_r* r = (Opaque_1400d9940_r*)(GetGlobal_52f90());
  hkpRagdollLimitsDataTypeInfo.name = "hkpRagdollLimitsData";
  hkpRagdollLimitsDataTypeInfo.scopedName = "!hkpRagdollLimitsData";
  hkpRagdollLimitsDataTypeInfo.ctor = hkpRagdollLimitsData_ctor_50cc0;
  hkpRagdollLimitsDataTypeInfo.dtor = sub_140b50cf0;
  hkpRagdollLimitsDataTypeInfo.result = r;
  hkpRagdollLimitsDataTypeInfo.size = 0xd0;
}
