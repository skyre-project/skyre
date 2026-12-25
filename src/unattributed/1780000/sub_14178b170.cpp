// name: StaticObject_AtExitDtor  // src: GUESS (confidence: low) (atexit stub that only resets the vptr of static DAT_1420b0fc8 to a base vtable)
// sub_14178b170 -- atexit destructor for the static object at DAT_1420b0fc8: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b0fc8;
extern "C" void sub_14178b170() {
    g_AutoRegisterFactory_BGSProcedureAcquireExecState_IProcedureTreeExecState_BGSProcedureT = vtbl_1418c7bc0;
}
