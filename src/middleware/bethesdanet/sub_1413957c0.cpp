// name: SetOnceSlot::TrySet  // src: GUESS (confidence: low) (no RTTI or caller seen; a slot at +8 is claimed once with a locked compare-exchange, then a busy byte at +11 decides whether the virtual slot 4 runs)
// sub_1413957c0: stores a value into a once-only slot. The first caller wins the lock-free claim; the first winner also runs virtual slot 4 of the owner unless another call already set the busy byte.

#include <intrin.h>
#include <cstdint>
#include <cstddef>

namespace {
// SlotTarget: the record the owner points at, which gets the stored value at +88; src: SHAPE (class not known)
struct Struct_1413957c0_target {
    unsigned char _pad_0[0x88];
    unsigned long long unk88;  // 88
    unsigned char _pad_90[0x8];
};
static_assert(sizeof(Struct_1413957c0_target) == 0x98, "Struct_1413957c0_target layout");

// OnceSlot: the owner of the once-only slot; src: SHAPE (class not known)
struct Struct_1413957c0_owner {
    void** vtbl;                        // 00
    unsigned long long slot;            // 08  claimed once, zero when free
    unsigned char _pad_10[0x1];
    unsigned char busy;  // 11  set by the first winner
    unsigned char _pad_12[0x316];
    Struct_1413957c0_target* target;  // 328
    unsigned char _pad_330[0x8];
};
static_assert(sizeof(Struct_1413957c0_owner) == 0x338, "Struct_1413957c0_owner layout");
static_assert(offsetof(Struct_1413957c0_owner, slot) == 0x08, "slot offset");
static_assert(offsetof(Struct_1413957c0_owner, busy) == 0x11, "busy offset");
static_assert(offsetof(Struct_1413957c0_owner, target) == 0x328, "target offset");
}  // namespace

extern "C" unsigned char sub_1413957c0(Struct_1413957c0_owner* self /* src: GUESS (high) */,
                                       unsigned long long value /* src: GUESS (high) */) {
    if (self->slot)
        return self->slot;

    if (self->target)
        self->target->unk88 = value;

    unsigned long long previous = _InterlockedCompareExchange64(
        (volatile long long*)&self->slot, value, 0);
    if (previous)
        return previous;

    unsigned char wasBusy = _InterlockedExchange8((volatile char*)&self->busy, 1);
    if (wasBusy)
        return wasBusy;

    // slot 4 of the owner's vtable, called once by the winner
    typedef unsigned char (*OwnerFn)(void* self);
    return ((OwnerFn)self->vtbl[0x20 / 8])(self);
}
