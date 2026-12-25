// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSAIWorldLocationInteriorCell,IAIWorldLocation>>_1420b0f78  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSAIWorldLocationInteriorCell,IAIWorldLocation>> at 1420b0f78, only its vtable goes back to the one of IBSTCreator<IAIWorldLocation>; class names from RTTI)
// sub_14178b140 -- atexit destructor for the static object at DAT_1420b0f78: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7880.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7880[];
extern "C" void* DAT_1420b0f78;
extern "C" void sub_14178b140() {
    g_AutoRegisterFactory_BGSAIWorldLocationInteriorCell_IAIWorldLocation_BGSAIWorldLocation = vtbl_1418c7880;
}
