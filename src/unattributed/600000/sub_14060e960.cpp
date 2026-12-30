// name: IsCurrentGameMode  // src: GUESS (confidence: low) (compares global singleton field +0x68 to mode; mode 0 tests non-zero)
// sub_14060e960 -- "is the current game mode `mode`?" on the singleton at DAT_143220a90 (field +0x68): mode != 0 ->
// field == mode, mode == 0 -> field != 0. With no singleton retail returns al = low byte of the null pointer (0).
// Was a skipped trap stub queried every main-loop frame (sub_1406e4c20).
#include "types/Struct_14060e960.h"
#include "global_names.h"  // global names
extern "C" char* DAT_143220a90;

extern "C" bool sub_14060e960(int mode) {
    Struct_14060e960* singleton = (Struct_14060e960*)g_pJobListManager_ServingThread;  // src: GUESS (medium) (global singleton pointer)
    if (!singleton)
        return false;
    if (mode)
        return singleton->activeMode == mode;
    return singleton->activeMode != 0;
}
