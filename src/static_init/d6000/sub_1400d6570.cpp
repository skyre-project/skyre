// name: `dynamic initializer for 'hkpShapeInfoTypeInfo''  // src: LE_MAP (??__EhkpShapeInfoTypeInfo@@YAXXZ, matched by unique string "!hkpShapeInfo")
// sub_1400d6570 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432626b0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e660, object size)
// for the Havok class "hkpShapeInfo".
#include "global_names.h"  // global names
struct Opaque_1400d6570_r;
extern "C" void* GetGlobal_3e660(void);  // 140b3e660
extern "C" void hkpShapeInfo_dtor_3d8d0(void);  // 140b3d8d0
extern "C" void sub_140b3d8f0(void);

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
extern "C" TypeInfoRec DAT_1432626b0;

extern "C" void sub_1400d6570(void) {
  Opaque_1400d6570_r* r = (Opaque_1400d6570_r*)(GetGlobal_3e660());
  hkpShapeInfoTypeInfo.name = "hkpShapeInfo";
  hkpShapeInfoTypeInfo.scopedName = "!hkpShapeInfo";
  hkpShapeInfoTypeInfo.ctor = hkpShapeInfo_dtor_3d8d0;
  hkpShapeInfoTypeInfo.dtor = sub_140b3d8f0;
  hkpShapeInfoTypeInfo.result = r;
  hkpShapeInfoTypeInfo.size = 0x80;
}
