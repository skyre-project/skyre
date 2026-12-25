// name: InitStaticFixedString  // src: GUESS (confidence: medium) (Constructs global DAT_1431ec878 via BSFixedString ctor8 with null desc, then registers atexit dtor)
// sub_1400839f0 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b7c0(void);
extern "C" char DAT_1431ec878[];

extern "C" void sub_1400839f0(void) {
  BSFixedString_ctor_b0f90(BGSTypedItem_BGSProcedureKeepAnEyeOnExecState_IProcedureTreeExecState_TypeName, nullptr);
  atexit(dtor_14178b7c0);
}
