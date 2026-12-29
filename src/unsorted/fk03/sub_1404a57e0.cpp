// name: PACK_TARG_FILE::Endian  // src: GUESS (confidence: medium) (byte-swaps +4 and +8 of the PTDT/PLDT record when the file is big-endian; package loaders call it)
// Byte-swaps the 32-bit fields at +0x4 and +0x8 of the target object.
#include <intrin.h>

extern "C" void sub_1404a57e0(unsigned int* p) {
    p[1] = _byteswap_ulong(p[1]);
    p[2] = _byteswap_ulong(p[2]);
}
