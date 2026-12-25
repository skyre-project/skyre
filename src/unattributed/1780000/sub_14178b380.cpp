// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUseMagicExecState,IProcedureTreeExecState>>_1420b1088  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUseMagicExecState,IProcedureTreeExecState>> at 1420b1088, only its vtable goes back to the one of IBSTCreator<IProcedureTreeExecState>; class names from RTTI)
// sub_14178b380 -- atexit destructor for the static object at DAT_1420b1088: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b1088;
extern "C" void sub_14178b380() {
    g_AutoRegisterFactory_BGSProcedureUseMagicExecState_IProcedureTreeExecState_BGSProcedure = vtbl_1418c7bc0;
}
