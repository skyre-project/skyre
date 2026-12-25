// name: StaticInit_BSFixedString_1431ec8e0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b930; used by BGSProcedurePursue::InitSDM sub_14047d0e0)
// sub_140084080 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b930(void);
extern "C" char DAT_1431ec8e0[];

extern "C" void sub_140084080(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_BGSProcedureBase_kProcedurePursueParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178b930);
}
