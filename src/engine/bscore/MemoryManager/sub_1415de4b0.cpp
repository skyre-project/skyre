// name: stbi__refill_buffer  // src: GUESS (confidence: high) (calls the read callback into the buffer, then sets img_buffer and img_buffer_end, with an EOF path t)
// sub_1415de4b0 -- stb_image: stbi__refill_buffer(stbi__context* s).  n = s->io.read(user, buffer_start, buflen);
// n == 0 => stop callbacks (read_from_callbacks = 0) and expose a single NUL byte, else the buffer holds n bytes.
#include "stb_ctx.h"

extern "C" void sub_1415de4b0(stbi_ctx* s) {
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
