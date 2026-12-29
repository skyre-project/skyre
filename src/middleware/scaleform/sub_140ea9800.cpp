// name: scePad_AreAllSlotsFree  // src: GUESS (confidence: low) (whether none of the four slot bytes is set)
// sub_140ea9800: checks that every 8-byte entry in [DAT_143280830, DAT_143280850) has a zero leading byte.
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_143280830[];
extern "C" char DAT_143280850[];

extern "C" bool sub_140ea9800() {
    char* p = g_PadFirstAdapters;
    char* end = g_hPadWriteSemaphore;
    do {
        if (*p != 0)
            return false;
        p += 8;
    } while (p < end);
    return true;
}
