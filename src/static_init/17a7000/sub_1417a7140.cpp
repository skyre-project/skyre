// name: ReleaseStaticGlobal  // src: GUESS (confidence: low) (conditionally calls sub_140ce2900 on a static record, zeroes DAT_1420baee8, then tail-calls with its)
// Guarded reset of DAT_1420baee8 then nullsub tail call (C++ EH frame).
#include "static_small_array.h"
#include "global_names.h"

extern "C" StaticSmallArray<0x28> DAT_1420baeb8;

extern "C" void sub_1417a7140() throw(...) { g_InventoryMenu_data.~StaticSmallArray(); }
