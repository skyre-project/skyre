// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFindExecState,IProcedureTreeExecState>>_1420b1000  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFindExecState,IProcedureTreeExecState>> at 1420b1000, only its vtable goes back to the one of IBSTCreator<IProcedureTreeExecState>; class names from RTTI)
// sub_14178b1e0 -- atexit destructor for the static object at DAT_1420b1000: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b1000;
extern "C" void sub_14178b1e0() {
    g_AutoRegisterFactory_BGSProcedureFindExecState_IProcedureTreeExecState_BGSProcedureTree = vtbl_1418c7bc0;
}
