// name: UIMessageQueue_AddScaleformEvent  // src: GUESS (confidence: medium) (makes a BSUIScaleformData with the given event and adds it to the UIMessageQueue for a menu as message type 6)
// sub_14116eca0: sets TLS tag 0x46 around an optional message post to global queue (restores tag on exit).
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include <windows.h>
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

namespace {
// Struct_14116eca0_message: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14116eca0_message {
    unsigned char _pad_0[0x10];
    void* scaleformEvent;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116eca0_message) == 0x18, "Struct_14116eca0_message layout");
}

extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0
extern "C" unsigned int DAT_14369a278;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot((unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768)) {
        old = *slot;
        *slot = 0x46;
    }
    ~TagScope() { *slot = old; }
};
}

// sub_1401b47f0 is UIMessageQueue::AddMessage (known name, call kept as sub_<va>)
extern "C" void sub_14116eca0(void* src /* src: GUESS (medium) */, void* payload /* src: GUESS (low) */) {
    TagScope t;  // src: GUESS (low) (RAII guard, scope only)
    if (g_pUIMessageQueue) {
        Struct_14116eca0_message* message /* src: GUESS (medium) */ = (Struct_14116eca0_message*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->bsUIScaleformData);
        message->scaleformEvent = payload;
        g_pUIMessageQueue->AddMessage(src, 6, (IUIMessageData*)message);
    }
}
