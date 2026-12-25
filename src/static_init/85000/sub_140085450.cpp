// name: StaticInit_BSFixedString_1431eca18  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178bba0; used by RegisterBGSProcedureWaitFactory sub_140494620)
// sub_140085450 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178bba0(void);
extern "C" char DAT_1431eca18[];

extern "C" void sub_140085450(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_BGSProcedureBase_kProcedureWaitParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178bba0);
}
