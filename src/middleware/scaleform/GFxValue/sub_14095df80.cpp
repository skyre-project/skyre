// name: MainMenu_CloseNetworkMessage  // src: GUESS (confidence: medium) (closes the kept message box and clears the pointer)
// Releases the global pointer DAT_143258218 via sub_140963370 if non-null, then clears it.
#include "global_names.h"  // global names
#include "types/MessageBoxData.h"
extern "C" void MessageBoxMenu_CloseMessage(void* p);  // 140963370
extern "C" void* DAT_143258218;

extern "C" void sub_14095df80() {
    MessageBoxData* p = (MessageBoxData*)(g_pMessageBoxData);
    if (p) {
        MessageBoxMenu_CloseMessage(p);
        g_pMessageBoxData = 0;
    }
}
