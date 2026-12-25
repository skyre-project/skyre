// name: AtExit_ResetStaticObjectVtable  // src: GUESS (confidence: medium) (atexit stub that only rewrites the vptr of global 0x1420b1090 to base vtable)
// atexit destructor: resets the vptr of the static object at 0x1420b1090 to its base vtable 0x1418c7bc0.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b1090;
extern "C" char DAT_1418c7bc0[];

extern "C" void sub_14178b390() {
    g_AutoRegisterFactory_BGSProcedureUseWeaponExecState_IProcedureTreeExecState_BGSProcedur = IBSTCreator_IProcedureTreeExecState_vftable;
}
