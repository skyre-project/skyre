// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureActivateExecState,IProcedureTreeExecState>>_1420b0fd0  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureActivateExecState,IProcedureTreeExecState>> at 1420b0fd0, only its vtable goes back to the one of IBSTCreator<IProcedureTreeExecState>; class names from RTTI)
// sub_14178b180 -- atexit destructor for the static object at DAT_1420b0fd0: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b0fd0;
extern "C" void sub_14178b180() {
    g_AutoRegisterFactory_BGSProcedureActivateExecState_IProcedureTreeExecState_BGSProcedure = vtbl_1418c7bc0;
}
