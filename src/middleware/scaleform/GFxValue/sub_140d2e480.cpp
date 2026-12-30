// name: GRefCountCollector<323>::SetParams  // src: GUESS (confidence: medium) (stores the two garbage collector settings, with defaults for -1; CreateMemoryContext calls it)
// sub_140d2e480: initializes integer fields at +0x6C, +0x88, and +0x8C with default fallbacks for -1
#include <stdint.h>

namespace {
// Struct_140d2e480_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2e480_self {
    unsigned char _pad_0[0x6C];
    int maxSteps;  // 6C  src: GUESS (low)
    unsigned char _pad_70[0x18];
    int stepsLeft;                          // 88  src: GUESS (low)
    int maxDepth;                          // 8C  src: GUESS (low)
};
static_assert(sizeof(Struct_140d2e480_self) == 0x90, "Struct_140d2e480_self layout");
}

extern "C" void sub_140d2e480(Struct_140d2e480_self* self, int maxDepth /* src: GUESS (medium) */, int maxSteps /* src: GUESS (medium) */) {
    if (maxDepth == -1)
        maxDepth = 0;
    self->maxDepth = maxDepth;
    if (maxSteps == -1)
        maxSteps = 1000;
    self->maxSteps = maxSteps;
    self->stepsLeft = maxSteps;
}
