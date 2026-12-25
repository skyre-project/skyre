// name: `dynamic initializer for 'hkpTriangleShapeTypeInfo''  // src: LE_MAP (??__EhkpTriangleShapeTypeInfo@@YAXXZ, matched by unique string "!hkpTriangleShape")
// sub_1400d6970 -- static-initializer thunk: fill the 6-slot type-info record at 0x143262060
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e6a0, object size)
// for the Havok class "hkpTriangleShape".
#include "global_names.h"  // global names
struct Opaque_1400d6970_r;
extern "C" void* GetGlobal_3e6a0(void);  // 140b3e6a0
extern "C" void hkpTriangleShape_finishLoadedObject(void);  // 140b3d640
extern "C" void sub_140b3d680(void);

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
extern "C" TypeInfoRec DAT_143262060;

extern "C" void sub_1400d6970(void) {
  Opaque_1400d6970_r* r = (Opaque_1400d6970_r*)(GetGlobal_3e6a0());
  hkpTriangleShapeTypeInfo.name = "hkpTriangleShape";
  hkpTriangleShapeTypeInfo.scopedName = "!hkpTriangleShape";
  hkpTriangleShapeTypeInfo.ctor = hkpTriangleShape_finishLoadedObject;
  hkpTriangleShapeTypeInfo.dtor = sub_140b3d680;
  hkpTriangleShapeTypeInfo.result = r;
  hkpTriangleShapeTypeInfo.size = 0x70;
}
