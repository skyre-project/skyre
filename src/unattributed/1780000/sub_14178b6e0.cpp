// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFollow,IProcedure>>_1420b1658  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFollow,IProcedure>> at 1420b1658, only its vtable goes back to the one of IBSTCreator<IProcedure>; class names from RTTI)
// sub_14178b6e0 -- atexit destructor for the static object at DAT_1420b1658: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c8e50.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c8e50[];
extern "C" void* DAT_1420b1658;
extern "C" void sub_14178b6e0() {
    g_AutoRegisterFactory_BSFixedString_IProcedure_256_11 = vtbl_1418c8e50;
}
