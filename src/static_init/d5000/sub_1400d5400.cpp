// name: `dynamic initializer for 'hkpCollisionFilterListTypeInfo''  // src: LE_MAP (??__EhkpCollisionFilterListTypeInfo@@YAXXZ, matched by unique string "!hkpCollisionFilterList")
// sub_1400d5400 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432616f0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e550, object size)
// for the Havok class "hkpCollisionFilterList".
#include "global_names.h"  // global names
struct Opaque_1400d5400_r;
extern "C" void* GetGlobal_3e550(void);  // 140b3e550
extern "C" void hkpCollisionFilterList_finishLoadedObject(void);  // 140b3d1c0
extern "C" void sub_140b3d210(void);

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
extern "C" TypeInfoRec DAT_1432616f0;

extern "C" void sub_1400d5400(void) {
  Opaque_1400d5400_r* r = (Opaque_1400d5400_r*)(GetGlobal_3e550());
  hkpCollisionFilterListTypeInfo.name = "hkpCollisionFilterList";
  hkpCollisionFilterListTypeInfo.scopedName = "!hkpCollisionFilterList";
  hkpCollisionFilterListTypeInfo.ctor = hkpCollisionFilterList_finishLoadedObject;
  hkpCollisionFilterListTypeInfo.dtor = sub_140b3d210;
  hkpCollisionFilterListTypeInfo.result = r;
  hkpCollisionFilterListTypeInfo.size = 0x58;
}
