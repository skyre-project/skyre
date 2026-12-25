// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureSandbox,IProcedure>>_1420b1b28  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureSandbox,IProcedure>> at 1420b1b28, only its vtable goes back to the one of IBSTCreator<IProcedure>; class names from RTTI)
// sub_14178b970 -- atexit destructor for the static object at DAT_1420b1b28: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c8e50.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c8e50[];
extern "C" void* DAT_1420b1b28;
extern "C" void sub_14178b970() {
    g_AutoRegisterFactory_BSFixedString_IProcedure_256_23 = vtbl_1418c8e50;
}
