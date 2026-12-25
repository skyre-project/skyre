// name: StaticInit_BSFixedString_1431ec7f0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b6a0; used by BGSProcedureFollow::InitSDM sub_14046f040)
// sub_140083230 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b6a0(void);
extern "C" char DAT_1431ec7f0[];

extern "C" void sub_140083230(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_BGSProcedureBase_kProcedureFollowParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178b6a0);
}
