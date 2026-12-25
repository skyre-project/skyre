// name: StaticInit_BSFixedString_82330  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global with null descriptor, then registers atexit dtor)
// sub_140082330 -- static-initializer thunk (null descriptor (xor edx,edx)): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b470(void);
extern "C" char DAT_1431ec698[];

extern "C" void sub_140082330(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_kProcedureActivateParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178b470);
}
