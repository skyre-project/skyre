// name: bi_windup  // src: GUESS (confidence: high) (zlib deflate bit-buffer flush: writes bi_buf bytes, then clears bi_buf and bi_valid; called from _tr)
// sub_140a9c600: zlib bi_windup — flush the bit buffer and align to a byte boundary
#include "types/deflate_state.h"
#include <stdint.h>

extern "C" void sub_140a9c600(deflate_state* s) {
    int bi_valid = s->bitCount;
    if (bi_valid > 8) {
        (((uint8_t*)s->pendingBuffer))[(s->pendingCount)++] = s->bitBuffer & 0xff;
        (((uint8_t*)s->pendingBuffer))[(s->pendingCount)++] = s->bitBuffer >> 8;
    } else if (bi_valid > 0) {
        (((uint8_t*)s->pendingBuffer))[(s->pendingCount)++] = s->bitBuffer;
    }
    s->bitBuffer = 0;
    s->bitCount = 0;
}
