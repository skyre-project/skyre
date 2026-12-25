// name: StaticInit_BSFixedStringGlobal  // src: GUESS (confidence: medium) (constructs global DAT_1431ec950 via BSFixedString ctor with null desc, then registers atexit dtor)
// sub_1400848e0 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b9f0(void);
extern "C" char DAT_1431ec950[];

extern "C" void sub_1400848e0(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_BGSProcedureBase_kProcedureSitParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178b9f0);
}
