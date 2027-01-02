// name: stbi__refill_buffer  // src: GUESS (confidence: high) (stb_image: calls the read callback, handles zero bytes as end of file, resets the buffer pointers)
// sub_1405a7260: calls fn at [this+0x10](this->[0x28], this+0x38, this->[0x34]); sets out-pointers at +0xb8/+0xc0 and clears the result path
#include "stb_ctx.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"

extern "C" void sub_1405a7260(stbi_ctx* s) {
    int n = (s->read)(s->io_user_data, (char*)s->buffer_start, s->buflen);
    if (n == 0) {
        s->read_from_callbacks = 0;
        s->img_buffer = s->buffer_start;
        s->img_buffer_end = s->buffer_start + 1;
        *s->img_buffer = 0;
    } else {
        s->img_buffer = s->buffer_start;
        s->img_buffer_end = s->buffer_start + n;
    }
}
