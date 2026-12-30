// name: UIMessageQueue::PostMessage  // src: GUESS (confidence: medium) (builds a message from a global queue's factory, sets payload at +0x10, posts via AddMessage under ta)
// sub_14098e030 -- under alloc tag 0x46, if the global queue exists build a message via sub_14062e6a0,
// set its +0x10 field and post it with sub_1401b47f0(queue, a, b, msg).
#include "types/UIMessageQueue.h"
#include "types/BGSMessage.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

namespace {
// Struct_14098e030_msg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098e030_msg {
    unsigned char _pad_0[0x10];
    void* form;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14098e030_msg) == 0x18, "Struct_14098e030_msg layout");
}
// DAT_1421a05c0: global queue pointer (null-checked); DAT_1421a05c8: factory base used for the lookup
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* a) throw(...);  // 14062e6a0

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

// AddMessage(queue, target, type, msg): the message is built from (char*)DAT_1421a05c8 and posted to the queue
extern "C" void sub_14098e030(void* msgTarget /* src: GUESS (low) */, unsigned int msgType /* src: GUESS (low) */, BGSMessage* payload /* src: GUESS (medium) */) throw(...) {
    TagScope tag(0x46);
    if (g_pUIMessageQueue != 0) {
        Struct_14098e030_msg* msg = (Struct_14098e030_msg*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->tesFormUIData);  // src: GUESS (medium)
        msg->form = payload;
        g_pUIMessageQueue->AddMessage(msgTarget, msgType, (IUIMessageData*)msg);
    }
}
