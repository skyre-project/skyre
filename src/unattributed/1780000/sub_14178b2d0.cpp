// name: StaticVtableObject::~StaticVtableObject  // src: GUESS (confidence: low) (atexit stub only resets the vptr of a static object to its base vtable, i.e. a compiler-generated de)
// atexit destructor: resets the vptr of the static object at 0x1420b1078 to its base vtable 0x1418c7bc0.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b1078;
extern "C" char DAT_1418c7bc0[];

extern "C" void sub_14178b2d0() {
    g_AutoRegisterFactory_BGSProcedureTravelExecState_IProcedureTreeExecState_BGSProcedureTr = IBSTCreator_IProcedureTreeExecState_vftable;
}
