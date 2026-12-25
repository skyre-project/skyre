// name: GlobalObject_AtexitDestructor  // src: GUESS (confidence: low) (atexit hook that only resets the vptr of static object 0x1420b1d68 to its base vtable)
// atexit destructor: resets the vptr of the static object at 0x1420b1d68 to its base vtable 0x1418c8e50.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b1d68;
extern "C" char DAT_1418c8e50[];

extern "C" void sub_14178bb20() {
    g_AutoRegisterFactory_BSFixedString_IProcedure_256_29 = IBSTCreator_IProcedure_vftable;
}
