// name: StaticObject_AtexitDtor  // src: GUESS (confidence: medium) (atexit callback that resets vptr at 0x1420b1018 to base vtable, an inlined base destructor)
// atexit destructor: resets the vptr of the static object at 0x1420b1018 to its base vtable 0x1418c7bc0.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b1018;
extern "C" char DAT_1418c7bc0[];

extern "C" void sub_14178b210() {
    g_AutoRegisterFactory_BGSProcedureFollowExecState_IProcedureTreeExecState_BGSProcedureTr = IBSTCreator_IProcedureTreeExecState_vftable;
}
