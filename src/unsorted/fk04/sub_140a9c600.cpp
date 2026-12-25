// name: bi_windup  // src: GUESS (confidence: high) (zlib deflate bit-buffer flush: writes bi_buf bytes, then clears bi_buf and bi_valid; called from _tr)
// sub_140a9c600: zlib bi_windup — flush the bit buffer and align to a byte boundary
#include "types/Struct_140a97980.h"
#include <stdint.h>

extern "C" void sub_140a9c600(Struct_140a97980* s) {
    int bi_valid = s->unk1714;
    if (bi_valid > 8) {
        (((uint8_t*)s->unk10))[(s->unk28)++] = s->unk1710 & 0xff;
        (((uint8_t*)s->unk10))[(s->unk28)++] = s->unk1710 >> 8;
    } else if (bi_valid > 0) {
        (((uint8_t*)s->unk10))[(s->unk28)++] = s->unk1710;
    }
    s->unk1710 = 0;
    s->unk1714 = 0;
}
