#include "global_names.h"
// name: scePad_IsInitialized  // src: GUESS (confidence: medium) (whether the controller library is started; its adapter and read threads ask it)
// Checks whether byte flag DAT_1432768f6 is non-zero.
extern "C" unsigned char DAT_1432768f6;

extern "C" int sub_140e7b0d0() {
    return g_bScePadInitialized != 0;
}
