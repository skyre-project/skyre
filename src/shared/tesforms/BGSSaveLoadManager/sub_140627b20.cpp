// name: `anonymous namespace'::RevertUIFromBadSave  // src: LE_MAP (?RevertUIFromBadSave@?A0x1d92bf12@@YAXXZ, matched by call graph: the one unmatched caller of a matched callee)
// sub_140627b20: TLS-tagged dispatch (sets tag 0x46 around a conditional call into sub_1401b47f0 / sub_1409a77c0).
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include <windows.h>
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

namespace {
// Struct_140627b20_message_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140627b20_message_2 {
    unsigned char _pad_0[0x18];
    char* command;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140627b20_message_2) == 0x20, "Struct_140627b20_message_2 layout");
}

namespace {
// Struct_140627b20_message: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140627b20_message {
    unsigned char _pad_0[0x20];
    unsigned char unk20;  // 20
};
static_assert(sizeof(Struct_140627b20_message) == 0x21, "Struct_140627b20_message layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" char* DAT_14219e5c0;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" bool UI_GetMenuOpen_69530(void* self, void* p2);  // 141169530
extern "C" void Journal_SystemTab_BackOutFromLoadGame();  // 1409a77c0

namespace {
struct TagScope {  // src: GUESS (low)
    unsigned* slot;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    TagScope()
        : slot((unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768)),
          old(*slot) {
        *slot = 0x46;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" long long sub_140627b20() {
    TagScope tag;  // src: GUESS (low)
    if (UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->journalMenu)) {
        Journal_SystemTab_BackOutFromLoadGame();
        return 0;
    }
    // Allocated record is handed to the UI queue as the message payload.
    Struct_140627b20_message* message = (Struct_140627b20_message*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->bsUIMessageData);  // src: GUESS (medium)
    message->unk20 = 1;
    BSFixedString_assign_b11e0(&((Struct_140627b20_message_2*)message)->command, &g_pInterfaceStrings->refreshMenu);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->mainMenu, 0, (IUIMessageData*)message);
    return 0;
}
