// name: ScaleformQueue::HasPendingEntries  // src: GUESS (confidence: low) (small predicate in the Scaleform middleware area; the name is inferred from what it compares)
// sub_140d760b0: returns true when the count at +0x20 is greater than the count at +0x24, i.e. more entries are queued than have been consumed.
#include <cstddef>
#include <cstdint>

namespace {
// Struct_140d760b0_counts: the two counters this function reads; the rest of the object is not used here, size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_140d760b0_counts {
    unsigned char _pad_0[0x20];
    unsigned int maxCount;                 // 20  // src: GUESS (confidence: low) (written count, compared against unk24); name src: GUESS (low)
    unsigned int acquiredCount;                 // 24  // src: GUESS (confidence: low) (read count); name src: GUESS (low)
    unsigned char _pad_28[0x0];
};
static_assert(offsetof(Struct_140d760b0_counts, maxCount) == 0x20, "unk20 offset");
static_assert(offsetof(Struct_140d760b0_counts, acquiredCount) == 0x24, "unk24 offset");
static_assert(sizeof(Struct_140d760b0_counts) == 0x28, "Struct_140d760b0_counts layout");
}

extern "C" bool sub_140d760b0(Struct_140d760b0_counts* self /* src: GUESS (high) */) {
    // The difference is taken as a 32-bit wrapping value and tested as signed, as retail does.
    return static_cast<int>(self->maxCount - self->acquiredCount) > 0;
}
