// name: ResetAndInitCachedRecord  // src: GUESS (confidence: low) (conditionally resets a global record and its flag, then unconditionally calls a helper on another gl)
// sub_1417b4ff0: conditional reset of dword_1420D2430 callee, then unconditional sub_140ce0ca0(&DAT_1420d24d8).
#include "static_small_array.h"
#include "global_names.h"

extern "C" StaticSmallArray<0xa0> DAT_1420d2430;

extern "C" void sub_1417b4ff0() throw(...) { g_bhkCharProxyController_data.~StaticSmallArray(); }
