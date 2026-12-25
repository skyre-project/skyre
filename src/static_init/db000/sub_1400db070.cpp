// name: InitHkpDashpotActionTypeInfo  // src: GUESS (confidence: medium) (static initializer filling the 6-slot record with "hkpDashpotAction" name, ctor/dtor, size 0x80)
// sub_1400db070 -- static-initializer thunk: fill the 6-slot type-info record at 0x143265b10
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c840, object size)
// for the Havok class "hkpDashpotAction".
#include "global_names.h"  // global names
struct Opaque_1400db070_r;
extern "C" void* hkpDashpotAction_getVtable(void);  // 140b9c840
extern "C" void hkpDashpotAction_finishLoadedObject(void);  // 140b9b170
extern "C" void sub_140b9b1b0(void);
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
extern "C" TypeInfoRec DAT_143265b10;

extern "C" void sub_1400db070(void) {
  Opaque_1400db070_r* r = (Opaque_1400db070_r*)(hkpDashpotAction_getVtable());
  hkpDashpotActionTypeInfo.name = "hkpDashpotAction";
  hkpDashpotActionTypeInfo.scopedName = "!hkpDashpotAction";
  hkpDashpotActionTypeInfo.ctor = hkpDashpotAction_finishLoadedObject;
  hkpDashpotActionTypeInfo.dtor = sub_140b9b1b0;
  hkpDashpotActionTypeInfo.result = r;
  hkpDashpotActionTypeInfo.size = 0x80;
}
