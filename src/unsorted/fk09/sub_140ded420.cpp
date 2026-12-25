// name: IsBitSetAtOffset665  // src: GUESS (confidence: low) (bounds-checks bit index <=0xE4, tests bit in byte at this+0x665, returns bool)
// Bit-test helper for bitfield at offset +0x665 (bits 0..0xE4)
#include <stdint.h>

extern "C" bool sub_140ded420(const char* a1, int a2) {
    if ((unsigned int)a2 <= 0xE4) {
        int byteIdx = a2 >> 3;
        unsigned char mask = (unsigned char)(1 << ((unsigned char)(a2 - 8 * byteIdx)));
        if ((a1[byteIdx + 0x665] & mask) != 0)
            return true;
    }
    return false;
}
