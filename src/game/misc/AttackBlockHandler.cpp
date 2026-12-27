// AttackBlockHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AttackBlockHandler.h
#include "types/PlayerControls.h"
#include "types/InputEvent.h"
#include "types/TESObjectARMO.h"
#include "types/Struct_1407b4e80.h"
#include "types/PlayerCharacter.h"
#include "types/AttackBlockHandler.h"
#include "types/ButtonEvent.h"
#include "types/MagicCaster.h"
#include <stdint.h>
#include "types/Actor.h"
#include <stddef.h>
#include "types/MotionGestureEvent.h"
#include "types/InventoryEntryData.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "types/UserEvents.h"
#include "global_names.h"  // global names
#include "types/BSHandleRefObject.h"
#include "types/MagicItem.h"
#include "types/SpellItem.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "types/InputEvent.h"

namespace {
// Struct_1407b1fb0_procMgr_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407b1fb0_procMgr_h {
    unsigned char _pad_0[0x1C8];
    unsigned char unk1C8[0x8];  // 1C8
};
}

namespace {
// Struct_1407b19c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b19c0_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x28];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407b19c0_p) == 0x90, "Struct_1407b19c0_p layout");
}

namespace {
// Struct_1407b24e0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b24e0_vt {
    unsigned char _pad_0[0x2E0];
    unsigned char unk2E0[0x250];        // 2E0  src: SHAPE (embedded object: address only)
    unsigned char unk530[0x8];          // 530  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407b24e0_vt) == 0x538, "Struct_1407b24e0_vt layout");
}

struct PlayerControls;
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1418ecbc8[];
namespace {
typedef void (*Fn1)(void*);
typedef void (*Fn2)(void*, unsigned int);
__forceinline void callCtor(void* p) { ((Fn1)BSFixedString_Release)(p); }
}
extern "C" char AttackBlockHandler_HandleMagicEvent(AttackBlockHandler* a1, ButtonEvent* a2, unsigned int z);  // 1407b3fe0
extern "C" long long AttackBlockHandler_HandlePowerAttacks(AttackBlockHandler* self, float value);  // 1407b41f0
extern "C" long long AttackBlockHandler_CastSpell(AttackBlockHandler* a1, MagicCaster* p, bool b);  // 1407b1fb0
extern "C" long long PlayerControls_DoAction(PlayerControls* self, int param_2, unsigned param_3);  // 1407ae440
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" PlayerControls* DAT_1431a5698;
extern "C" char DAT_1420b8380[];
extern "C" char DAT_1420b8398[];
extern "C" int BGSEquipType_GetEquipTypeID(char* p);  // 1401d74a0
extern "C" char Actor_GetCanDualCast(void** a1);  // 1406d6b50
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" void AttackBlockHandler_CheckForDualAttackInput(void* a1, void* a2, void* a3);  // 1407b20d0
extern "C" ButtonEvent* sub_140cfafe0(char* a1, unsigned* a2);
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void* vtbl_141935110[];
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
namespace {

struct FixedStr {
    const char* data;
    __forceinline FixedStr() : data(nullptr) {}
    __forceinline ~FixedStr() {
        ((void (*)(FixedStr*))((void*)BSFixedString_Release))(this);
    }
};

struct ButtonEventLocal {
    void* vftable;
    uint64_t devAndType;
    void* pad10;
    FixedStr userEvent;
    uint32_t idCode;
    uint32_t pad24;
    float value;
    float heldDownSecs;

    __forceinline ButtonEventLocal() {
        devAndType = 7;
        pad10 = nullptr;
        userEvent.data = nullptr;
        idCode = 0xFFFFFFFF;
        vftable = vtbl_141935110;
        value = 0.0f;
        heldDownSecs = 0.0f;
    }

    __forceinline explicit ButtonEventLocal(void* src) {
        sub_140cfafe0((char*)this, (unsigned*)src);
    }

