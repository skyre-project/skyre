// name: StaticInit_BSFixedString_1431ec688  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b410; no other use in our code)
// sub_140082190 -- static-initializer thunk (null descriptor (xor edx,edx)): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b410(void);
extern "C" char DAT_1431ec688[];

extern "C" void sub_140082190(void) {
  BSFixedString_ctor_b0f90(BGSTypedItem_BGSProcedureAcquireExecState_IProcedureTreeExecState_TypeName, nullptr);
  atexit(dtor_14178b410);
}
