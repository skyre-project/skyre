// MovementMessage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessage.h
#include "types/MovementMessage.h"
struct MovementMessage;
extern "C" void MovementMessage_dtor(MovementMessage* a);  // 141236d50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407a6da0  name: MovementMessage::`scalar deleting destructor'  // src: LE_MAP (??_GMovementMessage@@UAEPAXI@Z, matched by vtable slot 0x0 of MovementMessage)
MovementMessage* MovementMessage::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407a6da0);
    MovementMessage_dtor(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;
}
