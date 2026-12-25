// name: stbi__grow_buffer_unsafe  // src: GUESS (confidence: high) (stb_image JPEG bit-buffer refill loop; fills code_buffer until more than 24 bits, stores markers, ca)
// sub_1415dd8e0 -- stb_image JPEG: stbi__grow_buffer_unsafe(stbi__jpeg* j).  Pulls bytes (stbi__get8, with
// the refill callback inlined) into the bit buffer j->code_buffer at position j->code_bits until more than
// 24 bits are held; a 0xff byte followed by a non-zero byte is a marker: it is saved in j->marker,
// j->nomore is set and the fill stops.  `nomore` makes subsequent bytes read as 0.
#include "stb_ctx.h"

struct stbi_jpeg {
    stbi_ctx* s;  // +0x0
    char pad[0x4718];
    unsigned int code_buffer;           // +0x4720
    int code_bits;                      // +0x4724
    unsigned char marker;               // +0x4728
    int nomore;                         // +0x472c
};

extern "C" void sub_1415dd8e0(stbi_jpeg* j) {
    do {
        int b = j->nomore ? 0 : stbi_get8(j->s);
        if (b == 0xff) {
            int c = stbi_get8(j->s);
            if (c != 0) {
                j->marker = (unsigned char)c;
                j->nomore = 1;
                return;
            }
        }
        j->code_buffer |= b << (24 - j->code_bits);
        j->code_bits += 8;
    } while (j->code_bits <= 24);
}