    __forceinline ~ButtonEventLocal() {}
};

}
extern "C" bool sub_140285a30(Actor* self);
extern "C" char Actor_IsBlocking(Actor* self);  // 1406aef60
extern "C" void* Actor_GetCurrentShield(void* self);  // 1406ca230
extern "C" bool sub_1406cb9f0(char* a);
extern "C" InventoryEntryData* AIProcess_GetEquippedSlotIfType0x1f(char* a1, bool a2);  // 1407206c0
extern "C" long long sub_1407513d0(PlayerCharacter* self);
extern "C" void sub_1407b2320(char* a1, char* a2, char* a3);
extern "C" char sub_1407b3e20(char* a1, float* a2);
extern "C" MotionGestureEvent* MotionGestureEvent_ctor(char* a1, char* a2);  // 140cfb230
extern "C" char DAT_1420b8940;
extern "C" char DAT_1420b8958;
extern "C" char DAT_1420b8970;
extern "C" char DAT_1420b8988;
extern "C" float DAT_1420b89a0;
extern "C" unsigned int DAT_1420b89b8;
extern "C" unsigned int DAT_1420b89d0;
extern "C" char DAT_1420b8368[];
extern "C" char DAT_1420b8350[];
extern "C" void sub_1407514f0(void*);
extern "C" void sub_140751460(void*, float);
// Opaque_1407b1260_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b1260_context;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void* sub_1407b4740();
extern "C" long long BSTEventSource_SendEvent_b4500(void* self, void* p);  // 1407b4500
namespace {
// Struct_1407b20d0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b20d0_a3 {
    unsigned char _pad_0[0x18];
    unsigned char userEvent[0x8];  // 18  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (IDEvent::strUserEvent)
};
static_assert(sizeof(Struct_1407b20d0_a3) == 0x20, "Struct_1407b20d0_a3 layout");
}
namespace {
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char** ButtonEvent_Init(char* self, int a2, int a3, float a4, float a5);  // 140cfb060
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_9fb30(void);  // 14179fb30
extern "C" float DAT_1420b8898;
extern "C" uint64_t DAT_143250750;
extern "C" char* DAT_143250758;
extern "C" int DAT_143250760;
extern "C" __declspec(thread) int boot_tls2a08;
namespace {
struct ButtonEvent_1407b20d0 {
    void** vtbl;
    int32_t field_08;
    char pad_0C[0x14];
    int32_t field_20;
    int32_t field_24;
    float value;
    float duration;

