// name: _tr_align  // src: GUESS (confidence: high) (zlib deflate tree-align logic: sends STATIC_TREES<<1 and END_BLOCK, flushes bi_buf, called from defl)
// sub_140a9bea0: zlib _tr_align (send STATIC_TREES<<1 and END_BLOCK, then bi_flush)
#include <stdint.h>

extern "C" void bi_flush(void* s);  // 140a9c580

namespace {
struct DeflateState {
    char pad0[0x10];
    uint8_t* pending_buf;  // +0x10
    char pad1[0x10];
    uint32_t pending;  // +0x28
    char pad2[0x16e4];
    uint16_t bi_buf;                    // +0x1710
    int32_t bi_valid;                   // +0x1714
};
}  // namespace

extern "C" void sub_140a9bea0(DeflateState* s) {
    uint16_t val = 2;
    if (s->bi_valid > 16 - 3) {
        s->bi_buf |= (uint16_t)(val << s->bi_valid);
        s->pending_buf[s->pending++] = (uint8_t)(s->bi_buf & 0xff);
        s->pending_buf[s->pending++] = (uint8_t)(s->bi_buf >> 8);
        s->bi_buf = (uint16_t)(val >> (16 - s->bi_valid));
        s->bi_valid += 3 - 16;
    } else {
        s->bi_buf |= (uint16_t)(val << s->bi_valid);
        s->bi_valid += 3;
    }

    if (s->bi_valid > 16 - 7) {
        s->pending_buf[s->pending++] = (uint8_t)(s->bi_buf & 0xff);
        s->pending_buf[s->pending++] = (uint8_t)(s->bi_buf >> 8);
        s->bi_buf = 0;
        s->bi_valid += 7 - 16;
    } else {
        s->bi_valid += 7;
    }

    bi_flush(s);
}
