// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeSimultaneous,IProcedureTreeItem>>_1420b0f98  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeSimultaneous,IProcedureTreeItem>> at 1420b0f98, only its vtable goes back to the one of IBSTCreator<IProcedureTreeItem>; class names from RTTI)
// sub_14178b330 -- atexit destructor for the static object at DAT_1420b0f98: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c79c0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c79c0[];
extern "C" void* DAT_1420b0f98;
extern "C" void sub_14178b330() {
    g_AutoRegisterFactory_BSFixedString_IProcedureTreeItem_32_4 = vtbl_1418c79c0;
}
