// name: ModManagerMenu_ConsumePending  // src: GUESS (confidence: medium) (when flag 0x10 is set, lowers the counter 143211190 and says whether it was above zero)
// sub_1405b7280: try-acquire lock at 0x143211220; if counter != 0 decrement it, else slow-path init and release.
#include "types/UIMessageQueue.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_143211220[];
extern "C" int DAT_143211190;
extern "C" char* DAT_1421a05c0;
extern "C" char* DAT_1421a05c8;

extern "C" void ModManager_ClearStateFlags(char* a, char* b);  // 140570270
extern "C" bool ContentMenu_TestFlags(char* a, char* b);  // 140570280
extern "C" long long ContentMenu_Reset(void* a1);  // 140570200

extern "C" char sub_1405b7280() {
    bool result = ContentMenu_TestFlags(g_ContentMenu, (char*)(uintptr_t)0x10);
    if (result) {
        int v = g_ModManagerMenu_Call_int;
        if (v) {
            return --g_ModManagerMenu_Call_int;
        } else {
            ModManager_ClearStateFlags(g_ContentMenu, (char*)(uintptr_t)(unsigned)(v + 0x10));
            ((UIMessageQueue*)g_pUIMessageQueue)->AddMessage(g_pInterfaceStrings + 0x190, 3, nullptr);
            return ContentMenu_Reset(g_ContentMenu);
        }
    }
    return result;
}
