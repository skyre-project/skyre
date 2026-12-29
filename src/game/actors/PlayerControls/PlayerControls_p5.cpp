// PlayerControls: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerControls.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PlayerControls.cpp.
#include "crt_static_once.h"
#include "types/ActorValueOwner.h"
#include "ref_handle.h"
#include "types/Actor.h"
#include "types/BGSKeyword.h"
#include "types/PlayerCharacter.h"
#include "types/PlayerControls.h"
#include <intrin.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/CombatUtilities.h"
#include "global_names.h"  // global names

typedef long long (*VF)(...);
typedef float (*VFf)(...);
extern "C" long _tls_index;
extern "C" void ActionInput_ctor(void*, unsigned, long long, BGSKeyword*, long long);  // 1401f3a20
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char sub_1406f30f0(long long process);
extern "C" void BSFixedString_ctor_b1040(void*, long long);  // 140eb1040
extern "C" float AIProcess_GetRegenDelay(long long, int);  // 140700140
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, long long);  // 140199fa0
extern "C" void Actor_HeavyBreath(long long, int, unsigned);  // 14068ec90
extern "C" char Actor_GetControllingActor(long long, long long*);  // 1406d3890
extern "C" void ActionOutput_ctor(void*);  // 14023fea0
extern "C" void BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" void ActionInput_Set(void*, int);  // 1401f39d0
extern "C" void HUDMenu_FlashMeter(int);  // 14098dbe0
extern "C" char TESActionData_Process(void*);  // 14078db80
extern "C" float Actor_GetAttackReach(long long);  // 1406c80b0
extern "C" long long InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void PlayerCharacter_OnPlayerAction(long long, int, void*);  // 140755200
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_8ff80(long long, long long*);  // 14018ff80
extern "C" void BGSDefaultObjectManager_ctor(void*);  // 14031b830
extern "C" void ActionInput_dtor_f3900(void*);  // 1401f3900
extern "C" void dtor_14173c080();
extern "C" void dtor_141741290();
extern "C" int atexit(void (*)());
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1418058c0[];
extern "C" char DAT_14219d180[];
extern "C" int DAT_14219deb8;
extern "C" long long DAT_143230778;
extern "C" int DAT_1421a3cb8;
extern "C" char DAT_1421a3cb0[];
extern "C" int DAT_143230774;
extern "C" char DAT_14219dd40[];
extern "C" long long DAT_14219d1a0[];

namespace {

struct ActionData {  // BGSActionData; src: FO4_PDB (names)
    const char* vtable;
    TESObjectREFR* source;
    TESObjectREFR* target;
    BGSKeyword* action;
    unsigned priority;
    unsigned data;
    char* animEvent;                    // 28  what follows is the ActionOutput
    char* targetAnimEvent;              // 30
    unsigned char _pad_38[0x20];
    unsigned flags;  // 58
    unsigned _pad_5C;

    __forceinline ActionData(unsigned itsPriority, TESObjectREFR* itsSource, BGSKeyword* itsAction, TESObjectREFR* itsTarget) {
        ActionInput_ctor(this, itsPriority, (long long)itsSource, itsAction, (long long)itsTarget);
        ActionOutput_ctor(&animEvent);
        flags = 0;
        vtable = vtbl_1418058f8;
    }
    __forceinline ~ActionData() {
        vtable = vtbl_1418058c0;
        BSFixedString_Release(&targetAnimEvent);
        BSFixedString_Release(&animEvent);
        ActionInput_dtor_f3900(this);
    }
    __forceinline bool Process() { return TESActionData_Process(this) != 0; }
};
static_assert(sizeof(ActionData) == 0x60 && offsetof(ActionData, flags) == 0x58, "BGSActionData layout");

struct SpinLock {  // BSAutoLock<BSSpinLock>
    volatile long* lock;  // owner, count
    __forceinline explicit SpinLock(void* itsLock) { BSAutoLock_BSSpinLock_ctor(&lock, (long long)itsLock); }
    __forceinline ~SpinLock() {
        if (!lock || (unsigned)lock[0] != GetCurrentThreadId()) return;
        if (lock[1] == 1) {
            lock[0] = 0;
            _InterlockedCompareExchange(lock + 1, 0, 1);
        } else {
            _InterlockedDecrement(lock + 1);
        }
    }
};

__forceinline void SetToUserEvent(char** text) {  // to nothing: these inputs have no name
    char* event;
    BSFixedString_ctor_b1040(&event, InputEvent_QUserEvent_7eed0());
    BSFixedString_assign_b11e0(text, &event);
    BSFixedString_Release(&event);
}

// The default objects are made at their first use; each action of the player is one of them.
__forceinline BGSKeyword* ActionObject(int action) {
    InitStaticOnce(&Papyrus_ObjectReference_Say_guard, [] {
        BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);
        atexit(dtor_14173c080);
    });
    return g_PlayerControls_data[action] ? (BGSKeyword*)g_PlayerControls_pBGSKeyword[action] : nullptr;
}

