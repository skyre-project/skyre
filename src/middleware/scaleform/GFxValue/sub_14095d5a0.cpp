// name: MainMenu_CloseDownloadMessage  // src: GUESS (confidence: medium) (closes the kept message box and clears the pointer)
// sub_14095d5a0: if global DAT_143258210 is non-null, pass it to sub_140963370 and clear the global.
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void MessageBoxMenu_CloseMessage(void* p);  // 140963370
extern "C" void* DAT_143258210;

extern "C" long long sub_14095d5a0() {
    s64 result;
    if (g_MainMenu_dtor_57fd0_ptr) {
        MessageBoxMenu_CloseMessage(g_MainMenu_dtor_57fd0_ptr);
        g_MainMenu_dtor_57fd0_ptr = 0;
    }
    return result;
}
