// name: ProcessBufferWithDefaultCount  // src: GUESS (confidence: low) (thin wrapper; a3 zero falls back to [a2+0x1C], then forwards to sub_14100c560 with a2+0x18 as output)
// sub_14100d3a0: defaults count from [a2+0x1C] when a3 is zero and forwards to sub_14100c560.
#include <stdint.h>

namespace {
// Struct_14100d3a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100d3a0_a2 {
    unsigned char _pad_0[0x1C];
    int count;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_14100d3a0_a2) == 0x20, "Struct_14100d3a0_a2 layout");
}

extern "C" long long AllocateDynamicBufferRange(long long a1, int allocSize, void* outBaseOffset);  // 14100c560

extern "C" __int64 sub_14100d3a0(__int64 a1, Struct_14100d3a0_a2* request /* src: GUESS (low) */, int requested /* src: GUESS (low) */) {
    int count = requested;
    if (!requested)
        count = request->count;
    return AllocateDynamicBufferRange(a1, count, (unsigned int*)((__int64)request + 0x18));
}
