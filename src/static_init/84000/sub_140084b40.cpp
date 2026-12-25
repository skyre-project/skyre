// name: StaticInit_BSFixedString_1431ec9c8  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178ba90; no other use in our code)
// sub_140084b40 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178ba90(void);
extern "C" char DAT_1431ec9c8[];

extern "C" void sub_140084b40(void) {
  BSFixedString_ctor_b0f90(BGSTypedItem_BGSProcedureTreeOneChildExecState_TypeName_2, nullptr);
  atexit(dtor_14178ba90);
}
