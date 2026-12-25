// name: ScaleformQueue::HasPendingEntries  // src: GUESS (confidence: low) (small predicate in the Scaleform middleware area; the name is inferred from what it compares)
// sub_140d760b0: returns true when the count at +0x20 is greater than the count at +0x24, i.e. more entries are queued than have been consumed.
#include <cstddef>
#include <cstdint>

namespace {
// Struct_140d760b0_counts: the two counters this function reads; the rest of the object is not used here, size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_140d760b0_counts {
    unsigned char _pad_0[0x20];
    unsigned int unk20;                 // 20  // src: GUESS (confidence: low) (written count, compared against unk24)
    unsigned int unk24;                 // 24  // src: GUESS (confidence: low) (read count)
    unsigned char _pad_28[0x0];
};
static_assert(offsetof(Struct_140d760b0_counts, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(Struct_140d760b0_counts, unk24) == 0x24, "unk24 offset");
static_assert(sizeof(Struct_140d760b0_counts) == 0x28, "Struct_140d760b0_counts layout");
}

extern "C" bool sub_140d760b0(Struct_140d760b0_counts* self /* src: GUESS (high) */) {
    // The difference is taken as a 32-bit wrapping value and tested as signed, as retail does.
    return static_cast<int>(self->unk20 - self->unk24) > 0;
}
