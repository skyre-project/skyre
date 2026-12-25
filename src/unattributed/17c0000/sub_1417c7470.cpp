// name: BSSystemUtilitiesStrings_AtExit  // src: GUESS (confidence: medium) (atexit body; resets static object DAT_1420d9780's vptr to BSSystemUtilitiesStrings vtable)
// atexit destructor: resets the vptr of the static object at 0x1420d9780 to its base vtable 0x141b522d8.
#include "global_names.h"  // global names
extern "C" void* DAT_1420d9780;
extern "C" char DAT_141b522d8[];

extern "C" void sub_1417c7470() {
    g_BSSystemUtilitiesStrings = BSSystemUtilitiesStrings_vftable;
}
