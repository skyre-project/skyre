// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureShoutExecState,IProcedureTreeExecState>>_1420b1068  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureShoutExecState,IProcedureTreeExecState>> at 1420b1068, only its vtable goes back to the one of IBSTCreator<IProcedureTreeExecState>; class names from RTTI)
// sub_14178b2b0 -- atexit destructor for the static object at DAT_1420b1068: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b1068;
extern "C" void sub_14178b2b0() {
    g_AutoRegisterFactory_BGSProcedureShoutExecState_IProcedureTreeExecState_BGSProcedureTre = vtbl_1418c7bc0;
}
