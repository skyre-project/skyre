// name: TryConsumePendingCount  // src: GUESS (confidence: low) (locks a global object, decrements a counter if nonzero, else refills and posts a UI message)
// sub_1405b10c0: counter-guarded acquire on global lock object; decrements counter or runs slow path and tail-calls sub_140570200.
#include "types/UIMessageQueue.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
extern "C" void ModManager_ClearStateFlags(void* a, void* b);  // 140570270
extern "C" bool ContentMenu_TestFlags(void* a, void* b);  // 140570280
extern "C" void ImageLoader_DeleteRemovedEntries_AtOffset_0x160(void* a);  // 1405709b0
extern "C" long long ContentMenu_Reset(void* a1);  // 140570200

extern "C" char DAT_143211220[];
extern "C" int DAT_143211190;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

extern "C" char sub_1405b10c0() {
    ImageLoader_DeleteRemovedEntries_AtOffset_0x160(g_ContentMenu);
    char acquired = ContentMenu_TestFlags(g_ContentMenu, (char*)0x10);  // src: GUESS (medium)
    if (acquired) {
        int counter = g_ModManagerMenu_Call_int;  // src: GUESS (high)
        if (counter) {
            // Fast path: a pending count is available, consume one.
            return --g_ModManagerMenu_Call_int;
        }
        // Slow path: no count left, refill and notify the UI message queue.
        unsigned int refilled = counter + 0x10;  // src: GUESS (medium)
        ModManager_ClearStateFlags(g_ContentMenu, (char*)(unsigned long long)refilled);
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->modManagerMenu, 3, 0);
        return ContentMenu_Reset(g_ContentMenu);
    }
    return acquired;  // src: GUESS (low)
}
