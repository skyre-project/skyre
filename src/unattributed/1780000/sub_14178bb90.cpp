// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUseWeapon,IProcedure>>_1420b2218  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUseWeapon,IProcedure>> at 1420b2218, only its vtable goes back to the one of IBSTCreator<IProcedure>; class names from RTTI)
// sub_14178bb90 -- atexit destructor for the static object at DAT_1420b2218: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c8e50.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c8e50[];
extern "C" void* DAT_1420b2218;
extern "C" void sub_14178bb90() {
    g_AutoRegisterFactory_BSFixedString_IProcedure_256_31 = vtbl_1418c8e50;
}
