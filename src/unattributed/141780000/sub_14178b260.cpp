// name: CleanupStaticObject  // src: GUESS (confidence: low) (atexit stub that only resets the vptr of a static object to a base vtable)
// sub_14178b260 -- atexit destructor for the static object at DAT_1420b1040: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b1040;
extern "C" void sub_14178b260() {
    g_AutoRegisterFactory_BGSProcedureLockUnlockExecState_IProcedureTreeExecState_BGSProcedu = vtbl_1418c7bc0;
}
