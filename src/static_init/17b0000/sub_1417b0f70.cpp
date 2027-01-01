// name: InitGuardedStaticGlobal  // src: GUESS (confidence: low) (guard-checked once-init of DAT_1420cc938, resets DAT_1420cc968, then calls sub_140ce0ca0 on it)
// sub_1417b0f70: if (dword_1420CC938 < 0 || qword_1420CC940) { sub_140ce2900(&dword_1420CC938); dword_1420CC968 = 0; } sub_140ce0ca0(&dword_1420CC968);
#include "static_small_array.h"
#include "global_names.h"

extern "C" StaticSmallArray<0x28> DAT_1420cc938;

extern "C" void sub_1417b0f70() throw(...) { g_RegisterFuzFileExtension_data.~StaticSmallArray(); }
