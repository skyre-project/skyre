// name: AtExit_AutoRegisterFactory<BSTDerivedCreator<BGSProcedureKeepAnEyeOnExecState,IProcedureTreeExecState>>_1420b1038  // src: GUESS (confidence: high) (exit handler: destroys the global AutoRegisterFactory<BSTDerivedCreator<BGSProcedureKeepAnEyeOnExecState,IProcedureTreeExecState>> at 1420b1038, only its vtable goes back to the one of IBSTCreator<IProcedureTreeExecState>; class names from RTTI)
// atexit destructor: resets the vptr of the static object at 0x1420b1038 to its base vtable 0x1418c7bc0.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b1038;
extern "C" char DAT_1418c7bc0[];

extern "C" void sub_14178b250() {
    g_AutoRegisterFactory_BGSProcedureKeepAnEyeOnExecState_IProcedureTreeExecState_BGSProced = IBSTCreator_IProcedureTreeExecState_vftable;
}
