// name: InitStaticGlobals_17b0e70  // src: GUESS (confidence: low) (guards on DAT_1420cc7e0/cc7e8, calls sub_140ce2900 to init, then sub_140ce0ca0 on DAT_1420cc868; sta)
// sub_1417b0e70: if (dword_1420CC7E0 < 0 || qword_1420CC7E8) { sub_140ce2900(&dword_1420CC7E0); dword_1420CC868 = 0; } sub_140ce0ca0(&dword_1420CC868);
#include "static_small_array.h"
#include "global_names.h"

extern "C" StaticSmallArray<0x80> DAT_1420cc7e0;

extern "C" void sub_1417b0e70() throw(...) { g_BSXAudio2Audio_data.~StaticSmallArray(); }
