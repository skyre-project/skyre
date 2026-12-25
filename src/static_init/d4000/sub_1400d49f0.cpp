// name: `dynamic initializer for 'hkMemoryResourceHandleTypeInfo''  // src: LE_MAP (??__EhkMemoryResourceHandleTypeInfo@@YAXXZ, matched by unique string "!hkMemoryResourceHandle")
// sub_1400d49f0 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432611d0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b2f410, object size)
// for the Havok class "hkMemoryResourceHandle".
#include "global_names.h"  // global names
struct Opaque_1400d49f0_r;
extern "C" void* hkMemoryResourceHandle_getVtable(void);  // 140b2f410
extern "C" void hkMemoryResourceHandle_hkMemoryResourceHandle_IfNotNull(void);  // 140b2f210
extern "C" void sub_140b2f220(void);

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
extern "C" TypeInfoRec DAT_1432611d0;

extern "C" void sub_1400d49f0(void) {
  Opaque_1400d49f0_r* r = (Opaque_1400d49f0_r*)(hkMemoryResourceHandle_getVtable());
  hkMemoryResourceHandleTypeInfo.name = "hkMemoryResourceHandle";
  hkMemoryResourceHandleTypeInfo.scopedName = "!hkMemoryResourceHandle";
  hkMemoryResourceHandleTypeInfo.ctor = hkMemoryResourceHandle_hkMemoryResourceHandle_IfNotNull;
  hkMemoryResourceHandleTypeInfo.dtor = sub_140b2f220;
  hkMemoryResourceHandleTypeInfo.result = r;
  hkMemoryResourceHandleTypeInfo.size = 0x30;
}
