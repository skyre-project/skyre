// name: `dynamic initializer for 'hkpMultiSphereShapeTypeInfo''  // src: LE_MAP (??__EhkpMultiSphereShapeTypeInfo@@YAXXZ, matched by unique string "!hkpMultiSphereShape")
// sub_1400d5fc0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143262200
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e630, object size)
// for the Havok class "hkpMultiSphereShape".
#include "global_names.h"  // global names
struct Opaque_1400d5fc0_r;
extern "C" void* GetGlobal_3e630(void);  // 140b3e630
extern "C" void hkpMultiSphereShape_finishLoadedObject(void);  // 140b3d700
extern "C" void sub_140b3d740(void);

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
extern "C" TypeInfoRec DAT_143262200;

extern "C" void sub_1400d5fc0(void) {
  Opaque_1400d5fc0_r* r = (Opaque_1400d5fc0_r*)(GetGlobal_3e630());
  hkpMultiSphereShapeTypeInfo.name = "hkpMultiSphereShape";
  hkpMultiSphereShapeTypeInfo.scopedName = "!hkpMultiSphereShape";
  hkpMultiSphereShapeTypeInfo.ctor = hkpMultiSphereShape_finishLoadedObject;
  hkpMultiSphereShapeTypeInfo.dtor = sub_140b3d740;
  hkpMultiSphereShapeTypeInfo.result = r;
  hkpMultiSphereShapeTypeInfo.size = 0xb0;
}
