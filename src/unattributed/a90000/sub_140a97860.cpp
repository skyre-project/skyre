// name: updatewindow  // src: LE_MAP (_updatewindow, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 4.4)
// sub_140a97860 -- zlib updatewindow(strm, out): lazily allocate the sliding window (1 << wbits via strm->zalloc), then
// copy the most recent (out - avail_out) bytes of output into it, maintaining wnext/whave; returns 1 on allocation
// failure, else 0.
#include "types/InflateWindowState.h"
#include "types/Struct_140a95710.h"
#include "field_vcall_array_lock_bit_helpers.h"
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec
extern "C" int sub_140a97860(Struct_140a95710* self /* src: GUESS (high) */, int out /* src: GUESS (high) */) {
    InflateWindowState* st = self->inflateState;  // src: GUESS (medium) (inflate state, at strm+0x28)
    char* win = (char*)st->window;  // src: GUESS (medium) (sliding window buffer)
    if (win == 0) {
        win = ((char* (*)(void*, unsigned, unsigned))(*(void**)&self->unk30))(((void*)self->allocatorContext), 1u << (st->windowSize & 31), 1);
        st->window = win;
        if (win == 0) return 1;
    }
    unsigned wsize = st->windowHave;  // src: GUESS (medium) (window size = 1 << wbits)
    if (wsize == 0) {
        wsize = 1u << (st->windowSize & 31);
        st->windowHave = wsize;
        *(long long*)&st->windowNext = 0;
    }
    unsigned copy = (unsigned)out - self->availableOutput;  // src: GUESS (medium) (bytes of output produced this call)
    if (copy < wsize) {
        unsigned dist = wsize - st->windowWriteIndex;  // src: GUESS (medium) (space left before wrap at wnext)
        unsigned n = copy;  // src: GUESS (low) (first chunk length)
        if (dist <= copy) n = dist;
        crt_memcpy(win + st->windowWriteIndex, ((char*)self->outputCursor) - copy, n);
        copy -= n;
        int have;  // src: GUESS (medium) (whave, number of valid bytes in window)
        if (copy == 0) {
            st->windowWriteIndex += n;
            int w = st->windowWriteIndex;  // src: GUESS (low) (wnext after wrap)
            if (st->windowWriteIndex == st->windowHave) w = 0;
            st->windowWriteIndex = w;
            if (st->windowHave <= st->windowNext) return 0;
            have = st->windowNext + n;
        } else {
            crt_memcpy(st->window, ((char*)self->outputCursor) - copy, copy);
            have = st->windowHave;
            st->windowWriteIndex = copy;
        }
        st->windowNext = have;
    } else {
        crt_memcpy(win, ((char*)self->outputCursor) - wsize, wsize);
        st->windowNext = st->windowHave;
        st->windowWriteIndex = 0;
    }
    return 0;
}
