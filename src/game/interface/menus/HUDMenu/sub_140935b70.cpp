// name: HUDMenu::UpdateCrosshairMagicTarget  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140935b70: allocates and posts event 0x1C with byte payload under TLS tag 0x46
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include "types/HUDData.h"
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) { *slot = tag; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" void sub_140935b70(char isVisible /* src: GUESS (medium) */) {
    TagScope scope(0x46);
    HUDData* msg = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));
    if (msg) {
        msg->type = 0x1C;
        *(char*)&msg->show = isVisible;
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, msg);
    }
}
