// name: `dynamic initializer for 'hkpConvexListShapeTypeInfo''  // src: LE_MAP (??__EhkpConvexListShapeTypeInfo@@YAXXZ, matched by unique string "!hkpConvexListShape")
// sub_1400d5530 -- static-initializer thunk: fill the 6-slot type-info record at 0x143262180
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e560, object size)
// for the Havok class "hkpConvexListShape".
#include "global_names.h"  // global names
struct Opaque_1400d5530_r;
extern "C" void* GetGlobal_3e560(void);  // 140b3e560
extern "C" void hkpConvexListShape_finishLoadedObject(void);  // 140b3d6a0
extern "C" void sub_140b3d6e0(void);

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
extern "C" TypeInfoRec DAT_143262180;

extern "C" void sub_1400d5530(void) {
  Opaque_1400d5530_r* r = (Opaque_1400d5530_r*)(GetGlobal_3e560());
  hkpConvexListShapeTypeInfo.name = "hkpConvexListShape";
  hkpConvexListShapeTypeInfo.scopedName = "!hkpConvexListShape";
  hkpConvexListShapeTypeInfo.ctor = hkpConvexListShape_finishLoadedObject;
  hkpConvexListShapeTypeInfo.dtor = sub_140b3d6e0;
  hkpConvexListShapeTypeInfo.result = r;
  hkpConvexListShapeTypeInfo.size = 0x80;
}
