// name: bnet::NotificationSubscribers::Entry::Entry  // src: GUESS (confidence: low) (copy a shared-ref pair into a0x20 record (add-ref, counter, words) then release source ctrl)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141417b90: copy a shared-ref pair into a0x20 record (add-ref, counter, words) then release source ctrl.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141417b90_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141417b90_ctrl {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141417b90_ctrl) == 0xC, "Struct_141417b90_ctrl layout");
}

namespace {
// Struct_141417b90_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141417b90_p {
    void* subscription;                        // 00  src: GUESS (medium)
    void* controlBlock;                        // 08  src: GUESS (medium)
    long long sequenceNumber;                    // 10  src: GUESS (medium)
    unsigned short unk18;               // 18
    short system;                        // 1A  src: GUESS (low)
    short message;                        // 1C  src: GUESS (low)
    unsigned char _pad_1E[0x2];
};
static_assert(sizeof(Struct_141417b90_p) == 0x20, "Struct_141417b90_p layout");
}

extern "C" void* sub_141417b90(void* self, void** subscriptionPtr /* src: GUESS (medium) */, void** counterPtr /* src: GUESS (medium) */, short system /* src: GUESS (medium) */, short message /* src: GUESS (medium) */) {
    Struct_141417b90_p* p = (Struct_141417b90_p*)self;
    p->subscription = 0;
    p->controlBlock = 0;
    Struct_141417b90_ctrl* ctrl = (Struct_141417b90_ctrl*)subscriptionPtr[1];
    if (ctrl)
        _InterlockedIncrement((volatile long*)&ctrl->useCount);
    p->subscription = subscriptionPtr[0];
    p->controlBlock = subscriptionPtr[1];
    p->sequenceNumber = _InterlockedExchangeAdd64((volatile long long*)((char*)*counterPtr + 8), 1);
    p->unk18 = 0xFFFF;
    p->message = message;
    p->system = system;
    volatile long* controlBlock = (volatile long*)subscriptionPtr[1];
    if (!controlBlock)
        return self;
    if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
        (*(void (**)(void*))(*(char**)controlBlock + 0))((void*)controlBlock);
        if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
            (*(void (**)(void*))(*(char**)controlBlock + 8))((void*)controlBlock);
    }
    return self;
}
