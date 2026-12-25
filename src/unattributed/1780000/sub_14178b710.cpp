// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureForceGreet,IProcedure>>_1420b16b8  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureForceGreet,IProcedure>> at 1420b16b8, only its vtable goes back to the one of IBSTCreator<IProcedure>; class names from RTTI)
// atexit destructor: resets the vptr of the static object at 0x1420b16b8 to its base vtable 0x1418c8e50.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b16b8;
extern "C" char DAT_1418c8e50[];

extern "C" void sub_14178b710() {
    g_AutoRegisterFactory_BSFixedString_IProcedure_256_13 = IBSTCreator_IProcedure_vftable;
}
