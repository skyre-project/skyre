// name: InitHkpMotorActionTypeInfo  // src: GUESS (confidence: medium) (fills the 6-slot record with "hkpMotorAction" name, ctor/dtor, size 0x60; static-init thunk)
// sub_1400db710 -- static-initializer thunk: fill the 6-slot type-info record at 0x143265a80
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c900, object size)
// for the Havok class "hkpMotorAction".
#include "global_names.h"  // global names
struct Opaque_1400db710_r;
extern "C" void* hkpMotorAction_getVtable(void);  // 140b9c900
extern "C" void hkpMotorAction_finishLoadedObject(void);  // 140b9b1d0
extern "C" void sub_140b9b210(void);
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
extern "C" TypeInfoRec DAT_143265a80;

extern "C" void sub_1400db710(void) {
  Opaque_1400db710_r* r = (Opaque_1400db710_r*)(hkpMotorAction_getVtable());
  hkpMotorActionTypeInfo.name = "hkpMotorAction";
  hkpMotorActionTypeInfo.scopedName = "!hkpMotorAction";
  hkpMotorActionTypeInfo.ctor = hkpMotorAction_finishLoadedObject;
  hkpMotorActionTypeInfo.dtor = sub_140b9b210;
  hkpMotorActionTypeInfo.result = r;
  hkpMotorActionTypeInfo.size = 0x60;
}
