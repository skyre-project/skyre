// name: Operation::Update  // src: GUESS (confidence: medium) (ends the operation if that was asked for, then works on its first child)
// Works on an operation that consists of others. It may have been asked to end.
#include "bnet_b_operation.h"

extern "C" void sub_1413a51d0(bnet::Operation* self) {
    constexpr size_t kIsCancelledOffset = 0x165;
    if (((const volatile char*)self)[kIsCancelledOffset])
        bnet::Finish(self);
    bnet::UpdateFirstChild(self);
}
