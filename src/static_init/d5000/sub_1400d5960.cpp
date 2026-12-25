// name: `dynamic initializer for 'hkpCylinderShapeTypeInfo''  // src: LE_MAP (??__EhkpCylinderShapeTypeInfo@@YAXXZ, matched by unique string "!hkpCylinderShape")
// sub_1400d5960 -- static-initializer thunk: fill the 6-slot type-info record at 0x143261f60
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e5a0, object size)
// for the Havok class "hkpCylinderShape".
#include "global_names.h"  // global names
struct Opaque_1400d5960_r;
extern "C" void* hkpCylinderShape_getVtable(void);  // 140b3e5a0
extern "C" void hkpCylinderShape_hkpCylinderShape_IfNotNull(void);  // 140b3d5b0
extern "C" void sub_140b3d5c0(void);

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
extern "C" TypeInfoRec DAT_143261f60;

extern "C" void sub_1400d5960(void) {
  Opaque_1400d5960_r* r = (Opaque_1400d5960_r*)(hkpCylinderShape_getVtable());
  hkpCylinderShapeTypeInfo.name = "hkpCylinderShape";
  hkpCylinderShapeTypeInfo.scopedName = "!hkpCylinderShape";
  hkpCylinderShapeTypeInfo.ctor = hkpCylinderShape_hkpCylinderShape_IfNotNull;
  hkpCylinderShapeTypeInfo.dtor = sub_140b3d5c0;
  hkpCylinderShapeTypeInfo.result = r;
  hkpCylinderShapeTypeInfo.size = 0x70;
}
