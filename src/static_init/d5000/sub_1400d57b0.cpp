// name: `dynamic initializer for 'hkpConvexTranslateShapeTypeInfo''  // src: LE_MAP (??__EhkpConvexTranslateShapeTypeInfo@@YAXXZ, matched by unique string "!hkpConvexTranslateShape")
// sub_1400d57b0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143261e60
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e580, object size)
// for the Havok class "hkpConvexTranslateShape".
#include "global_names.h"  // global names
struct Opaque_1400d57b0_r;
extern "C" void* GetGlobal_3e580(void);  // 140b3e580
extern "C" void hkpConvexTranslateShape_finishLoadedObject(void);  // 140b3d510
extern "C" void sub_140b3d550(void);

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
extern "C" TypeInfoRec DAT_143261e60;

extern "C" void sub_1400d57b0(void) {
  Opaque_1400d57b0_r* r = (Opaque_1400d57b0_r*)(GetGlobal_3e580());
  hkpConvexTranslateShapeTypeInfo.name = "hkpConvexTranslateShape";
  hkpConvexTranslateShapeTypeInfo.scopedName = "!hkpConvexTranslateShape";
  hkpConvexTranslateShapeTypeInfo.ctor = hkpConvexTranslateShape_finishLoadedObject;
  hkpConvexTranslateShapeTypeInfo.dtor = sub_140b3d550;
  hkpConvexTranslateShapeTypeInfo.result = r;
  hkpConvexTranslateShapeTypeInfo.size = 0x50;
}
