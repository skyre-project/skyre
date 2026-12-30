// name: BethesdaNetRingQueue::Submit  // src: GUESS (confidence: low) (no name in the packet; a 3-slot ring of pointers with a fallback handler)
// sub_141471350: if the pointer lies in the ring area of the object (after its 0x18-byte header, before 0x78018), stores it in the
// next ring slot and advances the slot index modulo 3. Otherwise, if a handler is installed, passes the pointer to it.

#include <cstddef>
#include <cstdint>

namespace {
// Struct_141471350_queue: the fields this function uses (unk<offset>); src: SHAPE (class not known)
struct Struct_141471350_queue {
    unsigned char _pad_0[0x8];
    unsigned long long hasHandler;           // 08  non-zero means a handler is installed  src: GUESS (medium)
    unsigned long long handler;           // 10  handler for pointers outside the ring area  src: GUESS (medium)
    unsigned char _pad_18[0x78000];
    unsigned long long ring[3];  // 78018  ring of three pointer slots
    unsigned char _pad_78030[0x4];
    int ringIndex;  // 78034  next slot to fill, 0..2
};
static_assert(sizeof(Struct_141471350_queue) == 0x78038, "Struct_141471350_queue layout");
static_assert(offsetof(Struct_141471350_queue, ring) == 0x78018, "ring offset");
static_assert(offsetof(Struct_141471350_queue, ringIndex) == 0x78034, "ringIndex offset");
}  // namespace

extern "C" long long sub_141471350(Struct_141471350_queue* self /* src: GUESS (high) */,
                                   unsigned long long pointer /* src: GUESS (high) */) {
    const unsigned long long ringBegin = (unsigned long long)self + 0x18;
    const unsigned long long ringEnd = (unsigned long long)self + 0x78018;
    long long result = ringBegin;

    if (pointer < ringBegin || (result = ringEnd, pointer >= ringEnd)) {
        // Outside the ring area: hand the pointer to the installed handler, if there is one.
        if (self->hasHandler) {
            result = self->handler;
            if (result)
                return ((long long (*)(unsigned long long))result)(pointer);
        }
    } else {
        // Inside the ring area: store into the next slot and advance, wrapping after three.
        result = self->ringIndex;
        self->ring[result] = pointer;
        if (++self->ringIndex >= 3)
            self->ringIndex = 0;
    }
    return result;
}
