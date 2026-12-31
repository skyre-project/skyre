// name: HUDMenu::FlashMeter  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14098dbe0 -- under alloc-tag 0x46: node = sub_14116e1b0(DAT_1421a05c0, DAT_1421a05c8+0x10); if node: node[0x44]=a; node[0x10]=0xb; sub_1401b47f0(DAT_1421a05c0, DAT_1421a05c8+0xa0, 0, node).
#include "types/HUDData.h"
#include "types/UIMessageQueue.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

extern "C" void sub_14098dbe0(int value /* src: GUESS (medium) */) {
    AutoMemContext tag(MC_UI_SYSTEM);
    // Build a UI message node, then queue it on the message queue.
    HUDData* node = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium)
    if (node != nullptr) {
        node->typeData = value;
        node->type = 0xb;  // message type for the flash
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, node);
    }
}
