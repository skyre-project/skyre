// name: StaticInit_BSFixedString_1431ec9c0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178ba80; used by ShutdownFormSingletons sub_14048ca40)
// sub_140084b10 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178ba80(void);
extern "C" char DAT_1431ec9c0[];

extern "C" void sub_140084b10(void) {
  BSFixedString_ctor_b0f90(BGSTypedItem_BGSProcedureTreeRandom_BGSProcedureTreeBranch_TypeName, nullptr);
  atexit(dtor_14178ba80);
}
