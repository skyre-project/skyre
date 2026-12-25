// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureWander,IProcedure>>_1420b22c0  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureWander,IProcedure>> at 1420b22c0, only its vtable goes back to the one of IBSTCreator<IProcedure>; class names from RTTI)
// atexit destructor: resets the vptr of the static object at 0x1420b22c0 to its base vtable 0x1418c8e50.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b22c0;
extern "C" char DAT_1418c8e50[];

extern "C" void sub_14178bbf0() {
    g_AutoRegisterFactory_BSFixedString_IProcedure_256_33 = IBSTCreator_IProcedure_vftable;
}
