// name: HUDMenu::UpdateCrosshairMagicTarget  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140935b70: allocates and posts event 0x1C with byte payload under TLS tag 0x46
#include "mem_context.h"
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include "types/HUDData.h"
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

extern "C" void sub_140935b70(char isVisible /* src: GUESS (medium) */) {
    AutoMemContext scope(MC_UI_SYSTEM);
    HUDData* msg = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));
    if (msg) {
        msg->type = 0x1C;
        *(char*)&msg->show = isVisible;
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, msg);
    }
}
