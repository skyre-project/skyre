// name: MovementMessageJump::~MovementMessageJump`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of MovementMessageJump's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_14121b4e0 = MovementMessageJump::~MovementMessageJump)
// Adjustor thunk (-0x10) forwarding to scalar deleting destructor sub_14121b4e0.
#include "types/MovementMessageJump.h"
#include "types/IPathFollowerAction.h"

extern "C" MovementMessageJump* MovementMessageJump_dtor_1b4e0(void* self, char flags);  // 14121b4e0

extern "C" MovementMessageJump* sub_14121b4cc(IPathFollowerAction* self, char flags) {
    return MovementMessageJump_dtor_1b4e0((char*)self - 0x10, flags);
}
