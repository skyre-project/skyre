// name: `dynamic initializer for 'hkpTransformShapeTypeInfo''  // src: LE_MAP (??__EhkpTransformShapeTypeInfo@@YAXXZ, matched by unique string "!hkpTransformShape")
// sub_1400d68a0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143262470
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e690, object size)
// for the Havok class "hkpTransformShape".
#include "global_names.h"  // global names
struct Opaque_1400d68a0_r;
extern "C" void* GetGlobal_3e690(void);  // 140b3e690
extern "C" void hkpTransformShape_finishLoadedObject(void);  // 140b3d840
extern "C" void sub_140b3d880(void);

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
extern "C" TypeInfoRec DAT_143262470;

extern "C" void sub_1400d68a0(void) {
  Opaque_1400d68a0_r* r = (Opaque_1400d68a0_r*)(GetGlobal_3e690());
  hkpTransformShapeTypeInfo.name = "hkpTransformShape";
  hkpTransformShapeTypeInfo.scopedName = "!hkpTransformShape";
  hkpTransformShapeTypeInfo.ctor = hkpTransformShape_finishLoadedObject;
  hkpTransformShapeTypeInfo.dtor = sub_140b3d880;
  hkpTransformShapeTypeInfo.result = r;
  hkpTransformShapeTypeInfo.size = 0x90;
}
