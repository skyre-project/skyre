// name: Struct_1414333f0_owner::TrySetPending  // src: GUESS (confidence: medium) (one-shot latch: the first caller stores its value and runs the owner's slot 4 hook; later callers only read the latched value)
// sub_1414333f0: stores a 64-bit value in the owner's slot at +08 the first time it is called; the first caller also writes the value into a
// sub-object and, unless a flag at +11 was already set, calls the owner's virtual hook at vtable slot 4 with the value. Returns the low byte of the result.
#include <cstddef>
#include <intrin.h>

namespace {
// Struct_1414333f0_inner: the sub-object the owner points to at +198; src: SHAPE (a view, only the field this function writes)
struct Struct_1414333f0_inner {
    unsigned char _pad_0[0x90];
    unsigned long long unk90;  // 90  // src: GUESS (medium) (receives the value on first set)
};
static_assert(sizeof(Struct_1414333f0_inner) == 0x98, "Struct_1414333f0_inner layout");

// Struct_1414333f0_owner: the object this function is a method of; src: SHAPE (fields as this function uses them, unk<offset> for the rest)
struct Struct_1414333f0_owner {
    void** vtbl;                        // 00
    unsigned long long result;           // 08  // src: GUESS (medium) (latched value, 0 = not set yet); name src: GUESS (medium)
    unsigned char _pad_10[0x1];
    unsigned char isHooked;  // 11  // src: GUESS (medium) (set to 1 on the first latch); name src: GUESS (low)
    unsigned char _pad_12[0x186];
    Struct_1414333f0_inner* unk198;  // 198
};
static_assert(sizeof(Struct_1414333f0_owner) == 0x1A0, "Struct_1414333f0_owner layout");
static_assert(offsetof(Struct_1414333f0_owner, result) == 0x08, "unk08 offset");
static_assert(offsetof(Struct_1414333f0_owner, isHooked) == 0x11, "unk11 offset");
static_assert(offsetof(Struct_1414333f0_owner, unk198) == 0x198, "unk198 offset");
}

extern "C" char sub_1414333f0(Struct_1414333f0_owner* self /* src: GUESS (high) */, unsigned long long value /* src: GUESS (high) */) {
    if (self->result)
        return self->result;

    self->unk198->unk90 = value;
    unsigned long long previous = _InterlockedCompareExchange64((volatile long long*)&self->result, value, 0);
    if (previous)
        return previous;

    unsigned char wasHooked = _InterlockedExchange8((volatile char*)&self->isHooked, 1);
    if (wasHooked)
        return wasHooked;

    typedef char (*HookFn)(Struct_1414333f0_owner*, unsigned long long);
    return ((HookFn)self->vtbl[4])(self, value);
}
