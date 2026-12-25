// name: BethesdaNet::SetOnceAndNotify  // src: GUESS (confidence: low) (no name in the packet; the function stores a value once and runs a virtual notification the first time)
// sub_141470d30: if the slot at +08 is still empty, stores the value into the target record at +170 and claims the slot with a
// compare-exchange; the first caller also sets the flag at +11 and tail-calls virtual slot 4. Otherwise returns the low byte of the slot.

#include <intrin.h>

namespace {
// Struct_141470d30_target: the record the owner points to at +170; src: SHAPE (a view, class not known)
struct Struct_141470d30_target {
    unsigned char _pad_0[0x88];
    long long unk88;  // 88
    unsigned char _pad_90[0x8];
};
static_assert(sizeof(Struct_141470d30_target) == 0x98, "Struct_141470d30_target layout");

// Struct_141470d30_owner: the fields this function uses; src: SHAPE (a view, class not known)
struct Struct_141470d30_owner {
    void** vtbl;                        // 00
    long long slot08;                   // 08  claimed once by compare-exchange, 0 = empty
    unsigned char _pad_10[0x1];
    char flag11;  // 11  set to 1 by the first caller
    unsigned char _pad_12[0x15E];
    Struct_141470d30_target* target;  // 170
};
static_assert(sizeof(Struct_141470d30_owner) == 0x178, "Struct_141470d30_owner layout");
}

extern "C" char sub_141470d30(Struct_141470d30_owner* self /* src: GUESS (high) */, long long value /* src: GUESS (high) */) {
    long long current = self->slot08;
    if (current)
        return current;

    self->target->unk88 = value;
    current = _InterlockedCompareExchange64(&self->slot08, value, 0);
    if (current)
        return current;

    char wasSet = _InterlockedExchange8(&self->flag11, 1);
    if (wasSet)
        return wasSet;

    // First caller: virtual slot 4 gets the same value in rdx as the entry received.
    return ((char (*)(Struct_141470d30_owner*, long long))self->vtbl[4])(self, value);
}
