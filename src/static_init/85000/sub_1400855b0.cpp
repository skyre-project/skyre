// name: StaticInit_BSFixedString_1431eca30  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178bbd0; used by BGSProcedureWander::InitSDM sub_140494cd0)
// sub_1400855b0 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178bbd0(void);
extern "C" char DAT_1431eca30[];

extern "C" void sub_1400855b0(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_BGSProcedureBase_kProcedureWanderParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178bbd0);
}
