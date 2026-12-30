// MenuOpenHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MenuOpenHandler.h
#include "types/InputEvent.h"
#include "ref_release.h"
#include "types/NiRefObject.h"
#include "types/Struct_1407b5140.h"
#include "types/UserEvents.h"
#include "ref_handle.h"
#include "types/TESFurniture.h"
#include "types/TESRace.h"
#include "types/MenuOpenHandler.h"
#include "types/TESForm.h"
#include "types/ButtonEvent.h"
#include "types/PlayerCharacter.h"
#include "types/MenuControls.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Actor.h"
#include "types/UI.h"
#include "types/VATS.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_140961a90_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140961a90_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_140961a90_DAT_14219e5c0) == 0x164, "Struct_140961a90_DAT_14219e5c0 layout");
}

namespace {
// Struct_140961a90_DAT_1431a5690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140961a90_DAT_1431a5690 {
    unsigned char _pad_0[0x120];
    unsigned int enabledControls;  // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_140961a90_DAT_1431a5690) == 0x124, "Struct_140961a90_DAT_1431a5690 layout");
}

namespace {
struct Struct_140961a90_ext;
}
namespace {
// Struct_140961a90_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140961a90_p {
    unsigned char _pad_0[0x40];
    Struct_140961a90_ext* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140961a90_p) == 0x48, "Struct_140961a90_p layout");
}

namespace {
// Struct_140961a90_ext: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140961a90_ext {
    unsigned char _pad_0[0xE0];
    char blocksMenus;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_140961a90_ext) == 0xE1, "Struct_140961a90_ext layout");
}

namespace {
// Struct_140961a90_map: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140961a90_map {
    unsigned char _pad_0[0x60];
    void* journalEvent;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x220];
    void* inventoryEvent;                       // 288  src: GUESS (medium)
    void* magicEvent;                       // 290  src: GUESS (medium)
    void* statsEvent;                       // 298  src: GUESS (medium)
    void* mapEvent;                       // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140961a90_map) == 0x2A8, "Struct_140961a90_map layout");
}

namespace {
// Struct_140961a90_event: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140961a90_event {
    unsigned char _pad_0[0x28];
    unsigned char handledState[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140961a90_event) == 0x30, "Struct_140961a90_event layout");
}
struct ControlMap;

// Opaque_140961a90_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140961a90_event;

namespace {
struct Struct_140961580_procData;
}

namespace {
// Struct_140961580_procData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140961580_procData {
    unsigned char _pad_0[0xE0];
    unsigned char unkE0;  // E0
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_140961580_procData) == 0xE8, "Struct_140961580_procData layout");
}

struct IUIMessageData;
struct Struct_141169d20;
struct UIMessageQueue;
namespace {
// Struct_140961580_procObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140961580_procObj {
    unsigned char _pad_0[0x40];
    Struct_140961580_procData* unk40;  // 40
};
static_assert(sizeof(Struct_140961580_procObj) == 0x48, "Struct_140961580_procObj layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418f02e0[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
struct AIProcess;
extern "C" void UIMessageQueue_AddMessage(UIMessageQueue* self, void* src, int type, IUIMessageData* data);  // 1401b47f0
extern "C" unsigned* AIProcess_GetOccupiedFurniture(AIProcess* self, unsigned* out);  // 140725300
extern "C" long long SleepWaitMenu_ToggleOpenSleepWaitMenu(unsigned char a1);  // 1409753a0
extern "C" void sub_140978140(char a1);
extern "C" char sub_140988600();
extern "C" long long ShowFaderMenu(char a1, char a2, float a3, char a4, float a5);  // 14098dd00
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" long long JournalMenu_ToggleOpenJournal(unsigned char a1);  // 1409acff0
extern "C" bool UI_GetMenuOpen_69530(char* self, Struct_141169d20* lookupKey);  // 141169530
extern "C" float DAT_141b5be28;
extern "C" const char* DAT_1420af4a0;
extern "C" unsigned char DAT_1420b5d40;
extern "C" char* DAT_14219e5c0;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" MenuControls* DAT_1431dfd78;
extern "C" UserEvents* DAT_1432048d0;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned char DAT_1432583c8;
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard(unsigned* handle) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &p);
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline bool IsMenuOpen(clib::BSFixedString& menu) { return UI_GetMenuOpen_69530(UI_pInstance, (Struct_141169d20*)&menu); }
__forceinline void OpenMenu(clib::BSFixedString& menu) { UIMessageQueue_AddMessage(g_pUIMessageQueue, &menu, 1, nullptr); }
__forceinline bool IsEvent(ButtonEvent* event, const clib::BSFixedString& name) {
    return ((const clib::BSFixedString*)event->QUserEvent())->data == name.data;
}

