// name: ReadVarLengthUInt  // src: GUESS (confidence: medium) (low 2 bits of first byte select 1-4 byte length; writes decoded value through out-pointer and return)
// sub_140e1eac0: variable-length 1..4 byte integer decoder
#include <stdint.h>

extern "C" unsigned int sub_140e1eac0(unsigned char*** a1, unsigned int a2, unsigned int* out /* src: GUESS (medium) */) {
    unsigned char* buf = **a1;
    unsigned int b0 = buf[a2];
    switch (b0 & 3) {
    case 0:
        *out = b0 >> 2;
        return 1;
    case 1:
        *out = (b0 >> 2) | ((unsigned int)buf[a2 + 1] << 6);
        return 2;
    case 2:
        *out = (b0 >> 2) | (((unsigned int)buf[a2 + 1] | ((unsigned int)buf[a2 + 2] << 8)) << 6);
        return 3;
    default:
        *out = (b0 >> 2) | (((unsigned int)buf[a2 + 1] | (((unsigned int)buf[a2 + 2] | ((unsigned int)buf[a2 + 3] << 8)) << 8)) << 6);
        return 4;
    }
}
