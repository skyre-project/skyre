// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureGuardExecState,IProcedureTreeExecState>>_1420b1020  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureGuardExecState,IProcedureTreeExecState>> at 1420b1020, only its vtable goes back to the one of IBSTCreator<IProcedureTreeExecState>; class names from RTTI)
// sub_14178b220 -- atexit destructor for the static object at DAT_1420b1020: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b1020;
extern "C" void sub_14178b220() {
    g_AutoRegisterFactory_BGSProcedureGuardExecState_IProcedureTreeExecState_BGSProcedureTre = vtbl_1418c7bc0;
}
