// name: InitStaticBSFixedString_AtExit  // src: GUESS (confidence: medium) (constructs a global BSFixedString via ctor8, then registers atexit destructor; static-init thunk)
// sub_1400837b0 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b760(void);
extern "C" char DAT_1431ec848[];

extern "C" void sub_1400837b0(void) {
  BSFixedString_ctor_b0f90(BGSTypedItem_BGSProcedureHoldPositionExecState_IProcedureTreeExecState_TypeName, nullptr);
  atexit(dtor_14178b760);
}
