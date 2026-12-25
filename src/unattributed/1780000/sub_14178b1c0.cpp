// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureEatExecState,IProcedureTreeExecState>>_1420b0ff0  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureEatExecState,IProcedureTreeExecState>> at 1420b0ff0, only its vtable goes back to the one of IBSTCreator<IProcedureTreeExecState>; class names from RTTI)
// sub_14178b1c0 -- atexit destructor for the static object at DAT_1420b0ff0: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b0ff0;
extern "C" void sub_14178b1c0() {
    g_AutoRegisterFactory_BGSProcedureEatExecState_IProcedureTreeExecState_BGSProcedureTreeE = vtbl_1418c7bc0;
}
