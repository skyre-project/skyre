// name: UIMessageQueue_PostIntMessage  // src: GUESS (confidence: medium) (allocates a message from a global's pool, stores the int value at +0x10, forwards to AddMessage unde)
// sub_14098df90: sets TLS alloc tag 0x46 and dispatches integer message
#include "mem_context.h"
#include "types/UIMessageQueue.h"
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

namespace {
// Struct_14098df90_msg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098df90_msg {
    unsigned char _pad_0[0x10];
    int refHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14098df90_msg) == 0x14, "Struct_14098df90_msg layout");
}

extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key) throw(...);  // 14062e6a0

extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

// Forwards a message to the UI queue (UIMessageQueue::AddMessage) with tag 0x46 active.
extern "C" void sub_14098df90(void* src /* src: GUESS (medium) */, int type /* src: GUESS (medium) */, int* value /* src: GUESS (medium) */) throw(...) {
    AutoMemContext scope(MC_UI_SYSTEM);  // src: GUESS (high) restores previous TLS tag on exit
    if (g_pUIMessageQueue) {
        Struct_14098df90_msg* msg = (Struct_14098df90_msg*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->refHandleUIData);  // src: GUESS (medium)
        msg->refHandle = *value;
        g_pUIMessageQueue->AddMessage(src, type, (IUIMessageData*)msg);
    }
}
