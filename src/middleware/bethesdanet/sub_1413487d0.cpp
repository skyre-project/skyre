// name: NetQueueSet::TotalCount  // src: GUESS (confidence: low) (returns the number of entries in two lock-guarded lists of one object; the packet's Hex-Rays text names no class)
// sub_1413487d0: counts the entries of two lists, each read under its own critical section, and returns the sum.

namespace {
// Struct_1413487d0_queues: the two guarded lists this function reads; src: SHAPE (class not known)
struct Struct_1413487d0_queues {
    unsigned char _pad_0[0x10];
    unsigned char firstLock[0x28];      // 10  // src: GUESS (confidence: medium) (CRITICAL_SECTION guarding the first list)
    long long firstBegin;               // 38  // src: GUESS (confidence: medium) (first element of the first list, 16-byte entries)
    long long firstEnd;                 // 40  // src: GUESS (confidence: medium) (end of the first list)
    unsigned char _pad_48[0x8];
    unsigned char secondLock[0x28];     // 50  // src: GUESS (confidence: medium) (CRITICAL_SECTION guarding the second list)
    long long secondBegin;              // 78  // src: GUESS (confidence: medium) (first element of the second list, 16-byte entries)
    long long secondEnd;                // 80  // src: GUESS (confidence: medium) (end of the second list)
};
static_assert(sizeof(Struct_1413487d0_queues) == 0x88, "Struct_1413487d0_queues layout");
static_assert(sizeof(((Struct_1413487d0_queues*)0)->firstLock) == 0x28, "firstLock size");
}

// sub_1412ed490: enters a critical section (the packet's Hex-Rays text calls it EnterCriticalSection); src: GUESS (confidence: medium) (called with a CRITICAL_SECTION pointer)
extern "C" void bnet_CriticalSection_Lock(void* criticalSection);  // 1412ed490

// sub_1412ed4a0: leaves a critical section (the packet's Hex-Rays text calls it LeaveCriticalSection_0); src: GUESS (confidence: medium) (called with a CRITICAL_SECTION pointer)
extern "C" void bnet_CriticalSection_Unlock(void* criticalSection);  // 1412ed4a0

extern "C" long long sub_1413487d0(Struct_1413487d0_queues* self /* src: GUESS (high) */) {
    bnet_CriticalSection_Lock(self->firstLock);
    const long long firstCount = (self->firstEnd - self->firstBegin) >> 4;
    bnet_CriticalSection_Unlock(self->firstLock);

    bnet_CriticalSection_Lock(self->secondLock);
    const long long secondCount = (self->secondEnd - self->secondBegin) >> 4;
    bnet_CriticalSection_Unlock(self->secondLock);

    return secondCount + firstCount;
}
