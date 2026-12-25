// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global with null desc, then registers atexit dtor)
// sub_140084c30 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178bae0(void);
extern "C" char DAT_1431ec9a0[];

extern "C" void sub_140084c30(void) {
  BSFixedString_ctor_b0f90(BGSTypedItem_BGSProcedureTreeStacked_BGSProcedureTreeBranch_TypeName, nullptr);
  atexit(dtor_14178bae0);
}
