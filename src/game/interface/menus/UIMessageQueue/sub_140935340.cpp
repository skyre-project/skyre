// name: UIMessageQueue::PostHUDMessage  // src: GUESS (confidence: medium) (posts a HUDData message to the global queue)
// sub_140935340 -- under alloc tag 0x46, create a 0x48+-byte message via sub_14116e1b0 on the global
// queue, fill {+0x40: byte, +0x44: dword, +0x10: kind 0x18} and post it with sub_1401b47f0.
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include "types/HUDData.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}  // namespace

extern "C" void sub_140935340(unsigned int typeData /* src: GUESS (medium) */, unsigned char show /* src: GUESS (medium) */) {
    TagScope tag(0x46);
    HUDData* msg = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium)
    if (msg != 0) {
        *(unsigned char*)&msg->show = show;
        msg->typeData = typeData;
        msg->type = 0x18;
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, msg);
    }
}
