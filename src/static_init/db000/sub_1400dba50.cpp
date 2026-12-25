// name: hkpPhysicsSystemWithContacts_TypeInfo_Init  // src: GUESS (confidence: high) (fills type-info record with the literal class name and "!" scoped name)
// sub_1400dba50 -- static-initializer thunk: fill the 6-slot type-info record at 0x143265c40
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c990, object size)
// for the Havok class "hkpPhysicsSystemWithContacts".
#include "global_names.h"  // global names
struct Opaque_1400dba50_r;
extern "C" void* hkpPhysicsSystemWithContacts_getVtable(void);  // 140b9c990
extern "C" void hkpPhysicsSystemWithContacts_finishLoadedObject(void);  // 140b9b640
extern "C" void sub_140b9b680(void);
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
extern "C" TypeInfoRec DAT_143265c40;

extern "C" void sub_1400dba50(void) {
  Opaque_1400dba50_r* r = (Opaque_1400dba50_r*)(hkpPhysicsSystemWithContacts_getVtable());
  hkpPhysicsSystemWithContactsTypeInfo.name = "hkpPhysicsSystemWithContacts";
  hkpPhysicsSystemWithContactsTypeInfo.scopedName = "!hkpPhysicsSystemWithContacts";
  hkpPhysicsSystemWithContactsTypeInfo.ctor = hkpPhysicsSystemWithContacts_finishLoadedObject;
  hkpPhysicsSystemWithContactsTypeInfo.dtor = sub_140b9b680;
  hkpPhysicsSystemWithContactsTypeInfo.result = r;
  hkpPhysicsSystemWithContactsTypeInfo.size = 0x78;
}
