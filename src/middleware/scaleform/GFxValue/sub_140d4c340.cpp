// name: GFxMovieRoot::NotifyMouseState  // src: SCALEFORM_SDK (slot 47 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
// sub_140d4c340: stores the scaled position of one pointer (index 0..3 keep their position), then for each of the 16 button bits
// whose state changed since the pointer's last stored buttons, appends a press or release event to a 100-entry ring.
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" float DAT_1418e2960;  // reference x value: an event clears the pointer's position bit unless x equals it; src: GUESS (low)
extern "C" float DAT_141b5be8c;  // scale applied to both coordinates (20.0 in retail); src: GUESS (medium)

namespace {

constexpr unsigned long long kRingSize = 100;  // src: GUESS (medium) (the ring wraps at 100 events)
constexpr unsigned int kPositionSlots = 4;  // src: GUESS (medium) (pointers below this index keep a stored position)

// One event in the ring; src: SHAPE (class not known)
struct Struct_140d4c340_ringEvent {
    unsigned int unk0;                  // 00  zero when written; src: GUESS (low)
    float x;                            // 04  src: GUESS (medium)
    float y;                            // 08  src: GUESS (medium)
    unsigned short buttons;             // 0C  the button bit that changed; src: GUESS (medium)
    unsigned char _pad_E[0x1];
    unsigned char kind;                 // 0F  0 = pressed, 0x80 = released; src: GUESS (medium)
    unsigned char pointer;              // 10  pointer index; src: GUESS (medium)
    unsigned char _pad_11[0x3];
};
static_assert(sizeof(Struct_140d4c340_ringEvent) == 0x14, "Struct_140d4c340_ringEvent layout");

// A stored position; src: SHAPE (class not known)
struct Struct_140d4c340_position {
    float x;                            // 00
    float y;                            // 04
};
static_assert(sizeof(Struct_140d4c340_position) == 0x8, "Struct_140d4c340_position layout");

// The buttons a pointer held; src: SHAPE (class not known)
struct Struct_140d4c340_pointer {
    unsigned int buttons;  // 00  one bit per button; src: GUESS (medium)
    unsigned char _pad_4[0x2C];
};
static_assert(sizeof(Struct_140d4c340_pointer) == 0x30, "Struct_140d4c340_pointer layout");

// The part of the input object this function uses; src: SHAPE (class not known)
struct Struct_140d4c340_input {
    unsigned char _pad_0[0xB0];
    float scaleX;                       // B0  src: GUESS (medium)
    float scaleY;                       // B4  src: GUESS (medium)
    float offsetX;                      // B8  src: GUESS (medium)
    float offsetY;                      // BC  src: GUESS (medium)
    unsigned char _pad_C0[0xD8];
    Struct_140d4c340_ringEvent events[100];  // 198  the event ring; src: GUESS (medium)
    unsigned long long ringOffset;           // 968  turns the ring; src: GUESS (medium)
    unsigned long long ringCursor;           // 970  events in the ring; src: GUESS (medium)
    Struct_140d4c340_position positions[4];  // 978  src: GUESS (medium)
    unsigned int heldMask;                   // 998  bit per pointer with a stored position; src: GUESS (medium)
    unsigned char _pad_99C[0x24];
    Struct_140d4c340_pointer pointers[1];  // 9C0  one per pointer index; the array runs on past 1; src: GUESS (medium)
    unsigned char _pad_9F0[0x78];
    unsigned int pointerCount;  // A68  pointer indices at or above this are ignored; src: GUESS (medium)
    unsigned char _pad_A6C[0x4];
};
static_assert(sizeof(Struct_140d4c340_input) == 0xA70, "Struct_140d4c340_input layout");

// Takes the next slot of the event ring; when full, the oldest event is dropped; src: GUESS (medium)
__forceinline Struct_140d4c340_ringEvent& TakeRingSlot(Struct_140d4c340_input* self) {
    unsigned long long cursor = self->ringCursor;
    if (cursor == kRingSize) {
        ++self->ringOffset;
        cursor = kRingSize - 1;
        if (self->ringOffset == kRingSize)
            self->ringOffset = 0;
    }
    const unsigned long long sum = cursor + self->ringOffset;
    self->ringCursor = cursor + 1;
    return self->events[sum < kRingSize ? sum : sum - kRingSize];
}

// Appends one press (kind 0) or release (kind 0x80) event to the ring; src: GUESS (medium)
__forceinline void PushRingEvent(Struct_140d4c340_input* self, unsigned int pointer, float x, float y,
                                 unsigned int bit, unsigned char kind) {
    if (!(x == kFloat_1p175494em38))
        self->heldMask &= ~(1u << pointer);
    Struct_140d4c340_ringEvent& event = TakeRingSlot(self);
    event.unk0 = 0;
    event.pointer = (unsigned char)pointer;
    event.x = x;
    event.y = y;
    event.buttons = (unsigned short)bit;
    event.kind = kind;
}

}  // namespace

extern "C" void sub_140d4c340(Struct_140d4c340_input* self /* src: GUESS (high) */, float x /* src: GUESS (high) */,
                              float y /* src: GUESS (high) */, unsigned int buttons /* src: GUESS (high) */,
                              unsigned int pointer /* src: GUESS (high) */) {
    const float scaledX = (x * self->scaleX + self->offsetX) * kFloat_20;
    const float scaledY = (y * self->scaleY + self->offsetY) * kFloat_20;
    if (pointer >= self->pointerCount)
        return;
    if (pointer < kPositionSlots) {
        self->heldMask |= 1u << pointer;
        self->positions[pointer].x = scaledX;
        self->positions[pointer].y = scaledY;
    }
    const unsigned int oldButtons = self->pointers[pointer].buttons;
    for (unsigned int i = 0, bit = 1; i < 16; ++i, bit <<= 1) {
        const unsigned int isDown = buttons & bit;
        const unsigned int wasDown = oldButtons & bit;
        if (isDown && !wasDown)
            PushRingEvent(self, pointer, scaledX, scaledY, isDown, 0);
        else if (wasDown && !isDown)
            PushRingEvent(self, pointer, scaledX, scaledY, wasDown, 0x80);
    }
}
