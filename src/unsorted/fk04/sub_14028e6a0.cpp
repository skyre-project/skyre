// name: SwapEndian32Fields  // src: GUESS (confidence: low) (byteswaps about 30 dword fields of a 0x90-byte struct in place, no class context)
// sub_14028e6a0: byte-swaps 32-bit fields of a 0x90-byte structure in place
#include <intrin.h>

extern "C" void sub_14028e6a0(unsigned long* a1) {
    a1[1] = _byteswap_ulong(a1[1]);
    a1[2] = _byteswap_ulong(a1[2]);
    a1[4] = _byteswap_ulong(a1[4]);
    a1[5] = _byteswap_ulong(a1[5]);
    a1[6] = _byteswap_ulong(a1[6]);
    a1[7] = _byteswap_ulong(a1[7]);
    a1[0xD] = _byteswap_ulong(a1[0xD]);
    a1[0xE] = _byteswap_ulong(a1[0xE]);
    a1[0xF] = _byteswap_ulong(a1[0xF]);
    a1[0x10] = _byteswap_ulong(a1[0x10]);
    a1[0x11] = _byteswap_ulong(a1[0x11]);
    a1[0x12] = _byteswap_ulong(a1[0x12]);
    a1[0x13] = _byteswap_ulong(a1[0x13]);
    a1[0x14] = _byteswap_ulong(a1[0x14]);
    a1[0x15] = _byteswap_ulong(a1[0x15]);
    a1[0x16] = _byteswap_ulong(a1[0x16]);
    a1[0x17] = _byteswap_ulong(a1[0x17]);
    a1[0x18] = _byteswap_ulong(a1[0x18]);
    a1[0x19] = _byteswap_ulong(a1[0x19]);
    a1[0x1A] = _byteswap_ulong(a1[0x1A]);
    a1[0x1B] = _byteswap_ulong(a1[0x1B]);
    a1[0x1C] = _byteswap_ulong(a1[0x1C]);
    a1[0x1D] = _byteswap_ulong(a1[0x1D]);
    a1[0x1E] = _byteswap_ulong(a1[0x1E]);
    a1[0x1F] = _byteswap_ulong(a1[0x1F]);
    a1[0x20] = _byteswap_ulong(a1[0x20]);
    a1[0x21] = _byteswap_ulong(a1[0x21]);
    a1[0x22] = _byteswap_ulong(a1[0x22]);
    a1[0x23] = _byteswap_ulong(a1[0x23]);
}
