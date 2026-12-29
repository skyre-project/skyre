// name: OBJ_WEAP::Endian  // src: GUESS (confidence: medium) (byte-swaps the fields of the weapon data block right after the weapon reader loads it)
// sub_14028e6a0: byte-swaps 32-bit fields of a 0x90-byte structure in place
#include <intrin.h>

extern "C" void sub_14028e6a0(unsigned long* target /* src: GUESS (low) */) {
    target[1] = _byteswap_ulong(target[1]);
    target[2] = _byteswap_ulong(target[2]);
    target[4] = _byteswap_ulong(target[4]);
    target[5] = _byteswap_ulong(target[5]);
    target[6] = _byteswap_ulong(target[6]);
    target[7] = _byteswap_ulong(target[7]);
    target[0xD] = _byteswap_ulong(target[0xD]);
    target[0xE] = _byteswap_ulong(target[0xE]);
    target[0xF] = _byteswap_ulong(target[0xF]);
    target[0x10] = _byteswap_ulong(target[0x10]);
    target[0x11] = _byteswap_ulong(target[0x11]);
    target[0x12] = _byteswap_ulong(target[0x12]);
    target[0x13] = _byteswap_ulong(target[0x13]);
    target[0x14] = _byteswap_ulong(target[0x14]);
    target[0x15] = _byteswap_ulong(target[0x15]);
    target[0x16] = _byteswap_ulong(target[0x16]);
    target[0x17] = _byteswap_ulong(target[0x17]);
    target[0x18] = _byteswap_ulong(target[0x18]);
    target[0x19] = _byteswap_ulong(target[0x19]);
    target[0x1A] = _byteswap_ulong(target[0x1A]);
    target[0x1B] = _byteswap_ulong(target[0x1B]);
    target[0x1C] = _byteswap_ulong(target[0x1C]);
    target[0x1D] = _byteswap_ulong(target[0x1D]);
    target[0x1E] = _byteswap_ulong(target[0x1E]);
    target[0x1F] = _byteswap_ulong(target[0x1F]);
    target[0x20] = _byteswap_ulong(target[0x20]);
    target[0x21] = _byteswap_ulong(target[0x21]);
    target[0x22] = _byteswap_ulong(target[0x22]);
    target[0x23] = _byteswap_ulong(target[0x23]);
}
