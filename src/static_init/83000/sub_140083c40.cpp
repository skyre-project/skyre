// name: StaticInit_BGSProcedureOrbit_BSFixedString_1431ec8a8  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b830; used by BGSProcedureOrbit::InitSDM sub_140478010)
// sub_140083c40 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b830(void);
extern "C" char DAT_1431ec8a8[];

extern "C" void sub_140083c40(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_BGSProcedureBase_kProcedureOrbitParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178b830);
}
