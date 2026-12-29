// name: StatsMenu::SendStateMessage  // src: GUESS (confidence: low) (stores arg to global byte, gates on two checks, then tail-calls UIMessageQueue::AddMessage)
// sub_140978140: gated call chain; stores a1 to byte_143258650 and tail-calls sub_1401b47f0.
#include "types/UIMessageQueue.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
extern "C" char* DAT_14219e5c0;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char DAT_143258650;
extern "C" bool UI_GetMenuOpen_69530(void* self, void* p2);  // 141169530
extern "C" bool UIMessageQueue_HasMessage(char* self, void* key, int flag);  // 14116e0d0

extern "C" void sub_140978140(char state /* src: GUESS (low) */) {
    // Bail out if either gate check blocks the message.
    if (UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->containerMenu))
        return;
    if (UIMessageQueue_HasMessage((char*)g_pUIMessageQueue, &g_pInterfaceStrings->containerMenu, 1))
        return;
    // Record the caller's state byte before forwarding the message.
    g_StatsMenu_flag = state;
    return g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->statsMenu, 1, nullptr);
}
