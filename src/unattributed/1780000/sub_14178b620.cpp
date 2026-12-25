// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFlee,IProcedure>>_1420b14e0  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFlee,IProcedure>> at 1420b14e0, only its vtable goes back to the one of IBSTCreator<IProcedure>; class names from RTTI)
// atexit destructor: resets the vptr of the static object at 0x1420b14e0 to its base vtable 0x1418c8e50.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b14e0;
extern "C" char DAT_1418c8e50[];

extern "C" void sub_14178b620() {
    g_AutoRegisterFactory_BSFixedString_IProcedure_256_9 = IBSTCreator_IProcedure_vftable;
}
