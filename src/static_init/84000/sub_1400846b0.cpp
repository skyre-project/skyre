// name: StaticInit_BSFixedString_1431ec938  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b9b0; used by AutoRegisterCreator<BGSProcedureShout, BSTCreateFactoryManag sub_140483a90)
// sub_1400846b0 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b9b0(void);
extern "C" char DAT_1431ec938[];

extern "C" void sub_1400846b0(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_BGSProcedureBase_kProcedureShoutParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178b9b0);
}
