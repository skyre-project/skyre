// name: `dynamic initializer for 'hkpMultiRayShapeTypeInfo''  // src: LE_MAP (??__EhkpMultiRayShapeTypeInfo@@YAXXZ, matched by unique string "!hkpMultiRayShape")
// sub_1400d5ef0 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432623a0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e620, object size)
// for the Havok class "hkpMultiRayShape".
#include "global_names.h"  // global names
struct Opaque_1400d5ef0_r;
extern "C" void* GetGlobal_3e620(void);  // 140b3e620
extern "C" void hkpMultiRayShape_finishLoadedObject(void);  // 140b3d7e0
extern "C" void sub_140b3d820(void);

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
extern "C" TypeInfoRec DAT_1432623a0;

extern "C" void sub_1400d5ef0(void) {
  Opaque_1400d5ef0_r* r = (Opaque_1400d5ef0_r*)(GetGlobal_3e620());
  hkpMultiRayShapeTypeInfo.name = "hkpMultiRayShape";
  hkpMultiRayShapeTypeInfo.scopedName = "!hkpMultiRayShape";
  hkpMultiRayShapeTypeInfo.ctor = hkpMultiRayShape_finishLoadedObject;
  hkpMultiRayShapeTypeInfo.dtor = sub_140b3d820;
  hkpMultiRayShapeTypeInfo.result = r;
  hkpMultiRayShapeTypeInfo.size = 0x38;
}
