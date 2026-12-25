// name: StaticInit_BGSProcedureHover_BSFixedString_1431ec858  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b780; used by BGSProcedureHover::InitSDM sub_140474c00)
// sub_140083860 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b780(void);
extern "C" char DAT_1431ec858[];

extern "C" void sub_140083860(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_BGSProcedureBase_kProcedureHoverParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178b780);
}
