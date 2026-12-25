// name: StaticInit_BSFixedString_1431EC870  // src: GUESS (confidence: low) (null-desc call into BSFixedString ctor on global, then atexit dtor registration)
// sub_1400839c0 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b7b0(void);
extern "C" char DAT_1431ec870[];

extern "C" void sub_1400839c0(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_kProcedureKeepAnEyeOnParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178b7b0);
}
