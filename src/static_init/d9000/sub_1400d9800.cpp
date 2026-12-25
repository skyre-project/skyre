// name: Havok_InitRagdollConstraintDataTypeInfo  // src: GUESS (confidence: medium) (fills name, scoped name, ctor/dtor, size 0x180 for hkpRagdollConstraintData record)
// sub_1400d9800 -- static-initializer thunk: fill the 6-slot type-info record at 0x143263890
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b52f80, object size)
// for the Havok class "hkpRagdollConstraintData".
#include "global_names.h"  // global names
struct Opaque_1400d9800_r;
extern "C" void* GetGlobal_52f80(void);  // 140b52f80
extern "C" void hkpRagdollConstraintData_ctor_50a00(void);  // 140b50a00
extern "C" void sub_140b50a30(void);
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
extern "C" TypeInfoRec DAT_143263890;

extern "C" void sub_1400d9800(void) {
  Opaque_1400d9800_r* r = (Opaque_1400d9800_r*)(GetGlobal_52f80());
  hkpRagdollConstraintDataTypeInfo.name = "hkpRagdollConstraintData";
  hkpRagdollConstraintDataTypeInfo.scopedName = "!hkpRagdollConstraintData";
  hkpRagdollConstraintDataTypeInfo.ctor = hkpRagdollConstraintData_ctor_50a00;
  hkpRagdollConstraintDataTypeInfo.dtor = sub_140b50a30;
  hkpRagdollConstraintDataTypeInfo.result = r;
  hkpRagdollConstraintDataTypeInfo.size = 0x180;
}
