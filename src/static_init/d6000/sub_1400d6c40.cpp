// name: `dynamic initializer for 'hkpPlaneShapeTypeInfo''  // src: LE_MAP (??__EhkpPlaneShapeTypeInfo@@YAXXZ, matched by unique string "!hkpPlaneShape")
// sub_1400d6c40 -- static-initializer thunk: fill the 6-slot type-info record at 0x143262800
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3f830, object size)
// for the Havok class "hkpPlaneShape".
#include "global_names.h"  // global names
struct Opaque_1400d6c40_r;
extern "C" void* GetGlobal_3f830(void);  // 140b3f830
extern "C" void hkpPlaneShape_finishLoadedObject(void);  // 140b3f200
extern "C" void sub_140b3f240(void);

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
extern "C" TypeInfoRec DAT_143262800;

extern "C" void sub_1400d6c40(void) {
  Opaque_1400d6c40_r* r = (Opaque_1400d6c40_r*)(GetGlobal_3f830());
  hkpPlaneShapeTypeInfo.name = "hkpPlaneShape";
  hkpPlaneShapeTypeInfo.scopedName = "!hkpPlaneShape";
  hkpPlaneShapeTypeInfo.ctor = hkpPlaneShape_finishLoadedObject;
  hkpPlaneShapeTypeInfo.dtor = sub_140b3f240;
  hkpPlaneShapeTypeInfo.result = r;
  hkpPlaneShapeTypeInfo.size = 0x50;
}
