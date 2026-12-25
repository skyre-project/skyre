// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeProcedure,IProcedureTreeItem>>_1420b0f80  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeProcedure,IProcedureTreeItem>> at 1420b0f80, only its vtable goes back to the one of IBSTCreator<IProcedureTreeItem>; class names from RTTI)
// sub_14178b2e0 -- atexit destructor for the static object at DAT_1420b0f80: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c79c0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c79c0[];
extern "C" void* DAT_1420b0f80;
extern "C" void sub_14178b2e0() {
    g_AutoRegisterFactory_BSFixedString_IProcedureTreeItem_32 = vtbl_1418c79c0;
}
