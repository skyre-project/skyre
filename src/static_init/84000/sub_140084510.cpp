// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global with null descriptor, then registers atexit dtor)
// sub_140084510 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b990(void);
extern "C" char DAT_1431ec928[];

extern "C" void sub_140084510(void) {
  BSFixedString_ctor_b0f90(BGSTypedItem_BGSProcedureSayExecState_IProcedureTreeExecState_TypeName, nullptr);
  atexit(dtor_14178b990);
}
