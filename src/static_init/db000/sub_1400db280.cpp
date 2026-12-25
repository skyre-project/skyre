// name: InitHkpDisplayBindingDataPhysicsSystemTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot Havok type-info record with class name, ctor/dtor, size 0x28)
// sub_1400db280 -- static-initializer thunk: fill the 6-slot type-info record at 0x143266090
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c890, object size)
// for the Havok class "hkpDisplayBindingDataPhysicsSystem".
#include "global_names.h"  // global names
struct Opaque_1400db280_r;
extern "C" void* GetGlobal_9c890(void);  // 140b9c890
extern "C" void hkpDisplayBindingData_PhysicsSystem_dtor_9b870(void);  // 140b9b870
extern "C" void sub_140b9b890(void);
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
extern "C" TypeInfoRec DAT_143266090;

extern "C" void sub_1400db280(void) {
  Opaque_1400db280_r* r = (Opaque_1400db280_r*)(GetGlobal_9c890());
  hkpDisplayBindingDataPhysicsSystemTypeInfo.name = "hkpDisplayBindingDataPhysicsSystem";
  hkpDisplayBindingDataPhysicsSystemTypeInfo.scopedName = "!hkpDisplayBindingData::PhysicsSystem";
  hkpDisplayBindingDataPhysicsSystemTypeInfo.ctor = hkpDisplayBindingData_PhysicsSystem_dtor_9b870;
  hkpDisplayBindingDataPhysicsSystemTypeInfo.dtor = sub_140b9b890;
  hkpDisplayBindingDataPhysicsSystemTypeInfo.result = r;
  hkpDisplayBindingDataPhysicsSystemTypeInfo.size = 0x28;
}
