// name: StaticInit_BSFixedString_1431ec758  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b570; used by BGSProcedureEscort::InitSDM sub_140465730)
// sub_140082990 -- static-initializer thunk (null descriptor (xor edx,edx)): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b570(void);
extern "C" char DAT_1431ec758[];

extern "C" void sub_140082990(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_BGSProcedureBase_kProcedureEscortParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178b570);
}
