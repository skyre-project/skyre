// name: RaceSexMenu::QueueUpdateMessage  // src: GUESS (confidence: low) (sets a global flag, then forwards a message from a singleton's +0x160 member to UIMessageQueue::AddM)
// sub_14096a7e0: set DAT_143258470=1, temporarily set TLS tag to 0x46 around sub_1401b47f0(self, src+0x160, 1, 0).
#include "mem_context.h"
#include "types/UIMessageQueue.h"
#include <windows.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258470;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

extern "C" void sub_14096a7e0() {
    g_RaceSexMenu_flag_2 = 1;
    AutoMemContext s(MC_UI_SYSTEM);
    // UIMessageQueue::AddMessage(queue, &msg at +0x160, type 1, no data)
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->raceSexMenu, 1, 0);
}
