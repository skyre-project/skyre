// name: GTessellator::GetNumBytes  // src: GUESS (confidence: medium) (the memory that all paged arrays use)
// sub_140e8d860: computes total weighted size/count across structure fields
#include <stdint.h>

extern "C" uint64_t sub_140e8d860(const uint64_t* counters /* src: GUESS (low) */) {
    uint64_t r8 = counters[0x3D] + counters[0x54] * 2 + counters[0x0C];
    uint64_t rdx = (counters[0x5C] + counters[0x14] * 2) * 3 + r8 * 2 + counters[0x1F] + counters[0x18];
    uint64_t rcx = counters[0x50] + rdx * 2;
    rdx = counters[0x68] + rcx * 2 + counters[0x64] + counters[0x60] + counters[0x58] + counters[0x10];
    r8 = ((counters[0x2F] * 3 + rdx * 4 + counters[0x4C]) << 5) + (counters[0x46] + counters[0x43]) * 3 + counters[0x48] * 0x38 + counters[0x69] + counters[0x65] + counters[0x61] + counters[0x5D] + counters[0x59] + counters[0x55] + counters[0x51] + counters[0x4D] + counters[0x49] + counters[0x3E] + counters[0x30] + counters[0x27] + counters[0x24] + counters[0x20] + counters[0x1D] + counters[0x19] + counters[0x15] + counters[0x11] + counters[0x0D];
    rcx = counters[0x3B] + r8 * 2 + counters[0x34] + counters[0x2D] + counters[0x2A] + counters[0x07] + counters[0x04];
    return counters[0x0A] + rcx * 4;
}
