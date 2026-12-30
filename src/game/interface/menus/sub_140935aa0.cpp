// name: BGSSaveLoadManager_ShowSaveHUDMessage  // src: GUESS (confidence: medium) (called from Save_Impl, gates on globals, then calls ShowHUDMessage or sets a flag)
// sub_140935aa0: save TLS tag word (+0x768) as 0x46, run gated dispatch (sub_140991a30 or set flag), restore tag.
#include <intrin.h>
#include <windows.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_140935aa0_threadState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140935aa0_threadState {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_140935aa0_threadState) == 0x76C, "Struct_140935aa0_threadState layout");
}
struct UIMessageQueue;

// Opaque_140935aa0_savedSlots: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140935aa0_savedSlots;

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_14219e5c0;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char DAT_1420bc2c8;
extern "C" const char* DAT_1420ac500;
extern "C" char DAT_1432566a2;

extern "C" bool UI_GetMenuOpen_69530(char* self /* src: GUESS (medium) object whose flag 40 is tested */, void* p2 /* src: GUESS (low) */);  // 141169530
extern "C" bool UIMessageQueue_HasMessage(void* queue /* src: GUESS (low) UIMessageQueue-like */, void* target /* src: GUESS (low) */, int flags /* src: GUESS (low) */);  // 14116e0d0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text /* src: GUESS (medium) HUD message text */, void* ctx /* src: GUESS (low) */, bool dedupe /* src: GUESS (low) */);  // 140991a30

namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium) tag word location
    unsigned old;  // src: GUESS (medium) saved tag value
    TagScope(unsigned* s /* src: GUESS (medium) */) : slot(s), old(*s) { *s = 0x46; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void* sub_140935aa0() {
    void** tlsSlots = (void**)__readgsqword(0x58);  // src: GUESS (medium) TLS slot array from gs:[0x58]
    Struct_140935aa0_threadState* threadState = (Struct_140935aa0_threadState*)tlsSlots[g_tls_index];  // src: GUESS (medium) per-thread block indexed by DAT_14369a278
    TagScope tagGuard((unsigned*)&threadState->memContext);  // src: GUESS (medium) RAII save/restore of tag word
    Opaque_140935aa0_savedSlots* savedSlots = (Opaque_140935aa0_savedSlots*)tlsSlots;  // src: GUESS (medium) value returned to caller
    // Show the HUD message only when all gating globals are set and both checks pass.
    if (UI_pInstance && g_pUIMessageQueue && g_pInterfaceStrings && bShowHUDMessages_Interface) {
        if (!UI_GetMenuOpen_69530((char*)UI_pInstance, &g_pInterfaceStrings->loadingMenu) || UIMessageQueue_HasMessage(g_pUIMessageQueue, &g_pInterfaceStrings->loadingMenu, 3)) {
            SendHUDMessage_ShowHUDMessage(sAutoSaving, nullptr, true);  // SendHUDMessage::ShowHUDMessage
        } else {
            g_HUDMenu_ProcessMessage_flag = 1;
        }
    }
    return savedSlots;  // src: GUESS (low)
}
