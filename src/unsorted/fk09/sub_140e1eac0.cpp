// name: ReadVarLengthUInt  // src: GUESS (confidence: medium) (low 2 bits of first byte select 1-4 byte length; writes decoded value through out-pointer and return)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e1eac0: variable-length 1..4 byte integer decoder
#include <stdint.h>

extern "C" unsigned int sub_140e1eac0(unsigned char*** source /* src: GUESS (medium) */, unsigned int offset /* src: GUESS (medium) */, unsigned int* out /* src: GUESS (medium) */) {
    unsigned char* buf = **source;
    unsigned int firstByte = buf[offset];
    switch (firstByte & 3) {
    case 0:
        *out = firstByte >> 2;
        return 1;
    case 1:
        *out = (firstByte >> 2) | ((unsigned int)buf[offset + 1] << 6);
        return 2;
    case 2:
        *out = (firstByte >> 2) | (((unsigned int)buf[offset + 1] | ((unsigned int)buf[offset + 2] << 8)) << 6);
        return 3;
    default:
        *out = (firstByte >> 2) | (((unsigned int)buf[offset + 1] | (((unsigned int)buf[offset + 2] | ((unsigned int)buf[offset + 3] << 8)) << 8)) << 6);
        return 4;
    }
}
