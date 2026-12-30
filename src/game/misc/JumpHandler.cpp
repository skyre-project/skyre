// JumpHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/JumpHandler.h
#include "types/UserEvents.h"
#include "types/JumpHandler.h"
#include "types/ButtonEvent.h"
#include <stdint.h>
#include "types/PlayerCharacter.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407b3150_g_pPlayer: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407b3150_g_pPlayer {
    unsigned char _pad_0[0x218];
    unsigned int flags;  // 218  src: GUESS (low) (field of bhkCharacterController)
};
}
struct Actor;
struct ActorState;

namespace {
// Struct_1407b4f10_event_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b4f10_event_result {
    void* eventName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b4f10_event_result) == 0x8, "Struct_1407b4f10_event_result layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418ecbc8[];
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" char DAT_1420b89e8;
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" bhkCharacterController* Actor_GetCharController(Actor* a);  // 140675310
extern "C" bool ActorState_DoGetMoveModeBits(ActorState* a, void* b);  // 1406e1530
extern "C" char PlayerCharacter_RequestDragonRideTargetLock(char* self, bool v);  // 14075d500
extern "C" bool Actor_GetWantSprinting(Actor* self);  // 1406aec50
extern "C" long long Actor_Jump(Actor* self);  // 140675110
extern "C" UserEvents* DAT_1432048d0;

// sub_1407b1b90  name: JumpHandler::~JumpHandler  // src: COMMONLIB (vtable slot 0x0: ~JumpHandler() override)
// PlayerInputHandler scalar deleting destructor (sub_1407b1b90)
JumpHandler* JumpHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407b1b90);
    *(void**)this = PlayerInputHandler_vftable;
    // bit 0 requests the memory be freed (scalar deleting destructor)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1407b3150  name: JumpHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of PlayerInputHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// sub_1407b3150: char-returning state update keyed on float fields at a2+0x28/0x2C and global flags.
char JumpHandler::ProcessButton(ButtonEvent* event /* src: GUESS (medium) */) {
    SKD_FN(1407b3150);
    char state = g_pPlayer->IsOnMount();  // src: GUESS (medium)
    float value = event->value;  // src: GUESS (high)
    if (state) {
        if (bTargetLockIsToggle_Gameplay) {
            if (value != 0.0f && event->heldDownSecs == 0.0f)
                return PlayerCharacter_RequestDragonRideTargetLock((char*)g_pPlayer, ((*(unsigned char*)&g_pPlayer->playerFlags.dragonRideTargetLocked) & 4) == 0);
        } else {
            if (value == 0.0f) {
                if (event->heldDownSecs >= 0.0f)
                    return PlayerCharacter_RequestDragonRideTargetLock((char*)g_pPlayer, 0);
            } else if (event->heldDownSecs == 0.0f) {
                return PlayerCharacter_RequestDragonRideTargetLock((char*)g_pPlayer, 1);
            }
        }
    } else if (value != 0.0f && event->heldDownSecs == 0.0f &&
               ((((Struct_1407b3150_g_pPlayer*)(Actor_GetCharController(g_pPlayer)))->flags & 0x400) != 0 ||
                (state = Actor_IsOnHorse(g_pPlayer)) != 0)) {
        state = Actor_GetWantSprinting(g_pPlayer);  // src: GUESS (low)
        if (!state) {
            state = ActorState_DoGetMoveModeBits(&static_cast<ActorState&>(*g_pPlayer), (char*)0x100);  // src: GUESS (low)
            if (!state)
                return Actor_Jump(g_pPlayer);
        }
    }
    return state;  // src: GUESS (low)
}

// sub_1407b4f10  name: JumpHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_1407b4f10: vcall slot +0x10 on a2, compare result's first qword to global->[+0x78]
bool JumpHandler::CanProcess(InputEvent* event /* src: GUESS (medium) */) {
    SKD_FN(1407b4f10);
    UserEvents* input_global = g_pUserEvents;  // src: GUESS (low) global object read at +0x78
    Struct_1407b4f10_event_result* event_result = (Struct_1407b4f10_event_result*)event->QUserEvent();  // src: GUESS (low) vcall slot 2 on event
    return event_result->eventName == (void*)input_global->jump.data;
}
