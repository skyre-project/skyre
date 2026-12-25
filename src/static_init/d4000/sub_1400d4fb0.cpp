// name: `dynamic initializer for 'hkpBvShapeTypeInfo''  // src: LE_MAP (??__EhkpBvShapeTypeInfo@@YAXXZ, matched by unique string "!hkpBvShape")
// sub_1400d4fb0 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432622d0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e530, object size)
// for the Havok class "hkpBvShape".
#include "global_names.h"  // global names
struct Opaque_1400d4fb0_r;
extern "C" void* GetGlobal_3e530(void);  // 140b3e530
extern "C" void hkpBvShape_finishLoadedObject(void);  // 140b3d760
extern "C" void sub_140b3d7a0(void);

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
extern "C" TypeInfoRec DAT_1432622d0;

extern "C" void sub_1400d4fb0(void) {
  Opaque_1400d4fb0_r* r = (Opaque_1400d4fb0_r*)(GetGlobal_3e530());
  hkpBvShapeTypeInfo.name = "hkpBvShape";
  hkpBvShapeTypeInfo.scopedName = "!hkpBvShape";
  hkpBvShapeTypeInfo.ctor = hkpBvShape_finishLoadedObject;
  hkpBvShapeTypeInfo.dtor = sub_140b3d7a0;
  hkpBvShapeTypeInfo.result = r;
  hkpBvShapeTypeInfo.size = 0x38;
}
