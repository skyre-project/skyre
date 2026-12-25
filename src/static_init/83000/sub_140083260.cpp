// name: StaticInit_BSFixedString_83000  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global with null desc, then registers atexit dtor)
// sub_140083260 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b6b0(void);
extern "C" char DAT_1431ec7f8[];

extern "C" void sub_140083260(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_kProcedureFollowToParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178b6b0);
}
