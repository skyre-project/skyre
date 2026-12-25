// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDialogueActivateExecState,IProcedureTreeExecState>>_1420b0fd8  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDialogueActivateExecState,IProcedureTreeExecState>> at 1420b0fd8, only its vtable goes back to the one of IBSTCreator<IProcedureTreeExecState>; class names from RTTI)
// atexit destructor: resets the vptr of the static object at 0x1420b0fd8 to its base vtable 0x1418c7bc0.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b0fd8;
extern "C" char DAT_1418c7bc0[];

extern "C" void sub_14178b190() {
    g_AutoRegisterFactory_BGSProcedureDialogueActivateExecState_IProcedureTreeExecState_BGSP = IBSTCreator_IProcedureTreeExecState_vftable;
}
