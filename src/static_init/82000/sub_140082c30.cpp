// name: StaticInit_BSFixedString_1431ec780  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b5c0; used by BGSProcedureFind::AutoRegisterCreator::init sub_140468940)
// sub_140082c30 -- static-initializer thunk (null descriptor (xor edx,edx)): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b5c0(void);
extern "C" char DAT_1431ec780[];

extern "C" void sub_140082c30(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_BGSProcedureBase_kProcedureFindParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178b5c0);
}
