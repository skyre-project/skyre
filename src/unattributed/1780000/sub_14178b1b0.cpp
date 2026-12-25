// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDoneExecState,IProcedureTreeExecState>>_1420b0fe8  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDoneExecState,IProcedureTreeExecState>> at 1420b0fe8, only its vtable goes back to the one of IBSTCreator<IProcedureTreeExecState>; class names from RTTI)
// sub_14178b1b0 -- atexit destructor for the static object at DAT_1420b0fe8: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b0fe8;
extern "C" void sub_14178b1b0() {
    g_AutoRegisterFactory_BGSProcedureDoneExecState_IProcedureTreeExecState_BGSProcedureTree = vtbl_1418c7bc0;
}
