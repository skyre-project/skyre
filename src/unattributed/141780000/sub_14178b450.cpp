// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureAcquire,IProcedure>>_1420b1138  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureAcquire,IProcedure>> at 1420b1138, only its vtable goes back to the one of IBSTCreator<IProcedure>; class names from RTTI)
// sub_14178b450 -- atexit destructor for the static object at DAT_1420b1138: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c8e50.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c8e50[];
extern "C" void* DAT_1420b1138;
extern "C" void sub_14178b450() {
    g_AutoRegisterFactory_BSFixedString_IProcedure_256_2 = vtbl_1418c8e50;
}
