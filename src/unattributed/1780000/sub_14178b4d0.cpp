#include "global_names.h"
// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDialogue,IProcedure>>_1420b11f8  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDialogue,IProcedure>> at 1420b11f8, only its vtable goes back to the one of IBSTCreator<IProcedure>; class names from RTTI)
// sub_14178b4d0 -- atexit destructor for the static object at DAT_1420b11f8: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c8e50.
extern "C" char vtbl_1418c8e50[];
extern "C" void* off_1420b11f8;
extern "C" void sub_14178b4d0() {
    g_AutoRegisterFactory_BSFixedString_IProcedure_256_4 = vtbl_1418c8e50;
}
