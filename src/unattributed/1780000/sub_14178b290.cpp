// name: AtExitDtor_ResetStaticVtable  // src: GUESS (confidence: low) (atexit stub that only rewrites the vptr of a global object to its base vtable)
// atexit destructor: resets the vptr of the static object at 0x1420b1058 to its base vtable 0x1418c7bc0.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b1058;
extern "C" char DAT_1418c7bc0[];

extern "C" void sub_14178b290() {
    g_AutoRegisterFactory_BGSProcedureSandboxExecState_IProcedureTreeExecState_BGSProcedureT = IBSTCreator_IProcedureTreeExecState_vftable;
}
