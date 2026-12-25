// name: hkpReorientAction::InitTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot Havok type-info record for hkpReorientAction at startup)
// sub_1400dbd80 -- static-initializer thunk: fill the 6-slot type-info record at 0x143266010
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c9f0, object size)
// for the Havok class "hkpReorientAction".
#include "global_names.h"  // global names
struct Opaque_1400dbd80_r;
extern "C" void* hkpReorientAction_getVtable(void);  // 140b9c9f0
extern "C" void hkpReorientAction_finishLoadedObject(void);  // 140b9b2a0
extern "C" void sub_140b9b2e0(void);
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
extern "C" TypeInfoRec DAT_143266010;

extern "C" void sub_1400dbd80(void) {
  Opaque_1400dbd80_r* r = (Opaque_1400dbd80_r*)(hkpReorientAction_getVtable());
  hkpReorientActionTypeInfo.name = "hkpReorientAction";
  hkpReorientActionTypeInfo.scopedName = "!hkpReorientAction";
  hkpReorientActionTypeInfo.ctor = hkpReorientAction_finishLoadedObject;
  hkpReorientActionTypeInfo.dtor = sub_140b9b2e0;
  hkpReorientActionTypeInfo.result = r;
  hkpReorientActionTypeInfo.size = 0x70;
}
