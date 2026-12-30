// name: RenderPtrRing::Pop  // src: GUESS (confidence: low) (lock-free pop from a pointer ring, no header)
// Renderer: lock-free pop from a 0x4000-entry pointer ring (slots at +0, read index +0x20000, reclaim index
// +0x20004, write index +0x20008). Takes the slot at the read index (null when empty), then advances the
// reclaim index over slots already emptied.
#include <intrin.h>

namespace {
// Struct_141555f00_ring: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141555f00_ring {
    unsigned char _pad_0[0x20000];
    int readIndex;                       // 20000  src: GUESS (medium)
    int reclaimIndex;                       // 20004  src: GUESS (medium)
    int writeIndex;                       // 20008  src: GUESS (medium)
};
static_assert(sizeof(Struct_141555f00_ring) == 0x2000C, "Struct_141555f00_ring layout");
}

// body: MUDCRAB (bscore/LockFreeRing_78bc10.cpp)
extern "C" void* sub_141555f00(Struct_141555f00_ring* ring /* src: GUESS (medium) */) {
    volatile long* readClaim = (volatile long*)&ring->readIndex;  // src: GUESS (high)
    volatile long* readComplete = (volatile long*)&ring->reclaimIndex;  // src: GUESS (high)
    volatile long* writeComplete = (volatile long*)&ring->writeIndex;  // src: GUESS (high)
    void** slots = (void**)ring;  // src: GUESS (medium)

    long read = *readClaim;  // src: GUESS (medium)
    while (read != *writeComplete) {
        // claim the slot at the read index against other readers
        if (_InterlockedCompareExchange(readClaim, read + 1, read) == read) {
            void** item = (void**)slots[read & 0x3fff];  // src: GUESS (medium)
            slots[read & 0x3fff] = nullptr;
            // Advance the reclaim index past slots already emptied by readers.
            long complete = *readComplete;  // src: GUESS (medium)
            while (!slots[*readComplete & 0x3fff] && *readComplete != *readClaim) {
                if (_InterlockedCompareExchange(readComplete, complete + 1, complete) != complete)
                    break;
                complete = *readComplete;
            }
            return item;
        }
        read = *readClaim;
    }
    return nullptr;
}
