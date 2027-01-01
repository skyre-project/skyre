// name: SendDialogueMenuUpdate  // src: GUESS (confidence: medium) (sends the dialogue menu a message by the UIMessageQueue with the string of the fixed strings; called when a line ends or the choices change)
// sub_14098e5a0: TLS tag scope (set 0x46 at TLS+0x768), then sub_14062e6a0/sub_140eb11e0/sub_1401b47f0 calls.
#include "mem_context.h"
#include "types/UIMessageQueue.h"
#include "types/BSUIMessageData.h"
#include "types/IUIMessageData.h"
#include <intrin.h>
#include <stddef.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

extern "C" unsigned DAT_14369a278;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;

extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};

__forceinline unsigned* tlsTagSlot() {
    return &tls_memContext;
}
}

extern "C" void sub_14098e5a0() {
    // Restores the previous TLS tag when the scope exits.
    TagScope tag(tlsTagSlot(), 0x46);
    IUIMessageData* menuData = BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->bsUIMessageData);  // src: GUESS (low)
    BSFixedString_assign_b11e0(&((BSUIMessageData*)menuData)->fixedStr.data, &g_pInterfaceStrings->voiceReady);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->dialogueMenu, 0, menuData);
}
