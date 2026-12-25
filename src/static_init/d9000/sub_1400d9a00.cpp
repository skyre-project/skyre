// name: InitHkpRigidBodyTypeInfo  // src: GUESS (confidence: medium) (static initializer filling a 6-slot record with "hkpRigidBody" name strings, ctor/dtor, and size 0x2)
// sub_1400d9a00 -- static-initializer thunk: fill the 6-slot type-info record at 0x143264880
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b52fa0, object size)
// for the Havok class "hkpRigidBody".
#include "global_names.h"  // global names
struct Opaque_1400d9a00_r;
extern "C" void* hkpRigidBody_getVtable(void);  // 140b52fa0
extern "C" void hkpRigidBody_hkpRigidBody_IfNotNull(void);  // 140b51100
extern "C" void sub_140b51110(void);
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
extern "C" TypeInfoRec DAT_143264880;

extern "C" void sub_1400d9a00(void) {
  Opaque_1400d9a00_r* r = (Opaque_1400d9a00_r*)(hkpRigidBody_getVtable());
  hkpRigidBodyTypeInfo.name = "hkpRigidBody";
  hkpRigidBodyTypeInfo.scopedName = "!hkpRigidBody";
  hkpRigidBodyTypeInfo.ctor = hkpRigidBody_hkpRigidBody_IfNotNull;
  hkpRigidBodyTypeInfo.dtor = sub_140b51110;
  hkpRigidBodyTypeInfo.result = r;
  hkpRigidBodyTypeInfo.size = 0x2d0;
}
