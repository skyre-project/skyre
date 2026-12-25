// name: hkpMouseSpringAction_RegisterTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot Havok type-info record with the class name, ctor/dtor, and size 0x90)
// sub_1400db8b0 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432659b0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c950, object size)
// for the Havok class "hkpMouseSpringAction".
#include "global_names.h"  // global names
struct Opaque_1400db8b0_r;
extern "C" void* hkpMouseSpringAction_getVtable(void);  // 140b9c950
extern "C" void hkpMouseSpringAction_finishLoadedObject(void);  // 140b9b230
extern "C" void sub_140b9b280(void);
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
extern "C" TypeInfoRec DAT_1432659b0;

extern "C" void sub_1400db8b0(void) {
  Opaque_1400db8b0_r* r = (Opaque_1400db8b0_r*)(hkpMouseSpringAction_getVtable());
  hkpMouseSpringActionTypeInfo.name = "hkpMouseSpringAction";
  hkpMouseSpringActionTypeInfo.scopedName = "!hkpMouseSpringAction";
  hkpMouseSpringActionTypeInfo.ctor = hkpMouseSpringAction_finishLoadedObject;
  hkpMouseSpringActionTypeInfo.dtor = sub_140b9b280;
  hkpMouseSpringActionTypeInfo.result = r;
  hkpMouseSpringActionTypeInfo.size = 0x90;
}
