// name: InitHkpPhysicsDataTypeInfo  // src: GUESS (confidence: medium) (fills a 6-field type-info record at DAT_143265cc0 with the "hkpPhysicsData" name, ctor/dtor thunks, )
// sub_1400db980 -- static-initializer thunk: fill the 6-slot type-info record at 0x143265cc0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c980, object size)
// for the Havok class "hkpPhysicsData".
#include "global_names.h"  // global names
struct Opaque_1400db980_r;
extern "C" void* GetGlobal_9c980(void);  // 140b9c980
extern "C" void hkpPhysicsData_dtor_9b8e0(void);  // 140b9b8e0
extern "C" void sub_140b9b900(void);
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
extern "C" TypeInfoRec DAT_143265cc0;

extern "C" void sub_1400db980(void) {
  Opaque_1400db980_r* r = (Opaque_1400db980_r*)(GetGlobal_9c980());
  hkpPhysicsDataTypeInfo.name = "hkpPhysicsData";
  hkpPhysicsDataTypeInfo.scopedName = "!hkpPhysicsData";
  hkpPhysicsDataTypeInfo.ctor = hkpPhysicsData_dtor_9b8e0;
  hkpPhysicsDataTypeInfo.dtor = sub_140b9b900;
  hkpPhysicsDataTypeInfo.result = r;
  hkpPhysicsDataTypeInfo.size = 0x28;
}
