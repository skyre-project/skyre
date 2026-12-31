// name: SendUIMessage  // src: GUESS (confidence: medium) (allocates message via pool, sets string at +0x18, forwards to UIMessageQueue::AddMessage under tag 0)
// sub_14116eaa0: allocates and dispatches a UI/system message under TLS alloc tag 0x46
#include "mem_context.h"
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key) throw(...);  // 14062e6a0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other) throw(...);  // 140eb11e0
// sub_1401b47f0 = UIMessageQueue::AddMessage

// body: MUDCRAB (skyrim/ui/SendUIMessage_116eaa0.cpp)
extern "C" void sub_14116eaa0(void* src /* src: GUESS (low) */, int type /* src: GUESS (medium) */, char** other /* src: GUESS (low) */) throw(...) {
    AutoMemContext scope(MC_UI_SYSTEM);  // src: GUESS (low)
    if (g_pUIMessageQueue) {
        IUIMessageData* data = BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->bsUIMessageData);  // src: GUESS (medium)
        BSFixedString_assign_b11e0((char**)((long long)data + 0x18), other);
        g_pUIMessageQueue->AddMessage(src, type, data);
    }
}