// The player sits at a piece of furniture that is there for crafting.
__forceinline bool IsWorkbench(const TESObjectREFR* furniture) {
    if (!furniture || !furniture->data.objectReference)
        return false;
    return ((const TESFurniture*)furniture->data.objectReference)->workBenchData.benchType != 0;
}

// Opens the menu that belongs to a button that was just pressed; false when it has none, or when the menu may not open now.
__forceinline bool OpenMenuFor(ButtonEvent* event, bool mayOpenMenus) {
    enum { kDying = 1,
           kDead = 2,
           kGamepad = 2 };
    const bool isPaused = ((UI*)UI_pInstance)->numPausesGame != 0;
    const unsigned int lifeState = (g_pPlayer->actorState1.lifeState >> 21) & 0xF;
    const bool isDead = lifeState == kDying || lifeState == kDead;
    unsigned int handle = 0;
    refhandle::ReferencePointer furniture;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(AIProcess_GetOccupiedFurniture(g_pPlayer->currentProcess, &handle), (char**)&furniture.object);
    const bool isCrafting = IsWorkbench(furniture.object);

    bool handled = false;
    if (!isPaused && !isDead) {
        if (!isCrafting && IsEvent(event, g_pUserEvents->tweenMenu)) {
            const TESRace* const race = g_pPlayer->race;
            const bool isBeast = race == BGSDefaultObjectManager_GetDefaultObject(0x159) || race == BGSDefaultObjectManager_GetDefaultObject(0x15A);
            if (isBeast && !IsMenuOpen(g_pInterfaceStrings->loadingMenu)) {  // werewolf and vampire lord go straight to their skills
                ShowFaderMenu(1, 1, 1.0f, 1, 0.0f);
                sub_140978140(1);
            } else if (mayOpenMenus) {
                sub_140988600();
            } else {
                SendHUDMessage_ShowHUDMessage(sTweenDisabledMessage, "UIMenuCancel", true);
            }
            handled = true;
        } else if (IsEvent(event, g_pUserEvents->cameraPath)) {
            bStart_CameraPath = 1;
            handled = true;
        }
    }

    if ((IsEvent(event, g_pUserEvents->pause) || IsEvent(event, g_pUserEvents->journal)) && !IsMenuOpen(g_pInterfaceStrings->console) && !IsMenuOpen(g_pInterfaceStrings->mainMenu) && !IsMenuOpen(g_pInterfaceStrings->sleepWaitMenu) && !IsMenuOpen(g_pInterfaceStrings->mapMenu)) {
        const bool onQuestPage = IsEvent(event, g_pUserEvents->journal) && event->device != kGamepad;  // otherwise it opens on the system page
        JournalMenu_ToggleOpenJournal(!onQuestPage);
        return true;
    }

    if (isDead || isPaused || isCrafting)
        return handled;
    if (IsEvent(event, g_pUserEvents->wait)) {
        SleepWaitMenu_ToggleOpenSleepWaitMenu(0);
        return true;
    }
    if (!mayOpenMenus)
        return handled;
    if (IsEvent(event, g_pUserEvents->quickInventory)) {
        OpenMenu(g_pInterfaceStrings->inventoryMenu);
    } else if (IsEvent(event, g_pUserEvents->quickMagic)) {
        OpenMenu(g_pInterfaceStrings->magicMenu);
    } else if (IsEvent(event, g_pUserEvents->quickStats)) {
        ShowFaderMenu(1, 1, 1.0f, 1, 0.0f);
        OpenMenu(g_pInterfaceStrings->statsMenu);
    } else if (IsEvent(event, g_pUserEvents->quickMap)) {
        OpenMenu(g_pInterfaceStrings->mapMenu);
    } else {
        return handled;
    }
    return true;
}

}
extern "C" void Menu_SendUserEvent(void* a1, unsigned char flag);  // 14098e7b0
extern "C" ControlMap* DAT_1431a5690;
namespace {
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* rc = p + 0x20;
            refs::Release((BSHandleRefObject*)rc);
        }
    }
};