// Attacks and blocks, with either hand: these need a target.
__forceinline bool NeedsTarget(int action) {
    const unsigned kFirst = 0x2D, kActions = 0x7000111;  // one bit each; src: GUESS (medium) (from their places among the default objects)
    const unsigned i = (unsigned)action - kFirst;
    return i < 27 && kActions >> i & 1;
}

// The same action once more, but without anybody to do it to.
__forceinline bool ProcessWithoutTarget(ActionData* action) {
    SetToUserEvent(&action->animEvent);
    SetToUserEvent(&action->targetAnimEvent);
    action->flags &= ~3u;
    ActionInput_Set(action, 0);
    InitStaticOnce(&BSFixedString_QEmptyString_guard, [] {
        BSFixedString_ctor_b1040(BSFixedString_QEmptyString_empty, InputEvent_QUserEvent_7eed0());
        atexit(dtor_141741290);
    });
    BSFixedString_assign_b11e0(&action->targetAnimEvent, BSFixedString_QEmptyString_empty);
    return action->Process();
}

// Too tired: the bar flashes, and whoever the player controls at the moment groans.
__forceinline void ShowExhaustion() {
    const int kStamina = 26;  // src: COMMONLIB (ActorValue)
    refhandle::ReferencePointer controlled;
    const bool isControlling = Actor_GetControllingActor(g_pPlayer, (long long*)&controlled.object) != 0;
    if (!isControlling) return;
    Actor* const actor = (Actor*)controlled.object;
    ActorValueOwner* const values = actor;
    if (((float (*)(void*, int))(*(const ActorValueOwner_vtbl**)values)->GetActorValue)(values, kStamina) > 0.0f) return;  // class: GUESS (confidence: medium) (read, not recorded)
    if (AIProcess_GetRegenDelay((long long)actor->currentProcess, kStamina) > 0.0f) HUDMenu_FlashMeter(kStamina);
    Actor_HeavyBreath((long long)actor, 100, 0);
}

}  // namespace

// sub_1407ae440  name: PlayerControls::DoAction  // src: LE_MAP (?DoAction@PlayerControls@@QAE_NW4DEFAULT_OBJECT@@W4ACTIONPRIORITY@ActionInput@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// The player attacks, blocks, sprints, ..: gives the action to everybody who is under the player's control (the player as a rule). True if the
// player has done it.
// locals: src: GUESS (confidence: high) (named from their use)
long long PlayerControls::DoAction(int action /* src: GUESS (high) */, unsigned priority /* src: FO4_PDB */) {
    SKD_FN(1407ae440);
    BGSKeyword* const actionObject = ActionObject(action);
    const bool needsTarget = NeedsTarget(action);
    TESObjectREFR* target = nullptr;
    if (needsTarget) {
        PlayerCharacter* const player = (PlayerCharacter*)g_pPlayer;
        target = (TESObjectREFR*)CombatUtilities::GetFacingTarget(player, Actor_GetAttackReach(g_pPlayer), 0);
    }
    bool isDoneByPlayer = false;
    SpinLock lock(((char*)&this->actorArrayLock));
    for (unsigned i = 0; i < this->actionInterestedActor.size; ++i) {
        const auto handle = [&] { return (int*)this->actionInterestedActor.data + i; };
        refhandle::ReferencePointer actor;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80((long long)handle(), (long long*)&actor.object);
        AIProcess* const process = actor.object ? ((Actor*)actor.object)->currentProcess : nullptr;
        const bool isFree = !process || !sub_1406f30f0((long long)process);
        ActionData data(priority, actor.object, actionObject, target);
        bool isDone = (isFree || !needsTarget) && data.Process();
        if (!isDone && target && isFree) isDone = ProcessWithoutTarget(&data);
        if (!isDone) {
            ShowExhaustion();
        } else if (*handle() == hPlayer) {
            PlayerCharacter_OnPlayerAction(g_pPlayer, action, &data);
            isDoneByPlayer = true;
        }
    }
    return isDoneByPlayer;
}
