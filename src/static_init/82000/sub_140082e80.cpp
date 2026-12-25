// name: StaticInit_BSFixedString_1431ec7a0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b610; no other use in our code)
// sub_140082e80 -- static-initializer thunk (null descriptor (xor edx,edx)): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b610(void);
extern "C" char DAT_1431ec7a0[];

extern "C" void sub_140082e80(void) {
  BSFixedString_ctor_b0f90(BGSTypedItem_BGSProcedureFleeExecState_IProcedureTreeExecState_TypeName, nullptr);
  atexit(dtor_14178b610);
}
