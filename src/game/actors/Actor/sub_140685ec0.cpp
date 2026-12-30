// name: Actor::GetMovementSpeedForGait  // src: GUESS (confidence: medium) (probes this+0xC0 flag bits 0x80/0x1000/0x2000 and returns a per-gait float via sub_1411d6ac0)
// sub_140685ec0: probe this+0xC0 against 0x80/0x1000/0x2000 and tail-call sub_1411d6ac0 with the matching float.
#include "types/IMovementInterface.h"
#include "global_names.h"  // global names
struct ActorState;
struct IMovementState;

namespace {
// Struct_140685ec0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140685ec0_a1 {
    unsigned char _pad_0[0xC0];
    unsigned char movementState[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140685ec0_a1) == 0xC8, "Struct_140685ec0_a1 layout");
}
extern "C" bool ActorState_DoGetMoveModeBits(ActorState* a, void* b);  // 1406e1530
extern "C" float IMovementState_DenormalizeSpeed(IMovementState* a, float f);  // 1411d6ac0
extern "C" float DAT_141b5be44;
extern "C" float DAT_1420a03e8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a0400;

extern "C" float sub_140685ec0(Struct_140685ec0_a1* actorHost /* src: GUESS (low) */) {
    IMovementInterface* moveIface = (IMovementInterface*)&actorHost->movementState;  // src: GUESS (confidence: medium)
    if (ActorState_DoGetMoveModeBits((ActorState*)moveIface, (char*)0x80))
        return IMovementState_DenormalizeSpeed((IMovementState*)moveIface, kFloat_2_copy2);
    if (ActorState_DoGetMoveModeBits((ActorState*)moveIface, (char*)0x1000))
        return IMovementState_DenormalizeSpeed((IMovementState*)moveIface, fJogInterpolationBetweenWalkAndRun + kFloat_1_copy10);
    if (ActorState_DoGetMoveModeBits((ActorState*)moveIface, (char*)0x2000))
        return IMovementState_DenormalizeSpeed((IMovementState*)moveIface, fFastWalkInterpolationBetweenWalkAndRun + kFloat_1_copy10);
    return IMovementState_DenormalizeSpeed((IMovementState*)moveIface, kFloat_1_copy10);
}
