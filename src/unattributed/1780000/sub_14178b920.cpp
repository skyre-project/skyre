// name: StaticObject_AtExitDtor  // src: GUESS (confidence: low) (atexit hook resets vptr of static at 0x1420b1990 to base vtable; class unknown)
// atexit destructor: resets the vptr of the static object at 0x1420b1990 to its base vtable 0x1418c8e50.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b1990;
extern "C" char DAT_1418c8e50[];

extern "C" void sub_14178b920() {
    g_AutoRegisterFactory_BSFixedString_IProcedure_256_21 = IBSTCreator_IProcedure_vftable;
}
