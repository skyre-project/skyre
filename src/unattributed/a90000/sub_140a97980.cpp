// name: deflate_stored  // src: GUESS (confidence: high) (zlib stored-block logic: 0xffff cap, 0x106 lookahead, flush==4 finish, _tr_flush_block calls)
// sub_140a97980: zlib deflate_stored(deflate_state *s, int flush)
#include "types/Struct_140a97980.h"
#include <stdint.h>
#include <string.h>

typedef uint32_t u32;

extern "C" void deflate_fill_window(void* s);  // 140a9a3a0: src: GUESS (low) fill_window-style refill of the window
extern "C" void zlib_flush_pending(void* strm /* src: GUESS (medium) z_stream* */);  // 140a9a670
extern "C" void bi_flush_Thunk(void*);  // 140a9bf90
extern "C" void crt_tr_flush_block(void* s, void* buf, unsigned int stored_len, int last);  // 140a9bfa0: src: GUESS (medium) s deflate_state, buf window data, stored_len block length, last final-block flag

namespace {

struct ZStream {
    char* next_in;
    u32 avail_in;
    u32 pad0c;
    char* next_out;
    u32 avail_out;
    u32 total_out;
    char* msg;
    char* state;
};

__forceinline void flush_pending_inline(ZStream* strm /* src: GUESS (medium) output z_stream */) {
    char* s = strm->state;  // src: GUESS (medium) deflate_state of the stream
    bi_flush_Thunk(s);
    u32 len = *(u32*)(s + 0x28);  // src: GUESS (medium) pending byte count
    if (len > strm->avail_out)
        len = strm->avail_out;
    if (len == 0)
        return;
    memcpy(strm->next_out, *(const void**)(s + 0x20), len);
    strm->next_out += len;
    *(char**)(s + 0x20) += len;
    strm->total_out += len;
    strm->avail_out -= len;
    *(u32*)(s + 0x28) -= len;
    if (*(u32*)(s + 0x28) == 0)
        *(char**)(s + 0x20) = *(char**)(s + 0x10);
}

}  // namespace

extern "C" int sub_140a97980(Struct_140a97980* self /* src: GUESS (high) deflate_state* */, int flush /* src: GUESS (high) zlib flush mode */) {
    u32 max_block_size = 0xffff;  // src: GUESS (medium) stored block limit, capped at 64K-1
    if ((u32)self->unk18 - 5 < max_block_size)
        max_block_size = (u32)self->unk18 - 5;

    for (;;) {
        if ((u32)self->lookahead <= 1) {
            deflate_fill_window(self);
            if ((u32)self->lookahead == 0 && flush == 0)
                return 0;
            if ((u32)self->lookahead == 0)
                break;
        }

        self->stringStart += (u32)self->lookahead;
        self->lookahead = 0;

        u32 max_start = (u32)(*(int32_t*)&self->blockStart) + max_block_size;  // src: GUESS (medium) end of next stored block
        if ((u32)self->stringStart == 0 || (u32)self->stringStart >= max_start) {
            self->lookahead = (u32)self->stringStart - max_start;
            self->stringStart = max_start;
            int32_t bs = self->blockStart;  // src: GUESS (medium) block start offset in window
            crt_tr_flush_block(self, bs >= 0 ? (char*)self->window + (u32)bs : 0, max_block_size, 0);
            self->blockStart = (int32_t)((u32)self->stringStart);
            flush_pending_inline((ZStream*)self->stream);
            if ((((ZStream*)self->stream))->avail_out == 0)
                return 0;
        }

        if ((u32)self->stringStart - (u32)(*(int32_t*)&self->blockStart) >= (u32)self->unk44 - 0x106) {
            int32_t bs = self->blockStart;  // src: GUESS (medium) block start offset in window
            crt_tr_flush_block(self, bs >= 0 ? (char*)self->window + (u32)bs : 0, (u32)self->stringStart - (u32)bs, 0);
            self->blockStart = (int32_t)((u32)self->stringStart);
            flush_pending_inline((ZStream*)self->stream);
            if ((((ZStream*)self->stream))->avail_out == 0)
                return 0;
        }
    }

    self->unk170C = 0;
    if (flush == 4) {
        int32_t bs = self->blockStart;  // src: GUESS (medium) block start offset in window
        crt_tr_flush_block(self, bs >= 0 ? (char*)self->window + (u32)bs : 0, (u32)self->stringStart - (u32)bs, 1);
        self->blockStart = (int32_t)((u32)self->stringStart);
        zlib_flush_pending(self->stream);
        return ((((ZStream*)self->stream))->avail_out != 0) + 2;
    }

    if ((int32_t)((u32)self->stringStart) > *(int32_t*)&self->blockStart) {
        int32_t bs = self->blockStart;  // src: GUESS (medium) block start offset in window
        crt_tr_flush_block(self, bs >= 0 ? (char*)self->window + (u32)bs : 0, (u32)self->stringStart - (u32)bs, 0);
        self->blockStart = (int32_t)((u32)self->stringStart);
        zlib_flush_pending(self->stream);
        if ((((ZStream*)self->stream))->avail_out == 0)
            return 0;
    }
    return 1;
}
