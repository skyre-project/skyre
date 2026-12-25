// name: AtexitStaticObjectDtor  // src: GUESS (confidence: low) (atexit stub that only resets the vptr at DAT_1420b1048 to the base vtable)
// sub_14178b270 -- atexit destructor for the static object at DAT_1420b1048: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b1048;
extern "C" void sub_14178b270() {
    g_AutoRegisterFactory_BGSProcedureOrbitExecState_IProcedureTreeExecState_BGSProcedureTre = vtbl_1418c7bc0;
}
