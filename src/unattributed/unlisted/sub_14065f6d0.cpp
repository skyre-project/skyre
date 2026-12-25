// name: MessageBoxCallback_SetFlagOnButton2  // src: GUESS (confidence: low) (message-box callback; on button 2 sets a flag byte at a global index capped at 30)
// sub_14065f6d0 -- message-box callback (sub_14065f6e0 passes its address): when the pressed button (cl) is 2,
// set the flag byte DAT_1432583d8[DAT_1420bb3f8] when that index is <= 30 (unsigned). Retail jumps to the shared
// tail at 0x140962dc0 for the flag store; asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).
#include "global_names.h"  // global names
extern "C" char DAT_1420bb3f8[];
extern "C" char DAT_1432583d8[];

extern "C" void sub_14065f6d0(char button /* src: GUESS (high) */) {
    if (button == 2) {
        int i = *(int*)g_MessageBoxMenu_buttonPress_int;  // src: GUESS (medium)
        if ((unsigned)i <= 0x1e) g_MessageBoxMenu_data[(long long)i] = 1;
    }
}
