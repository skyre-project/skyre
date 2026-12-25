// name: `dynamic initializer for 'hkpCompressedSampledHeightFieldShapeTypeInfo''  // src: LE_MAP (??__EhkpCompressedSampledHeightFieldShapeTypeInfo@@YAXXZ, matched by unique string "!hkpCompressedSampledHeightFieldShape")
// sub_1400d6b10 -- static-initializer thunk: fill the 6-slot type-info record at 0x143262780
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3f820, object size)
// for the Havok class "hkpCompressedSampledHeightFieldShape".
#include "global_names.h"  // global names
struct Opaque_1400d6b10_r;
extern "C" void* GetGlobal_3f820(void);  // 140b3f820
extern "C" void hkpCompressedSampledHeightFieldShape_finishLoadedObject(void);  // 140b3f190
extern "C" void sub_140b3f1e0(void);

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
extern "C" TypeInfoRec DAT_143262780;

extern "C" void sub_1400d6b10(void) {
  Opaque_1400d6b10_r* r = (Opaque_1400d6b10_r*)(GetGlobal_3f820());
  hkpCompressedSampledHeightFieldShapeTypeInfo.name = "hkpCompressedSampledHeightFieldShape";
  hkpCompressedSampledHeightFieldShapeTypeInfo.scopedName = "!hkpCompressedSampledHeightFieldShape";
  hkpCompressedSampledHeightFieldShapeTypeInfo.ctor = hkpCompressedSampledHeightFieldShape_finishLoadedObject;
  hkpCompressedSampledHeightFieldShapeTypeInfo.dtor = sub_140b3f1e0;
  hkpCompressedSampledHeightFieldShapeTypeInfo.result = r;
  hkpCompressedSampledHeightFieldShapeTypeInfo.size = 0x90;
}
