// name: SendUIMessage  // src: GUESS (confidence: medium) (allocates payload, sets flag, forwards to UIMessageQueue::AddMessage under a TLS tag)
// Sets TLS tag 0x46 around an optional dispatch via DAT_1421a05c0 with a freshly allocated payload.
#include "types/Struct_140352f10.h"
#include "types/UIMessageQueue.h"
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

namespace {
// Struct_14116eb60_payload: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14116eb60_payload {
    unsigned char _pad_0[0x20];
    char payloadFlag;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14116eb60_payload) == 0x21, "Struct_14116eb60_payload layout");
}

extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0

extern "C" unsigned int DAT_14369a278;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope() { *slot = old; }
};
}

// AddMessage-style dispatch; dispatcher is the source object, msgType the message type, payloadFlag a payload flag.
extern "C" Struct_140352f10* sub_14116eb60(char* dispatcher /* src: GUESS (low) */,
                                           int msgType /* src: GUESS (medium) */,
                                           char payloadFlag /* src: GUESS (medium) */) {
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned* tagSlot = (unsigned*)(((char**)tls)[(unsigned long long)g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope g(tagSlot, 0x46);
    Struct_140352f10* tlsRaw = (Struct_140352f10*)tls;  // src: GUESS (low)
    if (g_pUIMessageQueue) {
        Struct_14116eb60_payload* payload = (Struct_14116eb60_payload*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->bsUIMessageData);  // src: GUESS (medium)
        payload->payloadFlag = payloadFlag;
        try {
            g_pUIMessageQueue->AddMessage(dispatcher, msgType, (IUIMessageData*)payload);
        } catch (...) { throw; }
    }
    return tlsRaw;  // src: GUESS (low)
}
