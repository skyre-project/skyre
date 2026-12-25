// name: SetDisplayModeGlobal  // src: GUESS (confidence: low) (maps mode 0->1, 4->3, else 2 and writes one global; no callers or strings to pin the domain)
// sub_141048b20 -- map a mode (0 -> 1, 4 -> 3, anything else -> 2) into DAT_1420d176c.
#include "global_names.h"  // global names
extern "C" unsigned DAT_1420d176c;
extern "C" void sub_141048b20(int mode /* src: GUESS (medium) */) {
    if (!mode)
        g_SetDisplayModeGlobal_byte = 1;
    else if (mode == 4)
        g_SetDisplayModeGlobal_byte = 3;
    else
        g_SetDisplayModeGlobal_byte = 2;
}
