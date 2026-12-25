// name: RingBuffer_Push  // src: GUESS (confidence: medium) (bounded 100-slot ring, writes fields at writeIdx, advances writeIdx and count, drops when full)
// sub_140ded4e0: pushes a 16-byte entry into a 100-element ring buffer at this+0x000.
#include <intrin.h>
#include <stdint.h>

namespace {
struct RingEntry {
    uint32_t f0;
    uint16_t f4;
    uint16_t pad6;
    uint32_t f8;
    uint8_t fc;
    uint8_t fd;
    uint16_t padE;
};

struct RingBuffer {
    RingEntry entries[100];
    uint32_t writeIdx;
    uint32_t readIdx;
    uint32_t count;
};
}  // namespace

extern "C" void sub_140ded4e0(RingBuffer* self, uint16_t keyCode /* src: GUESS (medium) */, uint8_t asciiCode /* src: GUESS (medium) */, uint32_t eventType /* src: GUESS (medium) */, uint32_t wideChar /* src: GUESS (medium) */, uint8_t modifiers /* src: GUESS (medium) */) {
    if (self->count < 100) {
        self->entries[self->writeIdx].f4 = keyCode;
        _ReadWriteBarrier();
        self->entries[self->writeIdx].fc = asciiCode;
        _ReadWriteBarrier();
        self->entries[self->writeIdx].f0 = eventType;
        _ReadWriteBarrier();
        self->entries[self->writeIdx].f8 = wideChar;
        _ReadWriteBarrier();
        self->entries[self->writeIdx].fd = modifiers;
        _ReadWriteBarrier();
        ++self->writeIdx;
        _ReadWriteBarrier();
        uint32_t next = self->writeIdx;
        if (next >= 100)
            next = 0;
        ++self->count;
        self->writeIdx = next;
    }
}
