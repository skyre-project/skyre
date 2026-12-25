// name: IBSTCreator_IProcedureTreeExecState_Instance_AtExit  // src: GUESS (confidence: medium) (atexit dtor resetting vptr to vtbl_1418c7bc0, the IBSTCreator_IProcedureTreeExecState_ base vtable)
// sub_14178b360 -- atexit destructor for the static object at DAT_1420b0fb0: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b0fb0;
extern "C" void sub_14178b360() {
    g_AutoRegisterFactory_BGSProcedureTreeStackedExecState_IProcedureTreeExecState_BGSProced = vtbl_1418c7bc0;
}
