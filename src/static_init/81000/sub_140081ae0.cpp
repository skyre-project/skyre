// name: StaticInit_BSFixedString_1431e7790  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178af50; no other use in our code)
// sub_140081ae0 -- static-initializer thunk (null descriptor (xor edx,edx)): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178af50(void);
extern "C" char DAT_1431e7790[];

extern "C" void sub_140081ae0(void) {
  BSFixedString_ctor_b0f90(BGSTypedItem_BGSAIWorldLocationPointRadius_BGSAIWorldLocation_TypeName, nullptr);
  atexit(dtor_14178af50);
}