__forceinline void* EventName(void* ev) {
    return *(void**)((void* (*)(void*))(*(const InputEvent_vtbl**)ev)->QUserEvent)(ev);  // class: GUESS (confidence: medium) (read, not recorded)
}
}
extern "C" char* DAT_1431a5720;
namespace {
__forceinline unsigned long long ObjKey(void* o) {
    void* r = ((InputEvent*)o)->QUserEvent();  // class: GUESS (confidence: medium) (read, not recorded)
    return *(unsigned long long*)r;
}
}

// sub_140960c20  name: MenuOpenHandler::~MenuOpenHandler  // src: COMMONLIB (vtable slot 0x0: ~MenuOpenHandler() override)
MenuOpenHandler* MenuOpenHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140960c20);
    *(void**)this = MenuEventHandler_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18u);
    return this;  // src: GUESS (low)
}

// sub_140961580  name: MenuOpenHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of MenuEventHandler; CommonLib's name; its number is 0x5: this build has two more slots here, the order follows from the event types the functions read)
// The buttons that open a menu during play: tween menu, journal, wait, and the quick keys for inventory, magic, skills and map.
// Notes and returns whether the button did something.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned int MenuOpenHandler::ProcessButton_140961580(ButtonEvent* event /* src: GUESS (high) */) {
    SKD_FN(140961580);
    TagScope tagScope(0x46);
    const bool justPressed = event->value != 0.0f && event->heldDownSecs == 0.0f;
    bool handled = false;
    if (justPressed && (!IsMenuOpen(g_pInterfaceStrings->faderMenu) || IsMenuOpen(g_pInterfaceStrings->statsMenu)))
        handled = OpenMenuFor(event, this->canOpenMenus && !g_pMenuControls->beastForm);
    g_MenuControls_ProcessEvent_5f020_flag_2 = handled;
    return handled;
}

// sub_140961a90  name: MenuOpenHandler::ProcessKinect  // src: COMMONLIB (by vtable slot, confidence: medium: slot 0x4 of MenuEventHandler; CommonLib's name; its number is 0x2: this build has two more slots here, the order follows from the event types the functions read)
// Opens a menu for the pressed control: the journal/pause, tween, favourites, quick-inventory style user events
// (ControlMap strings at +0x288, +0x290, +0x298, +0x2a0, +0x60) are mapped to UIMessageQueue::AddMessage
// (sub_1401b47f0(queue, menuName, 1, 0)) when no blocking menu is open, the player controls allow it
// (PlayerControls flags 0x908 at DAT_1431a5690 + 0x120) and the player's current furniture/mount ref does not veto
// it. The event's handled state is written back with sub_14098e7b0(event + 0x28, handled).
unsigned long long MenuOpenHandler::ProcessKinect(Opaque_140961a90_event* event /* src: GUESS (high) */) {
    SKD_FN(140961a90);
    unsigned char handled = 0;  // src: GUESS (high) ; written back to the event at +0x28
    if (!UI_GetMenuOpen_69530(UI_pInstance, (Struct_141169d20*)&g_pInterfaceStrings->faderMenu) || UI_GetMenuOpen_69530(UI_pInstance, (Struct_141169d20*)&g_pInterfaceStrings->statsMenu)) {
        int menuCount = ((Struct_140961a90_DAT_14219e5c0*)UI_pInstance)->numPausesGame;  // src: GUESS (medium)
        PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium)
        bool sitting = (((player->actorState1.lifeState & 0x1E00000) - 0x200000) & 0xFFDFFFFF) == 0;  // src: GUESS (low) ; furniture state bits
        bool allowed;  // src: GUESS (medium) ; player controls flags check
        if (*(char*)&this->canOpenMenus && !*(char*)&g_pMenuControls->beastForm &&
            (((Struct_140961a90_DAT_1431a5690*)ControlMap_pInstance)->enabledControls & 0x908) == 0x908)
            allowed = true;
        else
            allowed = false;
        unsigned handle;  // src: GUESS (low) ; out-param for the player's current ref handle
        unsigned* h = AIProcess_GetOccupiedFurniture((AIProcess*)(*(char**)&player->currentProcess), &handle);  // src: GUESS (low)
        RefPtr ref;  // src: GUESS (medium) ; smart pointer to the current ref
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &ref.p);
        bool blocked;  // src: GUESS (medium) ; ref veto flag at ext + 0xe0
        Struct_140961a90_ext* ext;  // src: GUESS (low)
        if (ref.p && (ext = ((Struct_140961a90_p*)ref.p)->baseObject) != 0 && ext->blocksMenus)
            blocked = true;
        else
            blocked = false;

        void* menu = 0;  // src: GUESS (medium) ; menu name to open
        if (!menuCount) {
            if (!sitting && !blocked && allowed) {
                Struct_140961a90_map* map = (Struct_140961a90_map*)g_pUserEvents;  // src: GUESS (medium) ; ControlMap
                if (EventName(event) == map->inventoryEvent) {
                    menu = &g_pInterfaceStrings->inventoryMenu;
                    goto open;
                }
                map = (Struct_140961a90_map*)g_pUserEvents;
                if (EventName(event) == map->magicEvent) {
                    menu = &g_pInterfaceStrings->magicMenu;
                    goto open;
                }
                map = (Struct_140961a90_map*)g_pUserEvents;
                if (EventName(event) == map->statsEvent) {
                    ShowFaderMenu(1, 1, kFloat_1_copy10, 1, 0.0f);
                    menu = &g_pInterfaceStrings->statsMenu;
                    goto open;
                }
            }
            if (!menuCount && !sitting && !blocked && allowed) {
                Struct_140961a90_map* map = (Struct_140961a90_map*)g_pUserEvents;
                if (EventName(event) == map->mapEvent) {
                    menu = &g_pInterfaceStrings->mapMenu;
                    goto open;
                }
            }
        }
        {
            Struct_140961a90_map* map = (Struct_140961a90_map*)g_pUserEvents;
            if (EventName(event) == map->journalEvent && !UI_GetMenuOpen_69530(UI_pInstance, (Struct_141169d20*)&g_pInterfaceStrings->console) &&
                !UI_GetMenuOpen_69530(UI_pInstance, (Struct_141169d20*)&g_pInterfaceStrings->mainMenu) &&
                !UI_GetMenuOpen_69530(UI_pInstance, (Struct_141169d20*)&g_pInterfaceStrings->sleepWaitMenu)) {
                Menu_SendUserEvent(((Struct_140961a90_event*)event)->handledState, 1);
                JournalMenu_ToggleOpenJournal(0);
                handled = 1;
            }
        }
        goto done;
    open:
        UIMessageQueue_AddMessage(g_pUIMessageQueue, menu, 1, 0);
        handled = 1;
    done:;
    }
    Struct_140961a90_map* map = (Struct_140961a90_map*)g_pUserEvents;  // src: GUESS (medium) ; ControlMap
    if (EventName(event) != map->journalEvent)
        Menu_SendUserEvent(((Struct_140961a90_event*)event)->handledState, handled);
    return handled;
}