    char** GetControlID() {
        typedef char** (*Fn)(ButtonEvent_1407b20d0*);
        return ((Fn)(*(const InputEvent_vtbl**)this)->QUserEvent)(this);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
}

// sub_1407b19c0  name: AttackBlockHandler::~AttackBlockHandler  // src: COMMONLIB (vtable slot 0x0: virtual ~AttackBlockHandler())
// Constructs PlayerInputHandler-like object: 10 sub-object ctors, vtable store, optional sized delete (0xC0).
void* AttackBlockHandler::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1407b19c0);
    Struct_1407b19c0_p* p = (Struct_1407b19c0_p*)this;  // src: GUESS (high) raw byte view of this for sub-object offsets
    callCtor(&p->unk88);
    callCtor(&p->unk60);
    callCtor(&p->unk50);
    callCtor(&p->unk48);
    callCtor(&p->unk40);
    callCtor(&p->unk38);
    callCtor(&p->unk30);
    callCtor(&p->unk28);
    callCtor(&p->unk20);
    callCtor(&p->unk18);
    p->unk00 = PlayerInputHandler_vftable;
    if ((freeFlag & 1) != 0)
        ((Fn2)operator_delete_sized)(p, 0xc0);
    return p;
}

// sub_1407b24e0  name: AttackBlockHandler::HandleDualAttackEvent  // src: FO4_PDB (?HandleDualAttackEvent@AttackBlockHandler@@IEAAXAEBVButtonEvent@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 5.2)
// sub_1407b24e0: state-machine dispatch on (a2+0x28, a2+0x2c) floats with a1+0x9c state word.
char AttackBlockHandler::HandleDualAttackEvent(ButtonEvent* a2 /* src: GUESS (low) */) {
    SKD_FN(1407b24e0);
    char result;  // src: GUESS (high)
    ButtonEvent* a2c = a2;  // src: GUESS (medium)
    result = g_pPlayer->HasCastableSpell(0);
    if (result) {
        result = g_pPlayer->HasCastableSpell(1);
        if (result) {
            if (a2c->value == 0.0f || a2c->heldDownSecs != 0.0f) {
                result = AttackBlockHandler_HandleMagicEvent(this, a2, 0);
            } else {
                PlayerCharacter* mgr = g_pPlayer;  // src: GUESS (low)
                Struct_1407b24e0_vt* vt = (Struct_1407b24e0_vt*)*(void**)mgr;
                if ((mgr->actorState2.weaponState & 0xe0u) < 0x60u) {
                    result = ((char (*)(void*, bool))(*(const PlayerCharacter_vtbl**)mgr)->DrawWeaponMagicHands)(mgr, true);
                } else {
                    MagicCaster* target = (MagicCaster*)(((long long (*)(void*, unsigned int))((const PlayerCharacter_vtbl*)vt)->GetMagicCaster)(mgr, 0));  // src: GUESS (low)
                    result = AttackBlockHandler_CastSpell(this, target, true);
                }
            }
            return result;
        }
    }
    float inputX = a2c->value;  // src: GUESS (medium)
    if (inputX != 0.0f && a2c->heldDownSecs == 0.0f) {
        result = PlayerControls_pInstance->DoAction(0x35, 2);
        // state 0 -> 3 transition; the 0x35 sub-call above is kept before the check
        if (*(int*)&this->unk7C[32] == 0) {
            *(int*)&this->unk7C[32] = 3;
            *(void**)&this->unk7C[44] = Setting_fInitialPowerBashDelay_Controls;
            result = (char)(uintptr_t)Setting_fSubsequentPowerBashDelay_Controls;
            *(void**)&this->unk7C[52] = Setting_fSubsequentPowerBashDelay_Controls;
        }
        return result;
    }
    if (inputX != 0.0f) {
        float inputY = a2c->heldDownSecs;  // src: GUESS (medium)
        if (*(int*)&this->unk7C[32] == 3 && inputY >= 0.0f)
            return AttackBlockHandler_HandlePowerAttacks(this, inputY);
        return result;
    }
    if (a2c->heldDownSecs >= 0.0f) {
        result = PlayerControls_pInstance->DoAction(0x36, 2);
        if (*(int*)&this->unk7C[32] == 3) {
            *(long long*)&this->unk7C[32] = 0;
            result = 0;
        }
    }
    return result;
}

// sub_1407b28d0  name: AttackBlockHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of PlayerInputHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// sub_1407b28d0: processes a ButtonEvent for dual-wield / attack state and dispatches to sub-handlers
void AttackBlockHandler::ProcessButton(float* buttonEvent /* src: GUESS (medium) */) {
    SKD_FN(1407b28d0);
    if (this->isAwaitingAttackRelease != 0) {
        if (buttonEvent[10] == 0.0f && buttonEvent[11] >= 0.0f) {
            const char** ev = (const char**)((ButtonEvent*)buttonEvent)->QUserEvent();  // src: GUESS (medium) [retyped vcall ButtonEvent: GUESS (confidence: medium), read off the code]
            if (*ev == (const char*)this->awaitedReleaseEvent.data) {
                this->isAwaitingAttackRelease = 0;
            }
        }
        return;
    }

    UserEvents* strHolder = g_pUserEvents;  // src: GUESS (medium) (cached global event-name table)
    const char** ev = (const char**)((ButtonEvent*)buttonEvent)->QUserEvent();  // src: GUESS (medium)
    if (*ev == (const char*)strHolder->forceRelease.data) {
        ButtonEventLocal tmp;  // src: GUESS (low)
        AttackBlockHandler_CheckForDualAttackInput(this, buttonEvent, &tmp);
        this->HandleDualAttackEvent((ButtonEvent*)buttonEvent);
        this->ProcessButtonEvent_1407b3c80((ButtonEvent*)buttonEvent);
        this->ProcessButtonEvent((ButtonEvent*)buttonEvent);
        *(uint16_t*)&this->leftAttackButtonHeld = 0;
        *(uint32_t*)&this->isLeftEngageButtonHeld = 0;
    } else {
        ButtonEventLocal tmp(buttonEvent);  // src: GUESS (low)
        Actor* player = (Actor*)(*(char**)&g_pPlayer);  // src: GUESS (medium) (global player ref)
        int16_t keyCodeA = BGSEquipType_GetEquipTypeID((char*)AIProcess_GetEquippedLeftHand((char*)player->currentProcess));  // src: GUESS (low)
        int16_t keyCodeB = BGSEquipType_GetEquipTypeID((char*)AIProcess_GetEquippedRightHand((char*)player->currentProcess));  // src: GUESS (low)
        if (Actor_GetCanDualCast((void**)(*(char**)&g_pPlayer)) ||
            ((uint32_t)((int)keyCodeA + 1) <= 7 && (uint32_t)((int)keyCodeB + 1) <= 7) ||
            this->dualAttackStartTime != 0) {
            AttackBlockHandler_CheckForDualAttackInput(this, buttonEvent, &tmp);
        }
        if (tmp.userEvent.data == ((const char*)g_pUserEvents->dualAttack.data)) {
            bool active = (tmp.value != 0.0f || tmp.heldDownSecs < 0.0f);  // src: GUESS (low)
            this->isRightAttackHeld = active;
            this->leftAttackButtonHeld = active;
            this->HandleDualAttackEvent((ButtonEvent*)&tmp);
            if (tmp.value == 0.0f && tmp.heldDownSecs >= 0.0f) {
                this->isAwaitingAttackRelease = 1;
                UserEvents* sh = g_pUserEvents;  // src: GUESS (low)
                const char** ev2 = (const char**)((ButtonEvent*)buttonEvent)->QUserEvent();  // src: GUESS (medium)
                char** srcStr;  // src: GUESS (low)
                if (*ev2 == (const char*)sh->leftAttack.data) {
                    srcStr = (char**)&g_pUserEvents->rightAttack;
                } else {
                    srcStr = (char**)&g_pUserEvents->leftAttack;
                }
                BSFixedString_assign_b11e0((char**)&this->awaitedReleaseEvent, srcStr);
            }
        }
        if (tmp.userEvent.data == ((const char*)g_pUserEvents->leftAttack.data)) {
            bool active = (tmp.value != 0.0f || tmp.heldDownSecs < 0.0f);  // src: GUESS (low)
            this->leftAttackButtonHeld = active;
            this->ProcessButtonEvent_1407b3c80((ButtonEvent*)&tmp);
        }
        if (tmp.userEvent.data == ((const char*)g_pUserEvents->rightAttack.data)) {
            bool active = (tmp.value != 0.0f || tmp.heldDownSecs < 0.0f);  // src: GUESS (low)
            this->isRightAttackHeld = active;
            this->ProcessButtonEvent((ButtonEvent*)&tmp);
        }
    }
}

namespace {
namespace gesture {
// BGSEquipType, as the game numbers the things in the hands; nothing at all is -1
enum EquipType : int { kNothing = -1,
                       kHandToHand = 0,
                       kTwoHandSword = 5,
                       kTwoHandAxe = 6,
                       kBow = 7,
                       kCrossbow = 12 };

enum Hand : int { kLeft = 2,
                  kRight = 3 };

// The actions that the player's controls send
enum Action : int {
    kLeftRelease = 0x2F,
    kRightAttack = 0x31,
    kRightRelease = 0x33,
    kDualAttack = 0x35,
    kDualRelease = 0x36,
    kRightPowerAttack = 0x46,
    kDualPowerAttack = 0x47,
};

// A copy of the event (MotionGestureEvent) with the fields' meanings
struct Event {
    unsigned char unk00[0x18];
    clib::BSFixedString userEvent;  // 18
    unsigned char unk20[0xC];
    int hand;                           // 2C
    bool isPressed;                     // 30
    float acceleration;                 // 34

