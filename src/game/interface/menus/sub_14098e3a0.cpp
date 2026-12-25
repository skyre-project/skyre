// name: DialogueMenuUtils::HideDialogueText  // src: LE_MAP (?HideDialogueText@DialogueMenuUtils@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.1, 5.1 above the next one)
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;
struct UIMessageQueue;
// sub_14098e3a0: sets TLS tag 0x46 around allocation/init calls on DAT_1421a05c8 and dispatch via DAT_1421a05c0.
extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" unsigned int DAT_14369a278;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;

namespace {
struct TagScope {
    int* p;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope(int* q /* src: GUESS (high) */) : p(q), old(*q) { *p = 0x46; }  // sets tag, restores on scope exit
    ~TagScope() { *p = old; }
};
}

extern "C" void sub_14098e3a0() {
    char** tlsSlots = (char**)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    TagScope tagGuard((int*)(tlsSlots[tlsIndex] + 0x768));  // src: GUESS (medium)
    IUIMessageData* obj = BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->bsUIMessageData);  // src: GUESS (low)
    BSFixedString_assign_b11e0((char**)((long long)obj + 0x18), &g_pInterfaceStrings->hideText);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->dialogueMenu, 0, obj);
}
