// name: AtExitDestructor_ResetStaticVtable  // src: GUESS (confidence: low) (atexit cleanup writes base vtable 0x1418c8e50 into static object's vptr at 0x1420b17c8)
// atexit destructor: resets the vptr of the static object at 0x1420b17c8 to its base vtable 0x1418c8e50.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b17c8;
extern "C" char DAT_1418c8e50[];

extern "C" void sub_14178b7d0() {
    g_AutoRegisterFactory_BSFixedString_IProcedure_256_17 = IBSTCreator_IProcedure_vftable;
}
