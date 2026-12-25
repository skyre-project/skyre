// name: `dynamic initializer for 'hkbVariableBindingSetTypeInfo''  // src: LE_MAP (??__EhkbVariableBindingSetTypeInfo@@YAXXZ, matched by unique string "!hkbVariableBindingSet")
// sub_1400d44f0 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432609b0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6fd0, object size)
// for the Havok class "hkbVariableBindingSet".
#include "global_names.h"  // global names
struct Opaque_1400d44f0_r;
extern "C" void* GetGlobal_e6fd0(void);  // 140ae6fd0
extern "C" void hkbVariableBindingSet_dtor_dfdb0(void);  // 140adfdb0
extern "C" void sub_140adfdd0(void);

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
extern "C" TypeInfoRec DAT_1432609b0;

extern "C" void sub_1400d44f0(void) {
  Opaque_1400d44f0_r* r = (Opaque_1400d44f0_r*)(GetGlobal_e6fd0());
  hkbVariableBindingSetTypeInfo.name = "hkbVariableBindingSet";
  hkbVariableBindingSetTypeInfo.scopedName = "!hkbVariableBindingSet";
  hkbVariableBindingSetTypeInfo.ctor = hkbVariableBindingSet_dtor_dfdb0;
  hkbVariableBindingSetTypeInfo.dtor = sub_140adfdd0;
  hkbVariableBindingSetTypeInfo.result = r;
  hkbVariableBindingSetTypeInfo.size = 0x28;
}
