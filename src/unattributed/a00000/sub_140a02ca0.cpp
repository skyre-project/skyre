// name: Papyrus_Actor_SetUnconscious  // src: EXE (Papyrus native registration "Actor"."SetUnconscious")
// sub_140a02ca0: flag-gated object state update (vcall 0x728, conditional sub_1406ff400, sub_140687b10, sub_1406a61f0, sub_1406f5500 with -1.0f)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"

// Opaque_140a02ca0_unk2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a02ca0_unk2;
extern "C" void Actor_ClearPath(Actor* self);  // 1406a61f0
extern "C" void AIProcess_SetIdleTimer(void* a, float b);  // 1406f5500
extern "C" void AIProcess_SetHigh_CurrentProcessIdle(void* a, void* b);  // 1406ff400
extern "C" void Actor_UpdateLifeState_87b10(Actor* a, bool b);  // 140687b10

extern "C" void sub_140a02ca0(BSScript__Internal__VirtualMachine* unk1 /* src: GUESS (low) */, Opaque_140a02ca0_unk2* unk2 /* src: GUESS (low) */, Actor* self /* src: GUESS (high) */, bool activate /* src: GUESS (low) */) {
    if (activate) {
        self->StopCombat();
        if ((*(unsigned*)&self->actorState1 & 0x1E00000) != 0x600000) {
            AIProcess* process = self->currentProcess;  // src: GUESS (low)
            if (process)
                AIProcess_SetHigh_CurrentProcessIdle(process, 0);  // src: GUESS (low)
        }
        Actor_UpdateLifeState_87b10(self, 1);
        Actor_ClearPath(self);
        AIProcess* process = self->currentProcess;  // src: GUESS (low)
        if (process)
            AIProcess_SetIdleTimer(process, -1.0f);  // src: GUESS (low)
    } else {
        if ((*(unsigned*)&self->actorState1 & 0x1E00000) == 0x600000) {
            AIProcess* process = self->currentProcess;  // src: GUESS (low)
            if (process)
                AIProcess_SetHigh_CurrentProcessIdle(process, 0);  // src: GUESS (low)
        }
        Actor_UpdateLifeState_87b10(self, 0);
    }
}
