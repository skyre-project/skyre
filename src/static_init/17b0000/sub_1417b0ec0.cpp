// name: ReleaseStaticRecord_17b0ec0  // src: GUESS (confidence: low) (conditionally releases a static record at DAT_1420cc870, then zeroes and cleans up DAT_1420cc8f8; lo)
// sub_1417b0ec0: if (DAT_1420cc870 < 0 || DAT_1420cc878) { release record; DAT_1420cc8f8 = 0; } cleanup(&DAT_1420cc8f8);
#include "static_small_array.h"
#include "global_names.h"

extern "C" StaticSmallArray<0x80> DAT_1420cc870;

extern "C" void sub_1417b0ec0() throw(...) { g_BSXAudio2Audio_data_2.~StaticSmallArray(); }
