// name: StaticInit_BSFixedString_1431ec978  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178ba50; used by BGSProcedureFlee::Process sub_1404696e0)
// sub_1400849e0 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178ba50(void);
extern "C" char DAT_1431ec978[];

extern "C" void sub_1400849e0(void) {
  BSFixedString_ctor_b0f90(BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName, nullptr);
  atexit(dtor_14178ba50);
}
