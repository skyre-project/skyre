// name: StaticObject_AtexitDtor  // src: GUESS (confidence: low) (atexit cleanup for static at DAT_1420b1050; only resets vptr to base vtable)
// sub_14178b280 -- atexit destructor for the static object at DAT_1420b1050: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7bc0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7bc0[];
extern "C" void* DAT_1420b1050;
extern "C" void sub_14178b280() {
    g_AutoRegisterFactory_BGSProcedurePatrolExecState_IProcedureTreeExecState_BGSProcedureTr = vtbl_1418c7bc0;
}
