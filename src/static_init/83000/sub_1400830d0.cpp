// name: InitGlobal_BSFixedString  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on global DAT_1431ec7c8, then registers atexit destructor)
// sub_1400830d0 -- static-initializer thunk (null descriptor (xor edx,edx)): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b670(void);
extern "C" char DAT_1431ec7c8[];

extern "C" void sub_1400830d0(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_kProcedureFlightGrabParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178b670);
}
