// name: MainMenu_CloseNetworkMessage  // src: GUESS (confidence: medium) (closes the kept message box and clears the pointer)
// Releases the global pointer DAT_143258218 via sub_140963370 if non-null, then clears it.
// Opaque_14095df80_p: an object the code only passes on; src: SHAPE (class not known)
#include "global_names.h"  // global names
struct Opaque_14095df80_p;
extern "C" void MessageBoxMenu_CloseMessage(void* p);  // 140963370
extern "C" void* DAT_143258218;

extern "C" void sub_14095df80() {
    Opaque_14095df80_p* p = (Opaque_14095df80_p*)(g_pMessageBoxData);
    if (p) {
        MessageBoxMenu_CloseMessage(p);
        g_pMessageBoxData = 0;
    }
}
