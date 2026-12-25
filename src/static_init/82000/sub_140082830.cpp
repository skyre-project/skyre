// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global with null descriptor, then registers its atexit dtor)
// sub_140082830 -- static-initializer thunk (null descriptor (xor edx,edx)): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b530(void);
extern "C" char DAT_1431ec720[];

extern "C" void sub_140082830(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_BGSProcedureBase_kProcedureEatParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178b530);
}
