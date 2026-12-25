// name: _GLOBAL__sub_I_85000_BSFixedStringInit  // src: GUESS (confidence: medium) (static-init thunk: calls BSFixedString ctor on a global with null descriptor, then registers atexit )
// sub_140085090 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178bb80(void);
extern "C" char DAT_1431eca08[];

extern "C" void sub_140085090(void) {
  BSFixedString_ctor_b0f90(BGSTypedItem_BGSProcedureUseWeaponExecState_IProcedureTreeExecState_TypeName, nullptr);
  atexit(dtor_14178bb80);
}
