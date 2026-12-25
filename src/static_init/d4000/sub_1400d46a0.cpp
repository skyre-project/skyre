// name: `dynamic initializer for 'hkbVariableValueSetTypeInfo''  // src: LE_MAP (??__EhkbVariableValueSetTypeInfo@@YAXXZ, matched by unique string "!hkbVariableValueSet")
// sub_1400d46a0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143260ad0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6fe0, object size)
// for the Havok class "hkbVariableValueSet".
#include "global_names.h"  // global names
struct Opaque_1400d46a0_r;
extern "C" void* GetGlobal_e6fe0(void);  // 140ae6fe0
extern "C" void hkbVariableValueSet_dtor_dfe00(void);  // 140adfe00
extern "C" void sub_140adfe20(void);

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
extern "C" TypeInfoRec DAT_143260ad0;

extern "C" void sub_1400d46a0(void) {
  Opaque_1400d46a0_r* r = (Opaque_1400d46a0_r*)(GetGlobal_e6fe0());
  hkbVariableValueSetTypeInfo.name = "hkbVariableValueSet";
  hkbVariableValueSetTypeInfo.scopedName = "!hkbVariableValueSet";
  hkbVariableValueSetTypeInfo.ctor = hkbVariableValueSet_dtor_dfe00;
  hkbVariableValueSetTypeInfo.dtor = sub_140adfe20;
  hkbVariableValueSetTypeInfo.result = r;
  hkbVariableValueSetTypeInfo.size = 0x40;
}