// sub_140962180  name: MenuOpenHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// Predicate: compares object key (vslot 2) against singleton table entries under global gates; returns bool.
unsigned int MenuOpenHandler::CanProcess_140962180(InputEvent* event /* src: GUESS (high) */) {
    SKD_FN(140962180);
    UserEvents* table;  // src: GUESS (medium)
    bool matched = true;  // src: GUESS (medium)
    table = g_pUserEvents;
    if (ObjKey(event) != (unsigned long long)table->pause.data) {
        table = g_pUserEvents;
        if (ObjKey(event) != (unsigned long long)table->journal.data)
            matched = false;
    }
    bool gatesOpen = !((UI*)UI_pInstance)->numDontHideCursorWhenTopmost && !((VATS*)VATS_pInstance)->mode;  // src: GUESS (low)
    if (!matched) {
        matched = false;
        if (gatesOpen) {
            if ((table = g_pUserEvents, ObjKey(event) == (uint64_t)table->tweenMenu.data) || (table = g_pUserEvents, ObjKey(event) == (uint64_t)table->wait.data) || (table = g_pUserEvents, ObjKey(event) == (uint64_t)table->quickInventory.data) || (table = g_pUserEvents, ObjKey(event) == (uint64_t)table->quickMagic.data) || (table = g_pUserEvents, ObjKey(event) == (uint64_t)table->quickStats.data) || (table = g_pUserEvents, ObjKey(event) == (uint64_t)table->quickMap.data) || (table = g_pUserEvents, ObjKey(event) == (uint64_t)table->cameraPath.data)) {
                matched = true;
            }
        }
    }
    bool result = matched;  // src: GUESS (medium)
    if ((g_MenuControls_ProcessEvent_5f020_flag_2))
        return (unsigned int)(bool)(false);
    return (unsigned int)(bool)(result);
}
