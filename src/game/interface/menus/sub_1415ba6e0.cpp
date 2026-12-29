// name: UpdateMarketplaceInputRepeat  // src: GUESS (confidence: medium) (per input flag a timer fires at once, then after first delay and repeat delays; run before MarketplaceMenu input)
// sub_1415ba6e0: advances a bank of 23 countdown timers by the frame time. A disabled timer is cleared; an idle timer loads its initial
// value and starts; a running timer counts down and reloads when it reaches zero. Each timer raises its done flag when it starts or reloads.

#include <cstring>
#include "global_names.h"  // global names

namespace {
// One countdown timer; src: SHAPE (class not known)
struct TimerSlot {
    unsigned int state;                 // 00  0 = idle, 1 = running
    float remaining;                    // 04  seconds left while running
    unsigned int initial;               // 08  raw bits of the first duration
    unsigned int reload;                // 0C  raw bits of the duration after each finish
    unsigned char done;                 // 10  set when the timer starts or reloads
    unsigned char _pad_11[0x3];
};
static_assert(sizeof(TimerSlot) == 0x14, "TimerSlot layout");

// The timer bank; src: SHAPE (class not known)
struct Struct_1415ba6e0_timers {
    unsigned char _pad_0[0x10];
    unsigned char enable[0x17];  // 10..26  enable flag of each timer, index = offset - 0x10
    unsigned char _pad_27[0x1];
    TimerSlot slots[23];  // 28
};
static_assert(sizeof(Struct_1415ba6e0_timers) == 0x1F4, "Struct_1415ba6e0_timers layout");

__forceinline float BitsToFloat(unsigned int bits) {
    float f;
    memcpy(&f, &bits, sizeof(f));
    return f;
}

// Advances one timer; a disabled timer is cleared and stays idle.
__forceinline void TickTimer(unsigned char enabled, TimerSlot& slot, float deltaTime) {
    if (!enabled) {
        slot.done = 0;
        slot.state = 0;
        return;
    }
    if (slot.state == 0) {
        slot.remaining = BitsToFloat(slot.initial);
        slot.done = 1;
        slot.state = 1;
    } else if (slot.state == 1) {
        slot.remaining -= deltaTime;
        if (!(slot.remaining > 0.0f)) {
            slot.remaining = BitsToFloat(slot.reload);
            slot.done = 1;
        }
    }
}
}  // namespace

extern "C" unsigned char DAT_1420da570;  // gate for the timer at enable offset 0x16

extern "C" void sub_1415ba6e0(Struct_1415ba6e0_timers* self /* src: GUESS (high) */, float deltaTime /* src: GUESS (high) */) {
    TickTimer(self->enable[0x5], self->slots[4], deltaTime);
    TickTimer(self->enable[0xC], self->slots[13], deltaTime);
    if (g_MemoryManager_Shutdown_bb9b0_flag)
        TickTimer(self->enable[0x6], self->slots[6], deltaTime);
    TickTimer(self->enable[0x7], self->slots[7], deltaTime);
    TickTimer(self->enable[0x8], self->slots[8], deltaTime);
    TickTimer(self->enable[0x9], self->slots[9], deltaTime);
    TickTimer(self->enable[0x0], self->slots[0], deltaTime);
    TickTimer(self->enable[0x1], self->slots[1], deltaTime);
    TickTimer(self->enable[0x2], self->slots[2], deltaTime);
    TickTimer(self->enable[0x3], self->slots[3], deltaTime);
    TickTimer(self->enable[0x4], self->slots[5], deltaTime);
    TickTimer(self->enable[0x13], self->slots[16], deltaTime);
    TickTimer(self->enable[0xB], self->slots[12], deltaTime);
    TickTimer(self->enable[0x14], self->slots[10], deltaTime);
    TickTimer(self->enable[0x15], self->slots[17], deltaTime);
    TickTimer(self->enable[0xA], self->slots[11], deltaTime);
    TickTimer(self->enable[0xD], self->slots[14], deltaTime);
    TickTimer(self->enable[0xE], self->slots[15], deltaTime);
    TickTimer(self->enable[0xF], self->slots[19], deltaTime);
    TickTimer(self->enable[0x10], self->slots[20], deltaTime);
    TickTimer(self->enable[0x11], self->slots[21], deltaTime);
    TickTimer(self->enable[0x12], self->slots[22], deltaTime);
    TickTimer(self->enable[0x16], self->slots[18], deltaTime);
}
