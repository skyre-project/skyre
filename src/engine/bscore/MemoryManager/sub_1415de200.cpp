// name: stbi__get16be  // src: GUESS (confidence: medium) (reads two bytes via get8 and combines them big-endian; matches stb_image's helper, which the source )
// sub_1415de200 -- stb_image: static int stbi__get16be(stbi__context* s) { int z = stbi__get8(s); return (z << 8) + stbi__get8(s); }
// (stbi__get8 inlined; the refill stays an out-of-line call to stbi__refill_buffer = sub_1415de4b0;
//  EOF with callbacks dead reads 0.)
#include "stb_ctx.h"

extern "C" void stbi_refill_buffer_de4b0(stbi_ctx* s);  // 1415de4b0: stbi__refill_buffer

static __forceinline unsigned char get8_call(stbi_ctx* s) {
    if (s->img_buffer < s->img_buffer_end) return *s->img_buffer++;
    if (s->read_from_callbacks) {
        stbi_refill_buffer_de4b0(s);
        return *s->img_buffer++;
    }
    return 0;
}

extern "C" int sub_1415de200(stbi_ctx* s) {
    int z = get8_call(s);
    return (z << 8) + get8_call(s);
}
