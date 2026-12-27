// FavoritesHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FavoritesHandler.h
#include "types/NiRefObject.h"
#include "ref_release.h"
#include "types/Struct_1407b4e80.h"
#include "types/ButtonEvent.h"
#include "types/UserEvents.h"
#include "types/TESRace.h"
#include "types/InputEvent.h"
#include "types/UIMessageQueue.h"
#include "types/FavoritesHandler.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include "types/MenuControls.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Actor.h"
#include "types/UI.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
struct Struct_140961410_ext;
}
namespace {
// Struct_140961410_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140961410_p {
    unsigned char _pad_0[0x40];
    Struct_140961410_ext* unk40;  // 40
};
static_assert(sizeof(Struct_140961410_p) == 0x48, "Struct_140961410_p layout");
}

namespace {
// Struct_140961410_ext: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140961410_ext {
    unsigned char _pad_0[0xE0];
    char unkE0;  // E0
};
static_assert(sizeof(Struct_140961410_ext) == 0xE1, "Struct_140961410_ext layout");
}

// Opaque_140961410_buttonEvent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140961410_buttonEvent;

namespace {
struct Struct_140961190_refInner;
}

// Opaque_140961190_refKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140961190_refKey;

// Opaque_140962120_eventValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140962120_eventValue;

namespace {
// Struct_140961190_cfg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140961190_cfg {
    unsigned char _pad_0[0x160];
    unsigned int unk160;  // 160
    unsigned char _pad_164[0x4];
};
static_assert(sizeof(Struct_140961190_cfg) == 0x168, "Struct_140961190_cfg layout");
}

namespace {
// Struct_140961190_refData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140961190_refData {
    unsigned char _pad_0[0x40];
    Struct_140961190_refInner* unk40;  // 40
};
static_assert(sizeof(Struct_140961190_refData) == 0x48, "Struct_140961190_refData layout");
}

namespace {
// Struct_140961190_refInner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140961190_refInner {
    unsigned char _pad_0[0xE0];
    unsigned char unkE0;  // E0
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_140961190_refInner) == 0xE8, "Struct_140961190_refInner layout");
}

namespace {
// Struct_140961190_refKey2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140961190_refKey2 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140961190_refKey2) == 0x8, "Struct_140961190_refKey2 layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418f02e0[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char* DAT_14219e5c0;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" MenuControls* DAT_1431dfd78;
extern "C" UserEvents* DAT_1432048d0;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
struct AIProcess;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned* AIProcess_GetOccupiedFurniture(AIProcess* self, unsigned* out);  // 140725300
extern "C" void sub_14075d520(PlayerCharacter* self, bool flag);
extern "C" unsigned char GetUserEventIndex(void* p);  // 14092cef0
struct Struct_141169d20;
extern "C" void FavoritesMenu_UseHotkeyItem(unsigned int a1, void* a2);  // 14092d0d0
extern "C" bool UI_GetMenuOpen_69530(char* self, Struct_141169d20* lookupKey);  // 141169530
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard(unsigned* handle) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &p);
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

}
extern "C" void Menu_SendUserEvent(void* a1, unsigned char a2);  // 14098e7b0
namespace {
struct AllocTag {
    unsigned* slot;
    unsigned saved;
    __forceinline AllocTag(unsigned tag) {
        slot = &core1_tlsAllocTag;
        saved = *slot;
        *slot = tag;
    }
    __forceinline ~AllocTag() { *slot = saved; }
};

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

// Reads the event's user event string (vfunc +0x10).
__forceinline void* UserEvent(void* ev) {
    return ((void* (*)(void*))(*(const InputEvent_vtbl**)ev)->QUserEvent)(ev);  // class: GUESS (confidence: medium) (read, not recorded)
}
}
extern "C" unsigned char DAT_1432583c8;

