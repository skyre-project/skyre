// name: `dynamic initializer for 'hkMemoryResourceContainerTypeInfo''  // src: LE_MAP (??__EhkMemoryResourceContainerTypeInfo@@YAXXZ, matched by unique string "!hkMemoryResourceContainer")
// sub_1400d48b0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143261250
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b2f3f0, object size)
// for the Havok class "hkMemoryResourceContainer".
#include "global_names.h"  // global names
struct Opaque_1400d48b0_r;
extern "C" void* hkMemoryResourceContainer_getVtable(void);  // 140b2f3f0
extern "C" void hkMemoryResourceContainer_hkMemoryResourceContainer_IfNotNull(void);  // 140b2f230
extern "C" void sub_140b2f240(void);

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
extern "C" TypeInfoRec DAT_143261250;

extern "C" void sub_1400d48b0(void) {
  Opaque_1400d48b0_r* r = (Opaque_1400d48b0_r*)(hkMemoryResourceContainer_getVtable());
  hkMemoryResourceContainerTypeInfo.name = "hkMemoryResourceContainer";
  hkMemoryResourceContainerTypeInfo.scopedName = "!hkMemoryResourceContainer";
  hkMemoryResourceContainerTypeInfo.ctor = hkMemoryResourceContainer_hkMemoryResourceContainer_IfNotNull;
  hkMemoryResourceContainerTypeInfo.dtor = sub_140b2f240;
  hkMemoryResourceContainerTypeInfo.result = r;
  hkMemoryResourceContainerTypeInfo.size = 0x40;
}
