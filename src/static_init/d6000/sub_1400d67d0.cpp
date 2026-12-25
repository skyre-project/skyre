// name: `dynamic initializer for 'hkpSphereShapeTypeInfo''  // src: LE_MAP (??__EhkpSphereShapeTypeInfo@@YAXXZ, matched by unique string "!hkpSphereShape")
// sub_1400d67d0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143261fe0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e680, object size)
// for the Havok class "hkpSphereShape".
#include "global_names.h"  // global names
struct Opaque_1400d67d0_r;
extern "C" void* GetGlobal_3e680(void);  // 140b3e680
extern "C" void hkpSphereShape_finishLoadedObject(void);  // 140b3d5e0
extern "C" void sub_140b3d620(void);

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
extern "C" TypeInfoRec DAT_143261fe0;

extern "C" void sub_1400d67d0(void) {
  Opaque_1400d67d0_r* r = (Opaque_1400d67d0_r*)(GetGlobal_3e680());
  hkpSphereShapeTypeInfo.name = "hkpSphereShape";
  hkpSphereShapeTypeInfo.scopedName = "!hkpSphereShape";
  hkpSphereShapeTypeInfo.ctor = hkpSphereShape_finishLoadedObject;
  hkpSphereShapeTypeInfo.dtor = sub_140b3d620;
  hkpSphereShapeTypeInfo.result = r;
  hkpSphereShapeTypeInfo.size = 0x38;
}
