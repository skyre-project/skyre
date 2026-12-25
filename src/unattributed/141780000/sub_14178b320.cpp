// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeSequenceExecState,IProcedureTreeExecState>>_1420b0fa8  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeSequenceExecState,IProcedureTreeExecState>> at 1420b0fa8, only its vtable goes back to the one of IBSTCreator<IProcedureTreeExecState>; class names from RTTI)
// sub_14178b320 -- atexit destructor for the static object at DAT_1420b0fa8: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b0fa8;
extern "C" void sub_14178b320() {
    g_AutoRegisterFactory_BGSProcedureTreeSequenceExecState_IProcedureTreeExecState_BGSProce = vtbl_1418c7bc0;
}
