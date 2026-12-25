// name: StaticInit_BSFixedString_1431ec908  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b950; used by BGSProcedureSandbox::InitSDM sub_14047dcb0)
// sub_1400842a0 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b950(void);
extern "C" char DAT_1431ec908[];

extern "C" void sub_1400842a0(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_BGSProcedureBase_kProcedureSandboxParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178b950);
}
