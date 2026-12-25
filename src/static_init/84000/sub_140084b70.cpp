// name: InitGlobalBSFixedString  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global with null descriptor, then registers its atexit dtor)
// sub_140084b70 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178baa0(void);
extern "C" char DAT_1431ec990[];

extern "C" void sub_140084b70(void) {
  BSFixedString_ctor_b0f90(BGSTypedItem_BGSProcedureTreeSequence_BGSProcedureTreeBranch_TypeName, nullptr);
  atexit(dtor_14178baa0);
}
