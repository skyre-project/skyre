// name: KeyEventQueue::AddEntry  // src: GUESS (confidence: medium) (appends a 20-byte entry to a 32-slot array, bumps count, and is called from QueueKeyEvent)
// Appends a 20-byte entry to a fixed-capacity (32) inline array at +0x10 and returns a pointer to the new entry.
#include <intrin.h>
#include <stdint.h>

namespace {
struct Entry {
    uint32_t f0;
    uint32_t f4;
    uint8_t f8;
    uint8_t pad9[3];
    uint32_t fC;
    uint8_t pad10;
    uint8_t f11;
    uint8_t pad12[2];
};

struct Container {
    uint32_t unk0;
    uint32_t count;
    uint64_t unk8;
    Entry entries[32];
};
}  // namespace

extern "C" Entry* sub_141172b70(Container* self, uint32_t eventType /* src: GUESS (medium) */, uint32_t keyCode /* src: GUESS (medium) */, uint8_t pressed /* src: GUESS (medium) */, uint32_t wideChar /* src: GUESS (medium) */, uint8_t modifiers /* src: GUESS (medium) */) {
    if (self->count < 0x20) {
        self->entries[self->count].f0 = eventType;
        _ReadWriteBarrier();
        self->entries[self->count].f4 = keyCode;
        _ReadWriteBarrier();
        self->entries[self->count].f8 = pressed;
        _ReadWriteBarrier();
        self->entries[self->count].fC = wideChar;
        _ReadWriteBarrier();
        self->entries[self->count].f11 = modifiers;
        _ReadWriteBarrier();
        return &self->entries[self->count++];
    }
    return nullptr;
}
