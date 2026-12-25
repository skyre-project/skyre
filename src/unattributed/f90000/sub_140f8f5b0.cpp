// name: NiBezRotKey::CopyKey  // src: GUESS (confidence: medium) (copies 0x24 bytes as a 4-byte header plus two 16-byte blocks, matching a NiBezRotKey layout)
// sub_140f8f5b0: NiBezRotKey copy (key table DAT_14331e4c0[rot * 6 + BEZ]): 0x24 bytes.
#include <string.h>
extern "C" void sub_140f8f5b0(unsigned int* dst, const unsigned int* src) {
    dst[0] = src[0];
    memcpy(dst + 1, src + 1, 0x10);
    memcpy(dst + 5, src + 5, 0x10);
}