    __forceinline explicit Event(char* source) { MotionGestureEvent_ctor((char*)this, source); }
    __forceinline ~Event() { BSFixedString_Release(&userEvent); }
};
static_assert(sizeof(Event) == 0x38, "MotionGestureEvent layout");
static_assert(offsetof(Event, userEvent) == 0x18, "MotionGestureEvent layout");

// The handler's fields that have to do with gestures
struct Handler {
    unsigned char unk00[0x38];
    const char* punchLeft;              // 38
    const char* punchRight;             // 40
    const char* raiseShield;            // 48
    const char* dropShield;             // 50
    uint64_t unk58;                     // 58
    unsigned char unk60[0x10];
    uint64_t mountedAttackTicks;        // 70  when the last attack from horseback was
    uint64_t shieldTicks;               // 78  when the shield went up
    unsigned char unk80[0x3C];
    bool leftButtons[2];                // BC  the buttons that make a gesture count
    bool rightButtons[2];               // BE
};
static_assert(sizeof(Handler) == sizeof(AttackBlockHandler), "AttackBlockHandler layout");

__forceinline const char* TextOf(const clib::BSFixedString& name) { return *(const char* const*)&name; }

__forceinline bool IsMelee(int type) { return (unsigned)(type + 1) <= kTwoHandAxe + 1; }
__forceinline bool IsBow(int type) { return type == kBow || type == kCrossbow; }
__forceinline bool IsTwoHanded(int type) { return (unsigned)(type - kTwoHandSword) <= kTwoHandAxe - kTwoHandSword; }

__forceinline int LeftType() { return (int16_t)BGSEquipType_GetEquipTypeID((char*)AIProcess_GetEquippedLeftHand((char*)g_pPlayer->currentProcess)); }
__forceinline int RightType() { return (int16_t)BGSEquipType_GetEquipTypeID((char*)AIProcess_GetEquippedRightHand((char*)g_pPlayer->currentProcess)); }
__forceinline bool IsMounted() { return sub_140285a30(g_pPlayer); }
__forceinline bool IsShooting() { return sub_1406cb9f0((char*)g_pPlayer); }
__forceinline void Send(Action action) { PlayerControls_DoAction(PlayerControls_pInstance, action, 2); }

// Is it still too early after an earlier gesture? (the settings iGestureShieldTickBuffer and iMountedGestureAttackBuffer)
__forceinline bool IsWithin(uint64_t ticks, unsigned buffer) { return (uint64_t)GetTickCount() - ticks <= buffer; }

__forceinline bool IsTooEarly(Handler* handler, const Event* event) {
    if (handler->shieldTicks && event->hand == kLeft) {
        if (IsWithin(handler->shieldTicks, iGestureShieldTickBuffer_Controls))
            return true;
        handler->shieldTicks = 0;
    }
    if (handler->mountedAttackTicks) {
        if (IsMounted() && IsWithin(handler->mountedAttackTicks, iMountedGestureAttackBuffer_Controls))
            return true;
        handler->mountedAttackTicks = 0;
    }
    return false;
}

// Can the hand do anything with what it holds, and are the buttons pressed that the settings ask for?
__forceinline bool CanUseHand(const Handler* handler, const Event* event) {
    const bool leftIsReady = !bGestureEngageButtonsRequired_Controls || handler->leftButtons[0] || handler->leftButtons[1];
    const bool rightIsReady = !bGestureEngageButtonsRequired_Controls || handler->rightButtons[0] || handler->rightButtons[1];
    const int hand = event->hand;
    const int left = LeftType();
    const int right = RightType();
    const bool hasShield = Actor_GetCurrentShield(g_pPlayer) != nullptr;
    const bool hasTorch = AIProcess_GetEquippedSlotIfType0x1f((char*)g_pPlayer->currentProcess, true) != nullptr;
    if (hand == kLeft) {
        const bool canUseLeft = IsMelee(left) || hasShield || hasTorch || (IsBow(right) && !IsShooting());
        if (!canUseLeft && (!IsMounted() || !IsMelee(right)))
            return false;
    } else if (hand != kRight || !IsMelee(right)) {
        return false;
    }
    if (event->hand == kLeft)
        return leftIsReady;
    return event->hand == kRight && rightIsReady;
}

__forceinline bool IsPowerAttackByAcceleration(const Event& event) {
    return bEnableGesturePowerAttackByAccel_Controls && fabsf(event.acceleration) >= fGesturePowerAttackAccelThreshhold_Controls;
}

__forceinline Action DualAction(const Handler* handler, const Event& event) {
    if (!event.isPressed)
        return kDualRelease;
    const bool hasAllButtons = bEnableGesturePowerAttackByInput_Controls && handler->leftButtons[0] && handler->leftButtons[1] && handler->rightButtons[0] &&
                               handler->rightButtons[1];
    return IsPowerAttackByAcceleration(event) || hasAllButtons ? kDualPowerAttack : kDualAttack;
}

__forceinline void AttackRight(Handler* handler, const Event& event) {
    constexpr uint32_t kWeaponStateMask = 0xE0;
    constexpr uint32_t kDrawn = 0x60;
    PlayerCharacter* player = g_pPlayer;
    if ((player->actorState2.weaponState & kWeaponStateMask) < kDrawn) {
        player->DrawWeaponMagicHands(true);
        return;
    }
    if (Actor_IsBlocking(player)) {
        Send(kLeftRelease);
        handler->shieldTicks = 0;
    }
    if (IsPowerAttackByAcceleration(event) || (bEnableGesturePowerAttackByInput_Controls && handler->rightButtons[0] && handler->rightButtons[1])) {
        Send(kRightAttack);
        Send(kRightPowerAttack);
        Send(kRightRelease);
    } else {
        Send(kRightAttack);
        sub_1407513d0(g_pPlayer);
    }
}

// An attack or a block with one hand
__forceinline void UseHand(Handler* handler, Event* event) {
    const int left = LeftType();
    const int right = RightType();
    const bool hasShield = Actor_GetCurrentShield(g_pPlayer) != nullptr;
    const bool hasTorch = AIProcess_GetEquippedSlotIfType0x1f((char*)g_pPlayer->currentProcess, true) != nullptr;
    const bool isBlocking = Actor_IsBlocking(g_pPlayer) != 0;
    const bool canAttackLeft = isBlocking || IsMelee(left) || (IsMounted() && IsMelee(right));
    const bool canBash = IsBow(right) && !IsShooting();
    const bool canBlock = !IsMounted() && (hasShield || hasTorch || IsTwoHanded(right) || (left == kHandToHand && right != kHandToHand));

    const char* name = TextOf(event->userEvent);
    if ((name == TextOf(g_pUserEvents->leftAttack) && (canAttackLeft || canBash)) ||
        (name == handler->raiseShield && (canBash || !canBlock)) ||
        (name == handler->dropShield && (isBlocking || canBash || !canBlock)) ||
        (name == handler->punchLeft && ((left == kHandToHand && right == kHandToHand) || isBlocking))) {
        sub_1407b3e20((char*)handler, (float*)event);
        return;
    }
    if ((name == TextOf(g_pUserEvents->rightAttack) || name == handler->punchRight) &&
        (IsMelee(right) || (name == handler->punchRight && right == kHandToHand))) {
        AttackRight(handler, *event);
        return;
    }
    if (name == handler->raiseShield && canBlock && !Actor_IsBlocking(g_pPlayer)) {
        sub_1407b3e20((char*)handler, (float*)event);
        handler->shieldTicks = GetTickCount();
    }
}
}  // namespace gesture
}  // namespace

// sub_1407b2b90  name: AttackBlockHandler::ProcessMotionGesture  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of PlayerInputHandler; CommonLib's name; its number is the same: this build has two more slots here, the order follows from the event types the functions read)
// The player makes a gesture with a motion controller: attacks, blocks, or lets the shield down.
void AttackBlockHandler::ProcessMotionGesture(char* source) {
    SKD_FN(1407b2b90);
    using namespace gesture;
    AttackBlockHandler* handler = this;
    if (IsTooEarly((Handler*)handler, (const Event*)source) || !CanUseHand((Handler*)handler, (const Event*)source))
        return;

    Event event(source);
    if (bEnableGestureDualSwing_Controls) {  // bEnableGestureDualSwing: two gestures may become one for both hands
        const int left = LeftType();
        const int right = RightType();
        if ((IsMelee(left) && (left != kHandToHand || right == kHandToHand) && IsMelee(right)) || handler->dualAttackStartTime)
            sub_1407b2320((char*)this, source, (char*)&event);
    }
    if (TextOf(event.userEvent) == TextOf(g_pUserEvents->dualAttack))
        Send(DualAction((Handler*)handler, event));
    else if (event.isPressed)
        UseHand((Handler*)handler, &event);
}

// sub_1407b42a0  name: AttackBlockHandler::ProcessButtonEvent  // src: GUESS (confidence: medium) (takes ButtonEvent input, branches on value and heldDownSecs, sets state at self+0x9c, sends actions )
// sub_1407b42a0: float-threshold state dispatch on this (a1) with input record (a2)
void AttackBlockHandler::ProcessButtonEvent(ButtonEvent* input /* src: GUESS (medium) input event record */) {
    SKD_FN(1407b42a0);
    PlayerCharacter* ctl = g_pPlayer;  // src: GUESS (low) player control block
    if ((ctl->actorState2.weaponState & 0xe0) < 0x60 && input->value != 0.0f && input->heldDownSecs == 0.0f) {
        ctl->DrawWeaponMagicHands(true);
        return;
    }
    bool handled = ctl->HasCastableSpell(1);  // src: GUESS (medium) result of dispatch probe
    ctl = g_pPlayer;
    if (handled && ((unsigned char)(ctl->actorState2.weaponState >> 8) & 1) == 0) {
        this->HandleMagicEvent(input, 1);
        return;
    }
    float value = input->value;  // src: GUESS (medium) input press value
    if (value != 0.0f) {
        if (input->heldDownSecs == 0.0f) {
            PlayerControls_pInstance->DoAction(0x31, 2);
            if (*(int*)&this->unk7C[32] == 0) {
                void* labelA = Setting_fSubsequentPowerAttackDelay_Controls;  // src: GUESS (low) default label pointer
                if ((*(unsigned*)(g_pPlayer == 0 ? (char*)ctl : (char*)g_pPlayer) + 0) == 0) {}
                if ((g_pPlayer->actorState2.weaponState & 0x100) != 0)
                    labelA = Setting_fSubsequentPowerBashDelay_Controls;
                void* labelB = Setting_fInitialPowerAttackDelay_Controls;  // src: GUESS (low) alternate label pointer
                if ((g_pPlayer->actorState2.weaponState & 0x100) != 0)
                    labelB = Setting_fInitialPowerBashDelay_Controls;
                *(void**)&this->unk7C[44] = labelB;
                *(void**)&this->unk7C[52] = labelA;
                *(int*)&this->unk7C[32] = 2;
            }
            sub_1407513d0(g_pPlayer);
            return;
        }
        if (value != 0.0f) {
            float secs = input->heldDownSecs;  // src: GUESS (low) held duration
            if (secs >= 0.0f) {
                if (*(int*)&this->unk7C[32] == 2) {
                    AttackBlockHandler_HandlePowerAttacks(this, secs);  // src: GUESS (low) step threshold check
                    secs = input->heldDownSecs;
                }
                sub_140751460(g_pPlayer, secs);  // src: GUESS (low) zero tagged slots with held time
                return;
            }
            if (value != 0.0f)
                return;
        }
    }
    if (input->heldDownSecs >= 0.0f) {
        PlayerControls_pInstance->DoAction(0x33, 2);
        sub_1407514f0(g_pPlayer);
        if (*(int*)&this->unk7C[32] == 2)
            *(long long*)&this->unk7C[32] = 0;
    }
}

// sub_1407b4e80  name: AttackBlockHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: virtual bool CanProcess(InputEvent* a_event) override)
bool AttackBlockHandler::CanProcess(InputEvent* event /* src: GUESS (high) */) {
    SKD_FN(1407b4e80);
    UserEvents* globals = g_pUserEvents;  // src: GUESS (low)
    bool passed = true;  // src: GUESS (low)
    // compare the event's virtual slot-2 result against two cached globals
    if (*(long long*)event->QUserEvent() != (long long)globals->leftAttack.data) {
        UserEvents* globalsReload = g_pUserEvents;  // src: GUESS (low)
        if (*(long long*)event->QUserEvent() != (long long)globalsReload->rightAttack.data)
            return false;
    }
    return passed;  // src: GUESS (low)
}

// sub_1407b1fb0  name: AttackBlockHandler::CastSpell  // src: FO4_PDB (order: between 1407b1e10 and 1407b28d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 181, here 284)
// sub_1407b1fb0: dispatch via vtable slot, optional handle lookup, call chain, then release of a refcounted object at +0x28.
long long AttackBlockHandler::CastSpell(MagicCaster* caster /* src: GUESS (high) */, char isDirectCast /* src: GUESS (low) */) {
    SKD_FN(1407b1fb0);
    PlayerCharacter* procMgr = g_pPlayer;  // src: GUESS (low)
    // slot index comes from the caster's virtual GetCastingSource (stored as a raw slot, not a typed fn ptr)
    int slot = ((int (*)(void*))(*(MagicCaster_vtbl**)(caster))->GetCastingSource)(caster);  // src: GUESS (medium)
    SpellItem* castObj = (SpellItem*)(((char**)((Struct_1407b1fb0_procMgr_h*)procMgr)->unk1C8)[(long long)slot]);  // src: GUESS (low)
    bool casterValid = castObj->IsSelfTargetedOnly();  // src: GUESS (low)
    Actor* refObj = 0;  // src: GUESS (medium)
    Actor* outRef = 0;  // src: GUESS (medium)
    // only resolve the extra reference when the flag bit is set and the caster is not valid
    if ((((PlayerCharacter*)g_pPlayer)->playerFlags.dragonRideTargetLocked & 4) && !casterValid) {
        unsigned handle = g_pPlayer->lockedTargetHandle;  // src: GUESS (high)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &outRef);
        refObj = outRef;
    }
    if (isDirectCast)
        g_pPlayer->DualCastSpell(refObj);
    else
        caster->CastSpell(castObj, refObj, 0);
    this->castAttemptMade = 1;
    int stateIdx = 0xc;  // src: GUESS (low)
    if (!casterValid)
        stateIdx = 2;
    g_pPlayer->AddPlayerAction(stateIdx, 0);
    SpellItem* ptrCopy = castObj;  // src: GUESS (low)
    Opaque_1407b1260_context* manager = (Opaque_1407b1260_context*)sub_1407b4740();  // src: GUESS (low)
    long long ret = BSTEventSource_SendEvent_b4500(manager, &ptrCopy);  // src: GUESS (low)
    // drop the reference taken on refObj; destroy it when the count reaches zero
    if (refObj) {
        ret = (unsigned)_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1;
        if ((ret & 0x3ff) == 0)
            static_cast<BSHandleRefObject&>(*refObj).DeleteThis();
    }
    return ret;  // src: GUESS (low)
}

// sub_1407b20d0  name: AttackBlockHandler::CheckForDualAttackInput  // src: FO4_PDB (order: between 1407b1e10 and 1407b28d0; position, no other candidate close, 1 direct neighbour paired; FO4 size 621, here 584)
// sub_1407b20d0: processes button hold/tap timing and dispatches input event strings
void AttackBlockHandler::CheckForDualAttackInput(void* a2__p, void* a3__p) {
    SKD_FN(1407b20d0);
    AttackBlockHandler* a1 = this;
    ButtonEvent_1407b20d0* a2 = (ButtonEvent_1407b20d0*)a2__p;
    Struct_1407b20d0_a3* a3 = (Struct_1407b20d0_a3*)a3__p;
    if (AttackBlockHandler_CheckForDualAttackInput_guard > boot_tls2a08) {
        crt_Init_thread_header(&AttackBlockHandler_CheckForDualAttackInput_guard);
        if (AttackBlockHandler_CheckForDualAttackInput_guard == -1) {
            try {
                void* emptyStr = InputEvent_QUserEvent_7eed0();
                BSFixedString_ctor_b1040(&AttackBlockHandler_CheckForDualAttackInput_strFirstButtonEvent, emptyStr);
            } catch (...) {
                throw;
            }
            crt_atexit(BSFixedString_Release_On_9fb30);
            crt_Init_thread_footer(&AttackBlockHandler_CheckForDualAttackInput_guard);
        }
    }

    float val = a2->value;
    if (val != 0.0f && a2->duration == 0.0f) {
        if (AttackBlockHandler_CheckForDualAttackInput_uifirstButtonPressTime_S == 0) {
            AttackBlockHandler_CheckForDualAttackInput_uifirstButtonPressTime_S = GetTickCount();
            char** id = a2->GetControlID();
            ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&AttackBlockHandler_CheckForDualAttackInput_strFirstButtonEvent, id);
            char** emptyStr = (char**)InputEvent_QUserEvent_7eed0();
            ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&a3->userEvent, emptyStr);
            goto check_timer;
        }
        char** id = a2->GetControlID();
        if (*id == AttackBlockHandler_CheckForDualAttackInput_strFirstButtonEvent) {
            goto check_timer;
        }
        a1->dualAttackStartTime = GetTickCount();
        AttackBlockHandler_CheckForDualAttackInput_uifirstButtonPressTime_S = 0;
        char** emptyStr = (char**)InputEvent_QUserEvent_7eed0();
        ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&AttackBlockHandler_CheckForDualAttackInput_strFirstButtonEvent, emptyStr);
        goto check_timer;
    }

    if (AttackBlockHandler_CheckForDualAttackInput_uifirstButtonPressTime_S != 0) {
        if ((val != 0.0f && fDualCastChordTime_Controls <= a2->duration && *a2->GetControlID() == AttackBlockHandler_CheckForDualAttackInput_strFirstButtonEvent) ||
            (a2->value == 0.0f && a2->duration >= 0.0f)) {
            if (a2->value != 0.0f && a2->duration >= 0.0f) {
                ButtonEvent_Init((char*)a3, a2->field_08, a2->field_20, a2->value, 0.0f);
                char** id = a2->GetControlID();
                ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&a3->userEvent, id);
            }
            AttackBlockHandler_CheckForDualAttackInput_uifirstButtonPressTime_S = 0;
            char** emptyStr = (char**)InputEvent_QUserEvent_7eed0();
            ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&AttackBlockHandler_CheckForDualAttackInput_strFirstButtonEvent, emptyStr);
        }
    }

