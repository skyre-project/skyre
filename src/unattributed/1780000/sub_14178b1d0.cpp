// name: StaticObject_AtexitDtor  // src: GUESS (confidence: low) (atexit stub that only resets the vptr of a global object to its base vtable)
// atexit destructor: resets the vptr of the static object at 0x1420b0ff8 to its base vtable 0x1418c7bc0.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b0ff8;
extern "C" char DAT_1418c7bc0[];

extern "C" void sub_14178b1d0() {
    g_AutoRegisterFactory_BGSProcedureEscortExecState_IProcedureTreeExecState_BGSProcedureTr = IBSTCreator_IProcedureTreeExecState_vftable;
}
