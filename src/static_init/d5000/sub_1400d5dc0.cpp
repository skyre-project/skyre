// name: `dynamic initializer for 'hkpMoppBvTreeShapeTypeInfo''  // src: LE_MAP (??__EhkpMoppBvTreeShapeTypeInfo@@YAXXZ, matched by unique string "!hkpMoppBvTreeShape")
// sub_1400d5dc0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143261c10
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e600, object size)
// for the Havok class "hkpMoppBvTreeShape".
#include "global_names.h"  // global names
struct Opaque_1400d5dc0_r;
extern "C" void* hkpMoppBvTreeShape_getVtable(void);  // 140b3e600
extern "C" void hkpMoppBvTreeShape_hkpMoppBvTreeShape_IfNotNull(void);  // 140b3d3c0
extern "C" void sub_140b3d3d0(void);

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
extern "C" TypeInfoRec DAT_143261c10;

extern "C" void sub_1400d5dc0(void) {
  Opaque_1400d5dc0_r* r = (Opaque_1400d5dc0_r*)(hkpMoppBvTreeShape_getVtable());
  hkpMoppBvTreeShapeTypeInfo.name = "hkpMoppBvTreeShape";
  hkpMoppBvTreeShapeTypeInfo.scopedName = "!hkpMoppBvTreeShape";
  hkpMoppBvTreeShapeTypeInfo.ctor = hkpMoppBvTreeShape_hkpMoppBvTreeShape_IfNotNull;
  hkpMoppBvTreeShapeTypeInfo.dtor = sub_140b3d3d0;
  hkpMoppBvTreeShapeTypeInfo.result = r;
  hkpMoppBvTreeShapeTypeInfo.size = 0x70;
}
