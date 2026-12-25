// name: `dynamic initializer for 'hkpDefaultConvexListFilterTypeInfo''  // src: LE_MAP (??__EhkpDefaultConvexListFilterTypeInfo@@YAXXZ, matched by unique string "!hkpDefaultConvexListFilter")
// sub_1400d5a20 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432615f0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e5c0, object size)
// for the Havok class "hkpDefaultConvexListFilter".
#include "global_names.h"  // global names
struct Opaque_1400d5a20_r;
extern "C" void* GetGlobal_3e5c0(void);  // 140b3e5c0
extern "C" void hkpDefaultConvexListFilter_dtor_3d110(void);  // 140b3d110
extern "C" void sub_140b3d130(void);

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
extern "C" TypeInfoRec DAT_1432615f0;

extern "C" void sub_1400d5a20(void) {
  Opaque_1400d5a20_r* r = (Opaque_1400d5a20_r*)(GetGlobal_3e5c0());
  hkpDefaultConvexListFilterTypeInfo.name = "hkpDefaultConvexListFilter";
  hkpDefaultConvexListFilterTypeInfo.scopedName = "!hkpDefaultConvexListFilter";
  hkpDefaultConvexListFilterTypeInfo.ctor = hkpDefaultConvexListFilter_dtor_3d110;
  hkpDefaultConvexListFilterTypeInfo.dtor = sub_140b3d130;
  hkpDefaultConvexListFilterTypeInfo.result = r;
  hkpDefaultConvexListFilterTypeInfo.size = 0x10;
}
