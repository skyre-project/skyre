// name: Actor::TickRecoveryTimer  // src: GUESS (confidence: low) (decrements float timer at target+0x2D4 by deltaTime, on expiry resets counter at +0x2F8 and clears f)
// sub_14072b890: decrement float timer at obj+0x2d4 by a3; on expiry clear counter and maybe notify.
#include "types/Actor.h"
#include "global_names.h"  // global names
struct PlayerCharacter;

namespace {
// Struct_14072b890_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14072b890_owner {
    unsigned char _pad_0[0x8];
    void* processData;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14072b890_owner) == 0x10, "Struct_14072b890_owner layout");
}

namespace {
// Struct_14072b890_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14072b890_target {
    unsigned char _pad_0[0x2D4];
    float recoveryTimer;  // 2D4  src: GUESS (low)
    unsigned char _pad_2D8[0x20];
    unsigned int counter;  // 2F8  src: GUESS (low)
    unsigned char _pad_2FC[0x36];
    char isRecoveryBlocked;  // 332  src: GUESS (low)
    unsigned char _pad_333[0x5];
};
static_assert(sizeof(Struct_14072b890_target) == 0x338, "Struct_14072b890_target layout");
}
extern "C" PlayerCharacter* DAT_143230778;

extern "C" void* sub_14072b890(Struct_14072b890_owner* owner /* src: GUESS (low) */, Actor* context /* src: GUESS (low) */, float deltaTime /* src: GUESS (medium) */) {
    Struct_14072b890_target* target = (Struct_14072b890_target*)owner->processData;  // src: GUESS (medium) (owner+0x8 holds the target object)
    if (target) {
        if (target->counter) {
            // Skip when context flags 0x1C0000 are set or target+0x332 is nonzero.
            if (!(context->actorState1.lifeState & 0x1C0000) && !target->isRecoveryBlocked) {
                // Tick the recovery timer down by the frame delta.
                target->recoveryTimer = target->recoveryTimer - deltaTime;
                target = (Struct_14072b890_target*)owner->processData;
                if (target->recoveryTimer <= 0.0f) {
                    *(unsigned int*)&target->recoveryTimer = 0;
                    Struct_14072b890_target* cur = (Struct_14072b890_target*)owner->processData;  // src: GUESS (medium) (re-read target after timer expiry)
                    if (cur) {
                        if (!cur->isRecoveryBlocked) {
                            unsigned prevCounter = cur->counter;  // src: GUESS (medium) (counter cleared below)
                            cur->counter = 0;
                            if (prevCounter > 1)
                                context->Kill((Actor*)g_pPlayer, 0.0f, 1, 0);
                            target = (Struct_14072b890_target*)owner->processData;
                            target->isRecoveryBlocked = 0;
                        }
                    }
                }
            }
        }
    }
    return target;  // src: GUESS (low)
}
