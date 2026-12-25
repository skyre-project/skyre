// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDialogueExecState,IProcedureTreeExecState>>_1420b0fe0  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDialogueExecState,IProcedureTreeExecState>> at 1420b0fe0, only its vtable goes back to the one of IBSTCreator<IProcedureTreeExecState>; class names from RTTI)
// sub_14178b1a0 -- atexit destructor for the static object at DAT_1420b0fe0: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b0fe0;
extern "C" void sub_14178b1a0() {
    g_AutoRegisterFactory_BGSProcedureDialogueExecState_IProcedureTreeExecState_BGSProcedure = vtbl_1418c7bc0;
}
