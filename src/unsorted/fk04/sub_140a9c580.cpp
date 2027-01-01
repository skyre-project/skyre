// name: bi_flush  // src: GUESS (confidence: high) (zlib deflate bit-buffer flush; writes bi_buf bytes to pending_buf, offsets 0x1710/0x1714 match bi_bu)
// sub_140a9c580: zlib bi_flush - flush bit buffer to pending output buffer if >= 8 bits valid
#include <stdint.h>
#include "types/deflate_state.h"

extern "C" void sub_140a9c580(deflate_state* s) {
    int bi_valid = s->bitCount;
    if (bi_valid == 16) {
        ((uint8_t*)s->pendingBuffer)[(s->pendingCount)++] = s->bitBuffer;
        ((uint8_t*)s->pendingBuffer)[(s->pendingCount)++] = s->bitBuffer >> 8;
        s->bitBuffer = 0;
        s->bitCount = 0;
    } else if (bi_valid >= 8) {
        ((uint8_t*)s->pendingBuffer)[(s->pendingCount)++] = s->bitBuffer;
        s->bitBuffer >>= 8;
        (*(int*)&s->bitCount) -= 8;
    }
}
