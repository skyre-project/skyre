// name: bi_flush  // src: GUESS (confidence: high) (zlib deflate bit-buffer flush; writes bi_buf bytes to pending_buf, offsets 0x1710/0x1714 match bi_bu)
// sub_140a9c580: zlib bi_flush - flush bit buffer to pending output buffer if >= 8 bits valid
#include <stdint.h>

namespace {
// Struct_140a9c580_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a9c580_s {
    unsigned char _pad_0[0x10];
    void* pendingBuffer;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned int pendingCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x16E4];
    unsigned short bitBuffer;  // 1710  src: GUESS (medium)
    unsigned char _pad_1712[0x2];
    int bitCount;  // 1714  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a9c580_s) == 0x1718, "Struct_140a9c580_s layout");
}

extern "C" void sub_140a9c580(Struct_140a9c580_s* s) {
    int bi_valid = s->bitCount;
    if (bi_valid == 16) {
        ((uint8_t*)s->pendingBuffer)[(s->pendingCount)++] = s->bitBuffer;
        ((uint8_t*)s->pendingBuffer)[(s->pendingCount)++] = s->bitBuffer >> 8;
        s->bitBuffer = 0;
        s->bitCount = 0;
    } else if (bi_valid >= 8) {
        ((uint8_t*)s->pendingBuffer)[(s->pendingCount)++] = s->bitBuffer;
        s->bitBuffer >>= 8;
        s->bitCount -= 8;
    }
}
