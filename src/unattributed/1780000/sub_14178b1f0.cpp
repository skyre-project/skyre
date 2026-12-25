// name: AtexitStaticObjectDtor  // src: GUESS (confidence: low) (atexit stub that only resets the vptr of static object DAT_1420b1008)
// sub_14178b1f0 -- atexit destructor for the static object at DAT_1420b1008: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b1008;
extern "C" void sub_14178b1f0() {
    g_AutoRegisterFactory_BGSProcedureFleeExecState_IProcedureTreeExecState_BGSProcedureTree = vtbl_1418c7bc0;
}
