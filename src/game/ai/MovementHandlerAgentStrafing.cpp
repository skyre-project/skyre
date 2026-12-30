// MovementHandlerAgentStrafing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerAgentStrafing.h
#include "types/ActorState.h"
#include "types/MovementHandlerAgent.h"
#include "types/MovementHandlerAgentStrafing.h"
#include "types/IMovementHandlerAgent.h"
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14122cb80_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14122cb80_self {
    void* actorState;  // 00  src: GUESS (medium)
};
}

extern "C" char DAT_141ac8a38[];
extern "C" char DAT_141ac8aa8[];
extern "C" float crt_fmodf(float a, float b);  // 1415a988e
extern "C" unsigned char MovementUtils_CanStrafe(void* a);  // 14120eb60
extern "C" float DAT_141b5be6c;
extern "C" float DAT_141b5be64;
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1420d4920;
extern "C" float DAT_1418121c8;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct MovementHandlerAgentStrafing;
extern "C" MovementHandlerAgentStrafing* MovementHandlerAgentStrafing_dtor_2cce0(void* self, char freeSelf);  // 14122cce0

// sub_14122ca70  name: MovementHandlerAgentStrafing::MovementHandlerAgentStrafing  // src: LE_MAP (??0MovementHandlerAgentStrafing@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14122ca70: MovementHandlerAgentStrafing ctor; base ctor, then primary and +0x18 vtable pointers, returns this.
MovementHandlerAgentStrafing* MovementHandlerAgentStrafing::Construct() {
    SKD_FN(14122ca70);
    // base ctor first, then install this class's primary vtable and the IMovementHandlerAgent vtable at +0x18
    this->MovementHandlerAgent::Construct();
    (*(void**)(this)) = MovementHandlerAgentStrafing_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentStrafing_vftable_IMovementHandlerAgent;
    return this;
}

// sub_14122cb80  name: MovementHandlerAgentStrafing::UpdateSmallDelta  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementHandlerAgent; 6 of 7 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_14122cb80: zero a 10-float probe buffer, query via vtable+0x40, and wrap an angle delta (+/-PI) into v6[0x16] when it exceeds a threshold.
// sub_14120eb60  name: MovementUtils::CanStrafe  // src: GUESS (confidence: high) (True when all four left and right speeds of the MaxSpeeds are above zero; strafing agent and controls ask it)
void MovementHandlerAgentStrafing::UpdateSmallDelta(float** owner /* src: GUESS (medium) */) {
    SKD_FN(14122cb80);
    IMovementHandlerAgent* self /* src: GUESS (medium) */ = (IMovementHandlerAgent*)this;
    float probe[12];  // src: GUESS (medium) 10 floats zeroed, 2 spare
    float* cursor = probe;  // src: GUESS (high)
    s64 count = 5;  // src: GUESS (high)
    do {
        *(unsigned long long*)cursor = 0;
        cursor += 2;
        --count;
    } while (count);
    ActorState* target = *(ActorState**)&((Struct_14122cb80_self*)self)[-1].actorState;  // src: GUESS (medium) [retyped target -> ActorState: GUESS (confidence: medium), read off the code]
    probe[10] = 0.0f;
    // query through the object's vtable slot 0x40
    if (target->DoGetCurrentMaxSpeeds(probe)) {
        if (!MovementUtils_CanStrafe(probe)) {
            float* data = *owner;  // src: GUESS (medium)
            if (data[0x13] > kFloat_5_copy2) {
                float angle = data[0x12];  // src: GUESS (low)
                float delta = angle - data[0x16];  // src: GUESS (medium)
                // wrap delta into the +/-PI range
                if (delta <= kFloat_3p141593) {
                    if (delta < kFloat_Neg3p141593)
                        delta = crt_fmodf(delta - kFloat_Neg3p141593, kFloat_6p283185) + kFloat_3p141593;
                } else {
                    delta = crt_fmodf(delta - kFloat_Neg3p141593, kFloat_6p283185) - kFloat_3p141593;
                }
                if (fabsf(delta) > fBackPedalAngle_Pathfinding * kFloat_0p01745329)
                    data[0x16] = angle + kFloat_3p141593;
            }
        }
    }
}

// sub_14122cce0  name: MovementHandlerAgentStrafing::~MovementHandlerAgentStrafing  // src: GUESS (confidence: high) (scalar deleting dtor pattern, 0x20 free)
// sub_14122cce0: scalar deleting destructor (base dtor, then conditional free of 0x20-byte object), returns this
MovementHandlerAgentStrafing* MovementHandlerAgentStrafing::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14122cce0);
    this->Destruct();
    if (freeSelf & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_14122cccc  name: MovementHandlerAgentStrafing::~MovementHandlerAgentStrafing  // src: GUESS (confidence: high) (adjustor thunk subtracting 0x18 and forwarding to the named destructor sub_14122cce0)
// locals: src: GUESS (confidence: medium) (named from their use)
// Adjustor thunk (-0x18) forwarding to sub_14122cce0
MovementHandlerAgentStrafing* MovementHandlerAgentStrafing::Destruct_14122cccc(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14122cccc);
    IMovementHandlerAgent* agent = (IMovementHandlerAgent*)this;
    return MovementHandlerAgentStrafing_dtor_2cce0((char*)agent - 0x18, deleteFlags);
}
