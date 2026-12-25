// name: StaticInit_BSFixedString_1431ec818  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b700; used by BGSProcedureForceGreet::InitSDM sub_140472ef0)
// sub_1400834e0 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b700(void);
extern "C" char DAT_1431ec818[];

extern "C" void sub_1400834e0(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_kProcedureForceGreetParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178b700);
}
