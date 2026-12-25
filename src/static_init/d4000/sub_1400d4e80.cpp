// name: `dynamic initializer for 'hkpBoxShapeTypeInfo''  // src: LE_MAP (??__EhkpBoxShapeTypeInfo@@YAXXZ, matched by unique string "!hkpBoxShape")
// sub_1400d4e80 -- static-initializer thunk: fill the 6-slot type-info record at 0x143261ce0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e520, object size)
// for the Havok class "hkpBoxShape".
#include "global_names.h"  // global names
struct Opaque_1400d4e80_r;
extern "C" void* GetGlobal_3e520(void);  // 140b3e520
extern "C" void hkpBoxShape_finishLoadedObject(void);  // 140b3d3f0
extern "C" void sub_140b3d430(void);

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
extern "C" TypeInfoRec DAT_143261ce0;

extern "C" void sub_1400d4e80(void) {
  Opaque_1400d4e80_r* r = (Opaque_1400d4e80_r*)(GetGlobal_3e520());
  hkpBoxShapeTypeInfo.name = "hkpBoxShape";
  hkpBoxShapeTypeInfo.scopedName = "!hkpBoxShape";
  hkpBoxShapeTypeInfo.ctor = hkpBoxShape_finishLoadedObject;
  hkpBoxShapeTypeInfo.dtor = sub_140b3d430;
  hkpBoxShapeTypeInfo.result = r;
  hkpBoxShapeTypeInfo.size = 0x40;
}