// sub_140960bb0  name: FavoritesHandler::~FavoritesHandler  // src: COMMONLIB (vtable slot 0x0: ~FavoritesHandler() override)
FavoritesHandler* FavoritesHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140960bb0);
    *((void**)this) = MenuEventHandler_vftable;
    if ((flags & 1) != 0)  // bit 0: delete-this flag
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_140961190  name: FavoritesHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of MenuEventHandler; CommonLib's name; its number is 0x5: this build has two more slots here, the order follows from the event types the functions read)
// Reconstructed sub_140961190 from SkyrimSE.exe 1.7.104.0
bool FavoritesHandler::TryProcessActivation(ButtonEvent* request__p /* src: GUESS (low) */) {
    ButtonEvent* request = request__p;
    SKD_FN(140961190);
    (void)((void*)this);
    TagScope tagScope(0x46);  // src: GUESS (medium)

    Opaque_140961190_refKey* refKey = (Opaque_140961190_refKey*)request->QUserEvent();  // src: GUESS (low)
    unsigned char stateCode = GetUserEventIndex(refKey);  // src: GUESS (low)

    PlayerCharacter* player = g_pPlayer;  // src: GUESS (high)
    Struct_140961190_cfg* cfg = (Struct_140961190_cfg*)UI_pInstance;  // src: GUESS (medium)
    if (cfg->unk160 == 0 &&
        (*(unsigned char*)&player->playerFlags.dragonRideTargetLocked & 4) != 0 &&
        stateCode <= 1 &&
        request->value != 0.0f &&
        request->heldDownSecs == 0.0f) {
        sub_14075d520(player, stateCode == 1);
        return false;
    }

    bool inBadState = (((player->actorState1.lifeState & 0x1E00000u) - 0x200000u) & 0xFFDFFFFFu) == 0;  // src: GUESS (low)

    unsigned handleTmp;  // src: GUESS (low)
    unsigned* handleOut = AIProcess_GetOccupiedFurniture((AIProcess*)(*(void**)&player->currentProcess), &handleTmp);  // src: GUESS (low)
    RefGuard guard(handleOut);  // src: GUESS (medium)
    Struct_140961190_refData* refData = (Struct_140961190_refData*)guard.p;  // src: GUESS (low)

    bool hasActiveRef = false;  // src: GUESS (medium)
    if (refData) {
        Struct_140961190_refInner* refInner = refData->unk40;  // src: GUESS (low)
        if (refInner && refInner->unkE0 != 0) {
            hasActiveRef = true;
        }
    }

    unsigned char beastFormFlag = *(unsigned char*)&g_pMenuControls->beastForm;  // src: GUESS (medium)
    bool isRaceMatch;  // src: GUESS (low)
    if (beastFormFlag) {
        TESRace* raceObj = g_pPlayer->race;  // src: GUESS (low)
        isRaceMatch = (raceObj == BGSDefaultObjectManager_GetDefaultObject(0x15A));
    } else {
        isRaceMatch = false;
    }

    Struct_140961190_cfg* cfg2 = (Struct_140961190_cfg*)UI_pInstance;  // src: GUESS (medium)
    if (cfg2->unk160 > 0 ||
        inBadState ||
        hasActiveRef ||
        (beastFormFlag && !isRaceMatch) ||
        request->value == 0.0f ||
        request->heldDownSecs != 0.0f ||
        UI_GetMenuOpen_69530((char*)cfg2, (Struct_141169d20*)&g_pInterfaceStrings->faderMenu)) {
        return false;
    }

    UserEvents* uiState = g_pUserEvents;  // src: GUESS (low)
    Struct_140961190_refKey2* refKey2 = (Struct_140961190_refKey2*)request->QUserEvent();  // src: GUESS (low)
    if (refKey2->unk00 == (void*)uiState->favorites.data) {
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->favoritesMenu, 1, nullptr);
    } else if (!beastFormFlag) {
        FavoritesMenu_UseHotkeyItem(stateCode, nullptr);
    }

    return true;
}

// sub_140961410  name: FavoritesHandler::ProcessKinect  // src: COMMONLIB (by vtable slot, confidence: medium: slot 0x4 of MenuEventHandler; CommonLib's name; its number is 0x2: this build has two more slots here, the order follows from the event types the functions read)
// Hotkey press: when no menu is open (UI +0x160 == 0), the player is not in the sit state, the player's current
// furniture/mount ref does not veto it and the flag at DAT_1431dfd78 + 0x81 is clear, maps the user event to a
// hotkey index (sub_14092cef0) and uses that favourite (sub_14092d0d0(index, 0)); the result is written back with
// sub_14098e7b0. Runs under alloc tag 0x46.
unsigned long long FavoritesHandler::ProcessKinect(Opaque_140961410_buttonEvent* buttonEvent /* src: GUESS (medium) */) {
    SKD_FN(140961410);
    AllocTag tag(0x46);  // src: GUESS (medium)
    PlayerCharacter* player = g_pPlayer;  // src: GUESS (high)
    bool sitting = (((player->actorState1.lifeState & 0x1E00000) - 0x200000) & 0xFFDFFFFF) == 0;  // src: GUESS (medium)
    unsigned handle;  // src: GUESS (low)
    unsigned* favHandle = AIProcess_GetOccupiedFurniture((AIProcess*)(*(char**)&player->currentProcess), &handle);  // src: GUESS (low)
    RefPtr ref;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(favHandle, &ref.p);
    bool blocked;  // src: GUESS (medium)
    Struct_140961410_ext* ext;  // src: GUESS (medium)
    if (ref.p && (ext = ((Struct_140961410_p*)ref.p)->unk40) != 0 && ext->unkE0)
        blocked = true;
    else
        blocked = false;
    unsigned char handled;  // src: GUESS (medium)
    if ((unsigned)((UI*)UI_pInstance)->numPausesGame > 0 || sitting || blocked || *(char*)(((char*)g_pMenuControls) + 0x81) != 0) {
        Menu_SendUserEvent(UserEvent(buttonEvent), 0);
        handled = 0;
    } else {
        unsigned char idx = GetUserEventIndex(UserEvent(buttonEvent));  // src: GUESS (medium)
        unsigned char used = ((unsigned char (*)(unsigned char a1, long long a2))FavoritesMenu_UseHotkeyItem)(idx, 0);  // src: GUESS (medium)
        Menu_SendUserEvent(UserEvent(buttonEvent), used);
        handled = 1;
    }
    return handled;
}

// sub_140962120  name: FavoritesHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_140962120: bool predicate on a2 vtable result vs global +0x240 field, then sub_14092cef0 == 0xFF; gated by byte global.
unsigned int FavoritesHandler::CanProcess_140962120(InputEvent* a_event /* src: GUESS (medium) */) {
    SKD_FN(140962120);
    UserEvents* state = g_pUserEvents;  // src: GUESS (low) global context pointer
    bool passes = true;  // src: GUESS (medium) result flag of the predicate
    if (*(long long*)a_event->QUserEvent() != (long long)state->favorites.data) {
        Opaque_140962120_eventValue* eventValue = (Opaque_140962120_eventValue*)a_event->QUserEvent();  // src: GUESS (low) value returned by event vtable slot 0x2
        if (GetUserEventIndex(eventValue) == (unsigned char)0xFF)
            passes = false;
    }
    if (g_MenuControls_ProcessEvent_5f020_flag_2)
        return 0;
    return (unsigned int)(bool)(passes);
}
