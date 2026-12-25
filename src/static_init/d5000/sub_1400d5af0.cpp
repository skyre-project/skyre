// name: `dynamic initializer for 'hkpGroupFilterTypeInfo''  // src: LE_MAP (??__EhkpGroupFilterTypeInfo@@YAXXZ, matched by unique string "!hkpGroupFilter")
// sub_1400d5af0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143261670
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e5d0, object size)
// for the Havok class "hkpGroupFilter".
#include "global_names.h"  // global names
struct Opaque_1400d5af0_r;
extern "C" void* GetGlobal_3e5d0(void);  // 140b3e5d0
extern "C" void hkpGroupFilter_finishLoadedObject(void);  // 140b3d150
extern "C" void sub_140b3d1a0(void);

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
extern "C" TypeInfoRec DAT_143261670;

extern "C" void sub_1400d5af0(void) {
  Opaque_1400d5af0_r* r = (Opaque_1400d5af0_r*)(GetGlobal_3e5d0());
  hkpGroupFilterTypeInfo.name = "hkpGroupFilter";
  hkpGroupFilterTypeInfo.scopedName = "!hkpGroupFilter";
  hkpGroupFilterTypeInfo.ctor = hkpGroupFilter_finishLoadedObject;
  hkpGroupFilterTypeInfo.dtor = sub_140b3d1a0;
  hkpGroupFilterTypeInfo.result = r;
  hkpGroupFilterTypeInfo.size = 0x110;
}
