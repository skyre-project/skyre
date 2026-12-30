// name: ProcessAndReleaseHandler  // src: GUESS (confidence: low) (latches flag at self+0x48, dispatches via handler vtable+0x10, then releases self+0x40 via vtable+0x)
#include <windows.h>

namespace {
// Struct_140611fc0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140611fc0_slot {
    unsigned char _pad_0[0x38];
    long long impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140611fc0_slot) == 0x40, "Struct_140611fc0_slot layout");
}

namespace {
// Struct_140611fc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140611fc0_self {
    unsigned char _pad_0[0x8];
    unsigned char functorStorage[0x38];          // 08  src: GUESS (medium)
    long long handler;                    // 40  src: GUESS (low)
    char latchedFlag;                         // 48  src: GUESS (low)
    unsigned char _pad_49[0x7];
};
static_assert(sizeof(Struct_140611fc0_self) == 0x50, "Struct_140611fc0_self layout");
}
extern "C" void std_Xbad_function_call(void);  // 1415a6bb3
extern "C" __int64 sub_140611fc0(Struct_140611fc0_self* self /* src: GUESS (medium) */, int key /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    int keyCopy;  // src: GUESS (low)
    char flagCopy;  // src: GUESS (low)
    __int64 status;  // src: GUESS (medium)
    // Latch the flag into the object on first use.
    if (!self->latchedFlag)
        self->latchedFlag = flag;
    __int64 handler = self->handler;  // src: GUESS (medium)
    flagCopy = flag;
    keyCopy = key;
    if (!handler) {
        std_Xbad_function_call();
    }
    status = (*(__int64 (**)(__int64, int*, char*))(*(__int64*)handler + 0x10))(handler, &keyCopy, &flagCopy);
    __int64 current = self->handler;  // src: GUESS (medium)
    Struct_140611fc0_slot* slot = (Struct_140611fc0_slot*)&self->functorStorage;  // src: GUESS (medium)
    if (current) {
        // Second argument is 1 when current is not the slot address, else 0.
        status = (*(__int64 (**)(__int64, __int64))(*(__int64*)current + 0x20))(current, (__int64)(unsigned char)(current != (__int64)slot));
        // Clear the slot's pointer after release.
        slot->impl = 0;
    }
    return status;  // src: GUESS (low)
}
