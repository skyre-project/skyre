// name: `dynamic initializer for 'hkpConvexTransformShapeTypeInfo''  // src: LE_MAP (??__EhkpConvexTransformShapeTypeInfo@@YAXXZ, matched by unique string "!hkpConvexTransformShape")
// sub_1400d56e0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143261de0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e570, object size)
// for the Havok class "hkpConvexTransformShape".
#include "global_names.h"  // global names
struct Opaque_1400d56e0_r;
extern "C" void* GetGlobal_3e570(void);  // 140b3e570
extern "C" void hkpConvexTransformShape_finishLoadedObject(void);  // 140b3d4b0
extern "C" void sub_140b3d4f0(void);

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
extern "C" TypeInfoRec DAT_143261de0;

extern "C" void sub_1400d56e0(void) {
  Opaque_1400d56e0_r* r = (Opaque_1400d56e0_r*)(GetGlobal_3e570());
  hkpConvexTransformShapeTypeInfo.name = "hkpConvexTransformShape";
  hkpConvexTransformShapeTypeInfo.scopedName = "!hkpConvexTransformShape";
  hkpConvexTransformShapeTypeInfo.ctor = hkpConvexTransformShape_finishLoadedObject;
  hkpConvexTransformShapeTypeInfo.dtor = sub_140b3d4f0;
  hkpConvexTransformShapeTypeInfo.result = r;
  hkpConvexTransformShapeTypeInfo.size = 0x80;
}
