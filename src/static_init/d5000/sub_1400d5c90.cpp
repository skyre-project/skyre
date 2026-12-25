// name: `dynamic initializer for 'hkpListShapeTypeInfo''  // src: LE_MAP (??__EhkpListShapeTypeInfo@@YAXXZ, matched by unique string "!hkpListShape")
// sub_1400d5c90 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432619d0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e5e0, object size)
// for the Havok class "hkpListShape".
#include "global_names.h"  // global names
struct Opaque_1400d5c90_r;
extern "C" void* hkpListShape_getVtable(void);  // 140b3e5e0
extern "C" void hkpListShape_hkpListShape_IfNotNull(void);  // 140b3d2e0
extern "C" void sub_140b3d2f0(void);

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
extern "C" TypeInfoRec DAT_1432619d0;

extern "C" void sub_1400d5c90(void) {
  Opaque_1400d5c90_r* r = (Opaque_1400d5c90_r*)(hkpListShape_getVtable());
  hkpListShapeTypeInfo.name = "hkpListShape";
  hkpListShapeTypeInfo.scopedName = "!hkpListShape";
  hkpListShapeTypeInfo.ctor = hkpListShape_hkpListShape_IfNotNull;
  hkpListShapeTypeInfo.dtor = sub_140b3d2f0;
  hkpListShapeTypeInfo.result = r;
  hkpListShapeTypeInfo.size = 0x90;
}
