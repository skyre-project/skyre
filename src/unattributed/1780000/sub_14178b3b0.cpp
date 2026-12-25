// name: StaticObject_AtExitDtor  // src: GUESS (confidence: low) (atexit cleanup that only resets the vptr of the static at DAT_1420b10a0 to a base vtable)
// sub_14178b3b0 -- atexit destructor for the static object at DAT_1420b10a0: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b10a0;
extern "C" void sub_14178b3b0() {
    g_AutoRegisterFactory_BGSProcedureWanderExecState_IProcedureTreeExecState_BGSProcedureTr = vtbl_1418c7bc0;
}
