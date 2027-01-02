// name: BufferedReader::RefillBuffer  // src: GUESS (confidence: low) (indirect fill call into embedded buffer at +0x38, resets cursors at +0xb8/+0xc0 on empty read)
// sub_14057ae50: indirect-call buffer fill at this+0x38 with cursor update at +0xc0 (size 97)
#include "stb_ctx.h"
#include "types/Struct_140579830.h"

extern "C" void sub_14057ae50(stbi_ctx* s) {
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
