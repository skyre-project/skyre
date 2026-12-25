// name: StaticInit_BSFixedString_1431ec9e8  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178bb30; used by BGSProcedureUseMagic::InitSDM sub_14048f0f0)
// sub_140084d70 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178bb30(void);
extern "C" char DAT_1431ec9e8[];

extern "C" void sub_140084d70(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_kProcedureUseMagicParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178bb30);
}
