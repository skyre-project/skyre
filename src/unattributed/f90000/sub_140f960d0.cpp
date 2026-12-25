// name: NiTCBRotKey::CopyKey  // src: GUESS (confidence: medium) (copies a 0x40-byte key struct field by field; the comment names NiTCBRotKey)
// sub_140f960d0: NiTCBRotKey copy (key table DAT_14331e4c0[rot * 6 + TCB]): 0x40 bytes.
#include <string.h>
// Copies the key as 16-byte blocks; the 4-byte fields at dst[0], dst[5..7] are copied separately.
extern "C" void sub_140f960d0(unsigned int* dst, const unsigned int* src) {
    dst[0] = src[0];
    memcpy(dst + 1, src + 1, 0x10);
    dst[5] = src[5];
    dst[6] = src[6];
    dst[7] = src[7];
    memcpy(dst + 8, src + 8, 0x10);
    memcpy(dst + 12, src + 12, 0x10);
}
