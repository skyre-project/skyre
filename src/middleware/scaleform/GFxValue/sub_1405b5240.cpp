// name: ModManagerMenu::Close  // src: GUESS (confidence: medium) (lets the movie's objects go and asks for a reset if the mods have changed)
// Ends the mods menu. If the list of active mods has changed, a message asks the player before the game resets.
#include <intrin.h>
#include "bs_game_types.h"
#include "mod_manager_state.h"
#include "global_names.h"  // global names

namespace {
struct ConfirmResetCallback;
struct ConfirmResetCallbackVtbl {
    void (*deleteThis)(ConfirmResetCallback* self, int flags);  // 00
};
struct ConfirmResetCallback {  // ModManager::ModsChanged_ConfirmResetCallback
    const ConfirmResetCallbackVtbl* vtbl;  // 00
    volatile long references;              // 08
    unsigned pad0c;                        // 0c
};
static_assert(sizeof(ConfirmResetCallback) == 0x10, "layout");

struct MessageBoxData {
    void* vtbl;                         // 00
    void* unk08;                        // 08
    BSString bodyText;                  // 10
    BSTArray<BSString> buttonTexts;     // 20
    int warningType;                    // 38
    int cancelButtonIndex;              // 3c
    ConfirmResetCallback* callback;     // 40  BSTSmartPointer
    int menuDepth;                      // 48
    unsigned char flags[4];             // 4c
};
static_assert(offsetof(MessageBoxData, callback) == 0x40 && sizeof(MessageBoxData) == 0x50, "layout");

constexpr int kModsChanged = 0x19;
constexpr int kMenuDepth = 10;
constexpr int kClosed = 4;
}

extern "C" const ConfirmResetCallbackVtbl DAT_1418f4a20;
extern "C" void* DAT_1431a5690;  // ControlMap
extern "C" unsigned DAT_143211190;
extern "C" unsigned DAT_1420b4268;
extern "C" bool DAT_14321131e;  // have the active mods changed?
extern "C" const char* DAT_1420ae810;  // the text of the message
extern "C" const char* DAT_1420abc78;  // and of its button
extern "C" unsigned char ControlMap_SetTextEntryMode(void* controlMap, bool isTextInput);  // 140cefd60: AllowTextInput
extern "C" MessageBoxData* MessageBoxData_ctor_821b0(MessageBoxData* self) noexcept;  // 1405821b0: constructor
extern "C" unsigned BSTArray_AppendStringSlot(BSTArray<BSString>* array, const char* text);  // 1401447d0: adds a text
extern "C" void MessageBoxMenu_QueueMessage(MessageBoxData* message);  // 140962a90: MessageBoxMenu::QueueMessage

namespace {
__forceinline void SetNull(gfx::PlayerValue* value) {
    if (value->IsManaged()) {
        GFxValue_ObjectInterface_ObjectRelease(value->objectInterface, value, value->object);
        value->objectInterface = nullptr;
    }
    value->type = gfx::PlayerValue::kNull;
}

__forceinline void SetCallback(MessageBoxData* message, ConfirmResetCallback* callback) {
    ConfirmResetCallback* old = message->callback;
    if (callback == old)
        return;
    if (callback)
        _InterlockedIncrement(&callback->references);
    message->callback = callback;
    if (old && _InterlockedDecrement(&old->references) == 0)
        old->vtbl->deleteThis(old, 1);
}

__forceinline ConfirmResetCallback* NewCallback() {
    ConfirmResetCallback* callback = (ConfirmResetCallback*)GameAllocate(sizeof(ConfirmResetCallback));
    if (callback) {
        callback->references = 0;
        callback->vtbl = &ModManager_ModsChanged_ConfirmResetCallback_vftable;
    }
    return callback;
}
}

extern "C" void sub_1405b5240() {
    if (!g_ModManagerMenu_int)
        return;
    SetNull(&g_ModManagerMenu_Call_pGFxVal);
    SetNull(&g_ModManagerMenu_Call_pGFxVal_2);
    SetNull(&g_ModManagerMenu_Close_data);
    ControlMap_SetTextEntryMode(ControlMap_pInstance, false);
    g_ModManagerMenu_Call_int = DAT_1420b4268;
    if (DAT_14321131e) {
        void* room = GameAllocate(sizeof(MessageBoxData));
        MessageBoxData* message = room ? MessageBoxData_ctor_821b0((MessageBoxData*)room) : nullptr;
        BSString_Set_0d710(&message->bodyText, sChangedModsResetConfirm, 0);
        BSTArray_AppendStringSlot(&message->buttonTexts, sOk);
        message->warningType = kModsChanged;
        SetCallback(message, NewCallback());
        message->menuDepth = kMenuDepth;
        MessageBoxMenu_QueueMessage(message);
    } else {
        ContentMenu_ShutdownLogin(&g_ContentMenu);
    }
    ModManager_ClearStateFlags(&g_ContentMenu, kClosed);
}
