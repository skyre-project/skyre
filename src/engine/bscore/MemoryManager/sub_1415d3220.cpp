// name: MemoryManager::ProcessPendingOperations  // src: GUESS (confidence: low) (dispatches a pending mode code, clears it, then decrements a counter if positive)
// sub_1415d3220: dispatch pending mode (1 = vtbl+0x68 on ae18, 2 = sub_141181bb0(ade0)), clear it, then decrement counter if > 0. (src: GUESS (low))
#include <windows.h>
#include "global_names.h"  // global names
struct GFxDrawTextManager;
extern "C" int DAT_14369acb0;
extern "C" int DAT_14369acb4;
extern "C" void* DAT_14369ade0;
extern "C" void* DAT_14369ae18;
extern "C" long long GFxDrawTextManager_EndDisplay(GFxDrawTextManager*);  // 141181bb0

extern "C" int sub_1415d3220() {
    if (g_MenuManager_UpdateViewportLayout_int_5) {
        if (g_MenuManager_UpdateViewportLayout_int_5 == 1) {
            void* o = g_pGRenderer;  // src: GUESS (low) object whose vtbl slot 0x68 is invoked
            (*(void (**)(void*))(*(char**)o + 0x68))(o);
        } else if (g_MenuManager_UpdateViewportLayout_int_5 == 2) {
            GFxDrawTextManager_EndDisplay((GFxDrawTextManager*)g_pGFxDrawTextManager);
        }
        g_MenuManager_UpdateViewportLayout_int_5 = 0;
    }
    int counter = g_MenuManager_UpdateViewportLayout_int_6;  // src: GUESS (medium) pending counter snapshot
    if (counter > 0)
        return --g_MenuManager_UpdateViewportLayout_int_6;
    return counter;  // src: GUESS (low)
}
