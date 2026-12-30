// name: SendDialogueMenuUpdate  // src: GUESS (confidence: medium) (sends the dialogue menu a message by the UIMessageQueue with the string of the fixed strings; called when a line ends or the choices change)
// sub_14098e5a0: TLS tag scope (set 0x46 at TLS+0x768), then sub_14062e6a0/sub_140eb11e0/sub_1401b47f0 calls.
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include <intrin.h>
#include <stddef.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

namespace {
// Struct_14098e5a0_menuData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098e5a0_menuData {
    unsigned char _pad_0[0x18];
    char* eventName;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14098e5a0_menuData) == 0x20, "Struct_14098e5a0_menuData layout");
}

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
    char** tlsp = (char**)__readgsqword(0x58);
    unsigned idx = g_tls_index;
    return (unsigned*)(tlsp[idx] + 0x768);
}
}

extern "C" void sub_14098e5a0() {
    // Restores the previous TLS tag when the scope exits.
    TagScope tag(tlsTagSlot(), 0x46);
    IUIMessageData* menuData = BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->bsUIMessageData);  // src: GUESS (low)
    BSFixedString_assign_b11e0(&((Struct_14098e5a0_menuData*)menuData)->eventName, &g_pInterfaceStrings->voiceReady);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->dialogueMenu, 0, menuData);
}
