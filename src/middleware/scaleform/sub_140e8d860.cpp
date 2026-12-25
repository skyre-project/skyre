// name: GTessellator::GetNumBytes  // src: GUESS (confidence: medium) (the memory that all paged arrays use)
// sub_140e8d860: computes total weighted size/count across structure fields
#include <stdint.h>

extern "C" uint64_t sub_140e8d860(const uint64_t* a1) {
    uint64_t r8 = a1[0x3D] + a1[0x54] * 2 + a1[0x0C];
    uint64_t rdx = (a1[0x5C] + a1[0x14] * 2) * 3 + r8 * 2 + a1[0x1F] + a1[0x18];
    uint64_t rcx = a1[0x50] + rdx * 2;
    rdx = a1[0x68] + rcx * 2 + a1[0x64] + a1[0x60] + a1[0x58] + a1[0x10];
    r8 = ((a1[0x2F] * 3 + rdx * 4 + a1[0x4C]) << 5) + (a1[0x46] + a1[0x43]) * 3 + a1[0x48] * 0x38 + a1[0x69] + a1[0x65] + a1[0x61] + a1[0x5D] + a1[0x59] + a1[0x55] + a1[0x51] + a1[0x4D] + a1[0x49] + a1[0x3E] + a1[0x30] + a1[0x27] + a1[0x24] + a1[0x20] + a1[0x1D] + a1[0x19] + a1[0x15] + a1[0x11] + a1[0x0D];
    rcx = a1[0x3B] + r8 * 2 + a1[0x34] + a1[0x2D] + a1[0x2A] + a1[0x07] + a1[0x04];
    return a1[0x0A] + rcx * 4;
}
