// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureHoldPositionExecState,IProcedureTreeExecState>>_1420b1028  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureHoldPositionExecState,IProcedureTreeExecState>> at 1420b1028, only its vtable goes back to the one of IBSTCreator<IProcedureTreeExecState>; class names from RTTI)
// sub_14178b230 -- atexit destructor for the static object at DAT_1420b1028: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b1028;
extern "C" void sub_14178b230() {
    g_AutoRegisterFactory_BGSProcedureHoldPositionExecState_IProcedureTreeExecState_BGSProce = vtbl_1418c7bc0;
}
