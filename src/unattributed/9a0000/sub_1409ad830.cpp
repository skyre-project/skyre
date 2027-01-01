// name: DecrementAndNotifyIfZero  // src: GUESS (confidence: medium) (decrements counter at +4, then calls a virtual slot on target with id and boolean Variant when zero)
// Decrements a counter and dispatches a boolean Variant to a virtual callback when it reaches zero.
#include "script_arguments.h"
#include "types/BSScript__IVirtualMachine.h"
#include <stdint.h>

namespace {
// Struct_1409ad830_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ad830_self {
    unsigned char _pad_0[0x4];
    int count;                          // 04  src: GUESS (low)
    unsigned int stackId;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* virtualMachine;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ad830_self) == 0x18, "Struct_1409ad830_self layout");
}

extern "C" void sub_1409ad830(Struct_1409ad830_self* self /* src: GUESS (high) */, bool flag /* src: GUESS (medium) */) throw(...) {
    // counter at +4; the callback fires when it reaches zero
    if (self->count) --self->count;
    if (self->count == 0) {
        auto vm = (BSScript__IVirtualMachine*)self->virtualMachine;  // src: GUESS (medium)
        vm->ReturnFromLatent(self->stackId, &script::Returned<bool>::Pack(flag));
    }
}
