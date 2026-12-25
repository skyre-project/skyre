// name: StaticInit_hkpDisplayBindingDataRigidBody_TypeInfo  // src: GUESS (confidence: medium) (fills name, scoped name, ctor/dtor, result and size 0x60 into a static record)
// sub_1400db350 -- static-initializer thunk: fill the 6-slot type-info record at 0x143265fe0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c8a0, object size)
// for the Havok class "hkpDisplayBindingDataRigidBody".
#include "global_names.h"  // global names
struct Opaque_1400db350_r;
extern "C" void* GetGlobal_9c8a0(void);  // 140b9c8a0
extern "C" void hkpDisplayBindingData_RigidBody_dtor_9b840(void);  // 140b9b840
extern "C" void sub_140b9b860(void);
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
extern "C" TypeInfoRec DAT_143265fe0;

extern "C" void sub_1400db350(void) {
  Opaque_1400db350_r* r = (Opaque_1400db350_r*)(GetGlobal_9c8a0());
  hkpDisplayBindingDataRigidBodyTypeInfo.name = "hkpDisplayBindingDataRigidBody";
  hkpDisplayBindingDataRigidBodyTypeInfo.scopedName = "!hkpDisplayBindingData::RigidBody";
  hkpDisplayBindingDataRigidBodyTypeInfo.ctor = hkpDisplayBindingData_RigidBody_dtor_9b840;
  hkpDisplayBindingDataRigidBodyTypeInfo.dtor = sub_140b9b860;
  hkpDisplayBindingDataRigidBodyTypeInfo.result = r;
  hkpDisplayBindingDataRigidBodyTypeInfo.size = 0x60;
}
