// name: BethesdaNet::Request::TrySetPending  // src: GUESS (confidence: low) (single-shot slot at +8 of an object with a vtable, guarded by a byte flag at +11; the name describes the observed pattern only)
// sub_1414845e0: stores a non-zero value into the 64-bit slot at +8 with a compare-and-swap, but only when the slot is empty.
// If the slot was empty, it sets the flag at +11 and, when the flag was not yet set, calls the object's virtual slot 4.
// The return value is the low byte of the old slot value, or the old flag byte, or the result of that virtual call.

#include <intrin.h>

namespace {
// Struct_1414845e0_owner: the part of the object at +0x1240 this function writes; src: SHAPE (unk<offset>)
struct Struct_1414845e0_owner {
    unsigned char _pad_0[0x88];
    long long unk88;  // 88  // src: GUESS (confidence: low) (value copied in while the slot is empty)
    unsigned char _pad_90[0x8];
};
static_assert(sizeof(Struct_1414845e0_owner) == 0x98, "Struct_1414845e0_owner layout");

// Struct_1414845e0_self: the object this function works on; src: SHAPE (unk<offset>, class not known)
struct Struct_1414845e0_self {
    void** vtbl;                        // 00
    volatile long long slot;            // 08  // src: GUESS (confidence: low) (compare-and-swap target, empty when 0)
    unsigned char _pad_10[0x1];
    unsigned char flag;  // 11  // src: GUESS (confidence: low) (set to 1 on the first accepted store)
    unsigned char _pad_12[0x1240 - 0x12];
    Struct_1414845e0_owner* owner;  // 1240  // src: GUESS (confidence: low)
};
static_assert(sizeof(Struct_1414845e0_self) == 0x1248, "Struct_1414845e0_self layout");
}

extern "C" char sub_1414845e0(Struct_1414845e0_self* self /* src: GUESS (high) */, long long value /* src: GUESS (high) */) {
    if (self->slot == 0)
        self->owner->unk88 = value;

    long long old = _InterlockedCompareExchange64(&self->slot, value, 0);
    char result = old;
    if (old == 0) {
        unsigned char wasSet = self->flag;
        self->flag = 1;
        result = wasSet;
        if (wasSet == 0) {
            typedef char (*VirtualFn)(Struct_1414845e0_self*);
            result = ((VirtualFn)self->vtbl[4])(self);
        }
    }
    return result;
}
