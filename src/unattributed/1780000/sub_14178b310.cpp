// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeSequence,IProcedureTreeItem>>_1420b0f88  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTreeSequence,IProcedureTreeItem>> at 1420b0f88, only its vtable goes back to the one of IBSTCreator<IProcedureTreeItem>; class names from RTTI)
// atexit destructor: resets the vptr of the static object at 0x1420b0f88 to its base vtable 0x1418c79c0.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b0f88;
extern "C" char DAT_1418c79c0[];

extern "C" void sub_14178b310() {
    g_AutoRegisterFactory_BSFixedString_IProcedureTreeItem_32_2 = IBSTCreator_IProcedureTreeItem_vftable;
}
