// name: BSJobs::JobThread::TryAdvanceRingCursor  // src: COMMUNITY (CrashLogger; the code agrees: advances ring consumer cursor past empty slots)
// sub_140ebddc0 -- BSResource ring queue: advance the consumer cursor (u64 at +0x2000) past empty slots.
// Ring of 256 slots of 0x20 bytes, slot byte-count field at +0x1c (zero = empty); producer cursor at +0x2008.
// The cursor is advanced by lock-cmpxchg (other consumers may race); the low byte is the slot index.
#include <intrin.h>

namespace {
// Struct_140ebddc0_ring_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ebddc0_ring_2 {
    unsigned char _pad_0[0x1C];
    unsigned char slots[0x1FE4];        // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char readCursor[0x8];         // 2000  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ebddc0_ring_2) == 0x2008, "Struct_140ebddc0_ring_2 layout");
}

namespace {
// Struct_140ebddc0_ring: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebddc0_ring {
    unsigned char _pad_0[0x2008];
    unsigned char writeCursor[0x8];  // 2008  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ebddc0_ring) == 0x2010, "Struct_140ebddc0_ring layout");
}

extern "C" long long sub_140ebddc0(Struct_140ebddc0_ring* ring /* src: GUESS (medium) */) {
    volatile long long* consumerCursor = (volatile long long*)((Struct_140ebddc0_ring_2*)ring)->readCursor;  // src: GUESS (medium)
    long long cur = *consumerCursor;  // src: GUESS (medium)
    long long seen = cur;  // src: GUESS (medium)
    long long slotOffset = (unsigned char)cur;  // src: GUESS (medium)
    long long next = cur + 1;  // src: GUESS (medium)
    // Skip slots whose byte-count is zero (empty) until the consumer catches the producer.
    while ((cur & 0xffull) != (*(volatile unsigned long long*)&ring->writeCursor & 0xffull)) {
        slotOffset *= 0x20;
        if (*(int*)(slotOffset + (char*)((Struct_140ebddc0_ring_2*)ring)->slots))
            break;
        volatile long long nextVal = next;  // src: GUESS (low)
        volatile long long expectedVal = cur;  // src: GUESS (low)
        // Another consumer may have moved the cursor; retry logic relies on the returned old value.
        cur = _InterlockedCompareExchange64(consumerCursor, nextVal, expectedVal);
        if (cur == seen)
            cur = next;
        slotOffset = (unsigned char)cur;
        seen = cur;
        next = cur + 1;
    }
    return slotOffset;  // src: GUESS (low)
}
