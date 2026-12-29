// SprintHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SprintHandler.h
#include "types/ActorValueOwner.h"
#include "types/ButtonEvent.h"
#include "types/UserEvents.h"
#include "types/InputEvent.h"
#include "types/SprintHandler.h"
#include "types/PlayerCharacter.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418ecbc8[];
extern "C" void HUDMenu_FlashMeter(int a);  // 14098dbe0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" UserEvents* DAT_1432048d0;

// sub_1407b1db0  name: SprintHandler::~SprintHandler  // src: COMMONLIB (vtable slot 0x0: ~SprintHandler() override)
// PlayerInputHandler scalar deleting dtor: set vtable, optionally free (size 0x18), return this.
SprintHandler* SprintHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407b1db0);
    // Install the SprintHandler vtable before anything else runs.
    *(void**)this = PlayerInputHandler_vftable;
    // Bit 0 of the flags requests the free of the 0x18-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1407b3b40  name: SprintHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of PlayerInputHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407b3b40: float-gated toggle of bit0 at g+0xBED, else tail-call sub_14098dbe0(0x1a)
void SprintHandler::ProcessButton(ButtonEvent* a2__p /* src: GUESS (low) sprint handler state */) {
    ButtonEvent* buttonEvent = a2__p;
    SKD_FN(1407b3b40);
    (void)((long long)this);  // unused
    if (buttonEvent->value != 0.0f && buttonEvent->heldDownSecs == 0.0f) {
        PlayerCharacter* gameState = g_pPlayer;  // src: GUESS (medium) global game state block
        float heldValue = (&static_cast<ActorValueOwner&>(*gameState))->GetActorValue(0x1a);  // src: GUESS (low) value read via vtable slot 1
        PlayerCharacter* g = g_pPlayer;  // src: GUESS (medium) reloaded after the call
        if (heldValue > 0.0f || (*(char*)&g->playerFlags.dragonRideTargetLocked & 1)) {
            // flip bit0 of the held-state flag byte
            unsigned char v = *(char*)&g->playerFlags.dragonRideTargetLocked;  // src: GUESS (medium) current flag byte
            unsigned char d = v;  // src: GUESS (low) scratch
            d = ~d;
            d ^= v;
            d &= 1;
            d ^= v;
            *(char*)&g->playerFlags.dragonRideTargetLocked = d;
        } else {
            HUDMenu_FlashMeter(0x1a);
        }
    }
}

// sub_1407b5170  name: SprintHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_1407b5170: returns (*(qword*)vcall_slot2(a2) == *(qword*)(DAT_1432048d0 + 0x88))
bool SprintHandler::CanProcess(InputEvent* event /* src: GUESS (high) */) {
    SKD_FN(1407b5170);
    (void)((void*)this);
    UserEvents* globals = g_pUserEvents;  // src: GUESS (medium)
    // vtable slot 2 (+0x10) of the event object returns its payload
    s64* eventData = (s64*)event->QUserEvent();  // src: GUESS (low)
    return *eventData == (long long)globals->sprint.data;
}
