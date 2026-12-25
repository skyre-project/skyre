// name: StaticInit_BSFixedString_NullDesc  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global with null desc, then atexit-registers its destructor)
// sub_140083b20 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b7f0(void);
extern "C" char DAT_1431ec890[];

extern "C" void sub_140083b20(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_BGSProcedureBase_kProcedureUnlockParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178b7f0);
}
