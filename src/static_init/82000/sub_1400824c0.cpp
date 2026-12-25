// name: StaticInit_BSFixedString_1431ec6c8  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b4b0; used by BGSProcedureDialogueActivateExecState::LoadGame sub_1404634d0)
// sub_1400824c0 -- static-initializer thunk (null descriptor (xor edx,edx)): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b4b0(void);
extern "C" char DAT_1431ec6c8[];

extern "C" void sub_1400824c0(void) {
  BSFixedString_ctor_b0f90(BGSTypedItem_BGSProcedureDialogueExecState_IProcedureTreeExecState_TypeName, nullptr);
  atexit(dtor_14178b4b0);
}
