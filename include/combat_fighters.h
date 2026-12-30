// combat_fighters.h -- what most nodes of the combat behavior trees begin with: the combat controller of the thread, and the two fighters.
// (our file, GPL-3.0-or-later)
#pragma once
#include <intrin.h>
#include <stddef.h>
#include "ref_handle.h"
#include "ref_release.h"
#include "types/TESObjectREFR.h"

extern "C" __declspec(thread) char* tls_currentThread;  // the CombatBehaviorThread that runs on this thread
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void CombatBehaviorThread_SetStatus(void* thread, int status);  // 1408732d0
extern "C" void CombatBehaviorThread_Ascend(void* thread);  // 140872fa0

namespace combat {

struct Inventory {  // CombatInventory
    unsigned char _pad_0[0x19C];
    float unk19C;         // 19C  how far the weapon reaches at most; src: GUESS (low)
    float unk1A0;         // 1A0  and at least; src: GUESS (low)
    unsigned char _pad_1A4[0x14];
    float unk1B8;         // 1B8  how far it reaches; src: GUESS (low)
};
struct Controller {  // CombatController; src: COMMONLIB
    void* group;                   // 00  CombatGroup
    char* state;                   // 08  CombatState
    Inventory* inventory;          // 10
    unsigned char _pad_18[0x10];
    unsigned attacker;             // 28  handles
    unsigned target;               // 2C
    unsigned char _pad_30[0x98];
    unsigned hasCachedActors;      // C8  src: GUESS (medium)
    unsigned _pad_CC;
    TESObjectREFR* cachedAttacker; // D0
    TESObjectREFR* cachedTarget;   // D8
};
static_assert(offsetof(Controller, cachedTarget) == 0xD8 && offsetof(Inventory, unk1A0) == 0x1A0, "CombatController layout");

struct BehaviorController {         // src: GUESS (confidence: medium)
    unsigned char _pad_0[0x20];
    Controller* combatController;   // 20
};
struct CombatThreadData {           // src: GUESS (confidence: medium) (what the combat thread-local points to)
    unsigned char _pad_0[0x158];
    BehaviorController* behaviorController; // 158
};

__forceinline Controller* CurrentController() {
    return ((CombatThreadData*)tls_currentThread)->behaviorController->combatController;
}

// One of the two fighters: looked up by the handle, unless the controller has the pointer at hand.
struct Fighter {
    refhandle::ReferencePointer held;
    TESObjectREFR* actor;
    __forceinline Fighter(const Controller* controller, TESObjectREFR* Controller::*cached, unsigned Controller::*handle) {
        unsigned wanted = 0;
        actor = nullptr;
        if (controller->hasCachedActors)
            actor = controller->*cached;
        else
            wanted = controller->*handle;
        if (!wanted) return;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&wanted, (char**)&held.object);
        actor = held.object;
    }
};
struct Attacker : Fighter {
    __forceinline explicit Attacker(const Controller* controller = CurrentController()) : Fighter(controller, &Controller::cachedAttacker, &Controller::attacker) {}
};
struct Target : Fighter {
    __forceinline explicit Target(const Controller* controller = CurrentController()) : Fighter(controller, &Controller::cachedTarget, &Controller::target) {}
};

struct RefPointer {
    NiRefObject* object;
    __forceinline explicit RefPointer(NiRefObject* itsObject) : object(itsObject) {
        if (object) _InterlockedIncrement((volatile long*)&object->_refCount);
    }
    __forceinline ~RefPointer() {
        if (object) refs::Release(object);
    }
};

// The node has nothing to do, so its parent goes on.
__forceinline void GiveUp() {
    const int kFailed = 1;  // src: GUESS (confidence: medium)
    void* const thread = tls_currentThread;
    CombatBehaviorThread_SetStatus(thread, kFailed);
    CombatBehaviorThread_Ascend(thread);
}

#pragma pack(push, 4)
struct AvoidedPlace {  // of a path
    clib::NiPoint3 location;
    long long unk0C;
    int unk14;
    float radius;
    float cost;
    unsigned shape;
};
#pragma pack(pop)
static_assert(sizeof(AvoidedPlace) == 0x24, "avoid node layout");

}  // namespace combat
