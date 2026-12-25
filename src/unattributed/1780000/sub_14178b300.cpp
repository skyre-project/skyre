// name: StaticObject_AtexitDtor  // src: GUESS (confidence: low) (atexit stub that only resets the vptr of static object DAT_1420b0fc0 to the base vtable)
// sub_14178b300 -- atexit destructor for the static object at DAT_1420b0fc0: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b0fc0;
extern "C" void sub_14178b300() {
    g_AutoRegisterFactory_BGSProcedureTreeRandomExecState_IProcedureTreeExecState_BGSProcedu = vtbl_1418c7bc0;
}
