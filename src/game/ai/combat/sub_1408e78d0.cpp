// name: CombatPathingRequestMultiGoal::ResetEntryRange  // src: GUESS (confidence: medium) (zeroes f10 and f18 across a start/count range of 0x20-byte entries; caller ResetAndRebuildEntries)
// In-place constructs a range of 0x20-byte array elements at offset +0x10 and +0x18.
#include <stdint.h>

namespace {
struct Elem32 {
    char pad[0x10];
    uint64_t f10;
    uint32_t f18;
    uint32_t f1c;
};
}  // namespace

extern "C" void sub_1408e78d0(Elem32** arr /* src: GUESS (medium) */, uint32_t start /* src: GUESS (medium) */, uint32_t count /* src: GUESS (medium) */) {
    for (uint32_t i = 0; i < count; ++i) {  // src: GUESS (medium)
        Elem32* p = &(*arr)[start + i];  // src: GUESS (medium)
        p->f10 = 0;
        p->f18 = 0;
    }
}