check_timer:
    if (a1->dualAttackStartTime != 0) {
        float elapsed;
        if (a2->value != 0.0f && a2->duration == 0.0f) {
            elapsed = 0.0f;
        } else {
            u64 now = GetTickCount();
            uint64_t diff = now - a1->dualAttackStartTime;
            elapsed = (float)diff * 0.001f;
        }
        ButtonEvent_Init((char*)a3, a2->field_08, a2->field_20, a2->value, elapsed);
        ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&a3->userEvent, &g_pUserEvents->dualAttack);
        if (a2->value == 0.0f && a2->duration >= 0.0f) {
            a1->dualAttackStartTime = 0;
        }
    }
}

// sub_1407b4e20  name: AttackBlockHandler::SetHeldStateActive  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x8 of HeldStateHandler; CommonLib's name; its number is 0x6: this build has two more slots here, the order follows from the event types the functions read)
// Sets flag at +0x10 and clears fields at +0xba and +0xbc when flag is false.
void AttackBlockHandler::SetHeldStateActive(bool enable) {
    SKD_FN(1407b4e20);
    this->heldStateActive = enable;
    if (!enable) {
        *(uint16_t*)&this->leftAttackButtonHeld = 0;
        *(uint32_t*)&this->isLeftEngageButtonHeld = 0;
    }
}
