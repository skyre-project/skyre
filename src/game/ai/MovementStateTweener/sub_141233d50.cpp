// name: MovementStateTweener::Process  // src: GUESS (confidence: low) (forwards request to a member object's virtual, then forces request+0x30 to 1.0f, looks like a per-fr)
// sub_141233d50: dispatch virtual +0x18 on this->+0x10 with a2+0x24, forward to sub_1411d66a0, set a2->+0x30 = 1.0f.
#include "types/Struct_141233d50.h"
#include "types/MovementStateTweener.h"

extern "C" long long IMovementState_GetRotation(void*, void*);  // 1411d66a0

extern "C" long long sub_141233d50(MovementStateTweener* self /* src: GUESS (medium) */, Struct_141233d50* request /* src: GUESS (low) */) {
    char* target = (char*)self->movementState;  // src: GUESS (low) -- 0x10 falls in the header's padding, so raw offset
    (*(void (**)(void*, char*))(*(char**)target + 0x18))(target, (char*)&request->unk24);
    long long forwardResult = IMovementState_GetRotation((void*)self->movementState, request);  // src: GUESS (medium)
    request->unk30 = 0x3F800000u;  // 1.0f
    return forwardResult;  // src: GUESS (low)
}
