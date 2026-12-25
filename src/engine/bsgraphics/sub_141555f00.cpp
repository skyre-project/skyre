// name: RenderPtrRing::Pop  // src: GUESS (confidence: low) (lock-free pop from a pointer ring, no header)
// Renderer: lock-free pop from a 0x4000-entry pointer ring (slots at +0, read index +0x20000, reclaim index
// +0x20004, write index +0x20008). Takes the slot at the read index (null when empty), then advances the
// reclaim index over slots already emptied.
#include <intrin.h>

namespace {
// Struct_141555f00_ring: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141555f00_ring {
    unsigned char _pad_0[0x20000];
    int unk20000;                       // 20000
    int unk20004;                       // 20004
    int unk20008;                       // 20008
};
static_assert(sizeof(Struct_141555f00_ring) == 0x2000C, "Struct_141555f00_ring layout");
}

extern "C" void* sub_141555f00(Struct_141555f00_ring* ring /* src: GUESS (medium) */) {
    volatile long* readIndex = (volatile long*)&ring->unk20000;  // src: GUESS (high)
    volatile long* reclaimIndex = (volatile long*)&ring->unk20004;  // src: GUESS (high)
    volatile long* writeIndex = (volatile long*)&ring->unk20008;  // src: GUESS (high)
    void** slots = (void**)ring;  // src: GUESS (medium)

    long readPos = *readIndex;  // src: GUESS (medium)
    if (readPos == *writeIndex)
        return nullptr;
    while (_InterlockedCompareExchange(readIndex, readPos + 1, readPos) != readPos) {
        readPos = *readIndex;
        if (readPos == *writeIndex)
            return nullptr;
    }
    void** item = (void**)slots[readPos & 0x3fff];  // src: GUESS (medium)
    slots[readPos & 0x3fff] = nullptr;
    // Advance the reclaim index past slots already emptied by readers.
    for (long reclaimPos = *reclaimIndex; !slots[*reclaimIndex & 0x3fff]; reclaimPos = *reclaimIndex) {  // src: GUESS (medium)
        if (*reclaimIndex == *readIndex)
            break;
        if (_InterlockedCompareExchange(reclaimIndex, reclaimPos + 1, reclaimPos) != reclaimPos)
            break;
    }
    return item;
}
