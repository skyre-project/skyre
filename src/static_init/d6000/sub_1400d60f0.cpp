// name: `dynamic initializer for 'hkpNullCollisionFilterTypeInfo''  // src: LE_MAP (??__EhkpNullCollisionFilterTypeInfo@@YAXXZ, matched by unique string "!hkpNullCollisionFilter")
// sub_1400d60f0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143261770
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e640, object size)
// for the Havok class "hkpNullCollisionFilter".
#include "global_names.h"  // global names
struct Opaque_1400d60f0_r;
extern "C" void* GetGlobal_3e640(void);  // 140b3e640
extern "C" void hkpNullCollisionFilter_finishLoadedObject(void);  // 140b3d230
extern "C" void sub_140b3d280(void);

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
extern "C" TypeInfoRec DAT_143261770;

extern "C" void sub_1400d60f0(void) {
  Opaque_1400d60f0_r* r = (Opaque_1400d60f0_r*)(GetGlobal_3e640());
  hkpNullCollisionFilterTypeInfo.name = "hkpNullCollisionFilter";
  hkpNullCollisionFilterTypeInfo.scopedName = "!hkpNullCollisionFilter";
  hkpNullCollisionFilterTypeInfo.ctor = hkpNullCollisionFilter_finishLoadedObject;
  hkpNullCollisionFilterTypeInfo.dtor = sub_140b3d280;
  hkpNullCollisionFilterTypeInfo.result = r;
  hkpNullCollisionFilterTypeInfo.size = 0x48;
}
