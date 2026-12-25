// name: InitTypeInfo_hkpAngularDashpotAction  // src: GUESS (confidence: medium) (fills name, scoped name, ctor/dtor, result and size of a static Havok type-info record)
// sub_1400daba0 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432663d0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c7b0, object size)
// for the Havok class "hkpAngularDashpotAction".
#include "global_names.h"  // global names
struct Opaque_1400daba0_r;
extern "C" void* hkpAngularDashpotAction_getVtable(void);  // 140b9c7b0
extern "C" void hkpAngularDashpotAction_finishLoadedObject(void);  // 140b9b110
extern "C" void sub_140b9b150(void);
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
extern "C" TypeInfoRec DAT_1432663d0;

extern "C" void sub_1400daba0(void) {
  Opaque_1400daba0_r* r = (Opaque_1400daba0_r*)(hkpAngularDashpotAction_getVtable());
  hkpAngularDashpotActionTypeInfo.name = "hkpAngularDashpotAction";
  hkpAngularDashpotActionTypeInfo.scopedName = "!hkpAngularDashpotAction";
  hkpAngularDashpotActionTypeInfo.ctor = hkpAngularDashpotAction_finishLoadedObject;
  hkpAngularDashpotActionTypeInfo.dtor = sub_140b9b150;
  hkpAngularDashpotActionTypeInfo.result = r;
  hkpAngularDashpotActionTypeInfo.size = 0x60;
}
