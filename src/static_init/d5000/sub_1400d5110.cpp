// name: `dynamic initializer for 'hkpCapsuleShapeTypeInfo''  // src: LE_MAP (??__EhkpCapsuleShapeTypeInfo@@YAXXZ, matched by unique string "!hkpCapsuleShape")
// sub_1400d5110 -- static-initializer thunk: fill the 6-slot type-info record at 0x143261d60
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e540, object size)
// for the Havok class "hkpCapsuleShape".
#include "global_names.h"  // global names
struct Opaque_1400d5110_r;
extern "C" void* GetGlobal_3e540(void);  // 140b3e540
extern "C" void hkpCapsuleShape_ctor_3d450(void);  // 140b3d450
extern "C" void sub_140b3d490(void);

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
extern "C" TypeInfoRec DAT_143261d60;

extern "C" void sub_1400d5110(void) {
  Opaque_1400d5110_r* r = (Opaque_1400d5110_r*)(GetGlobal_3e540());
  hkpCapsuleShapeTypeInfo.name = "hkpCapsuleShape";
  hkpCapsuleShapeTypeInfo.scopedName = "!hkpCapsuleShape";
  hkpCapsuleShapeTypeInfo.ctor = hkpCapsuleShape_ctor_3d450;
  hkpCapsuleShapeTypeInfo.dtor = sub_140b3d490;
  hkpCapsuleShapeTypeInfo.result = r;
  hkpCapsuleShapeTypeInfo.size = 0x50;
}
