// name: png_read_destroy  // src: LE_MAP (_png_read_destroy, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 11.8)
// sub_141197870: libpng png_read_destroy - frees read buffers/tables and resets png_struct
#include "types/png_info.h"
#include "types/png_struct.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>

extern "C" int inflateEnd(void* s);  // 140a96fb0
extern "C" void png_info_destroy(void* png, png_info* buf, void* aw3, long long aw4);  // 141197210
extern "C" void png_free_Thunk(void* aw1, void* aw2);  // 1411974c0
extern "C" void png_free(void* png, void* ptr);  // 1411a6ee0

namespace {
struct JmpBufBlock {
    unsigned char data[0x100];
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141197870(png_struct* png, png_info* info, png_info* end_info, __int64 allocTag /* src: GUESS (low) */) {
    if (info)
        png_info_destroy(png, info, end_info, allocTag);
    if (end_info)
        png_info_destroy(png, end_info, end_info, allocTag);

    png_free(png, png->zbuf);
    png_free(png, png->big_row_buf);
    png_free(png, png->prev_row);
    png_free(png, png->palette_lookup);
    png_free(png, png->dither_index);
    png_free(png, png->gamma_table);
    png_free(png, png->gamma_from_1);
    png_free(png, png->gamma_to_1);

    if (png->free_me & 0x1000)
        png_free_Thunk(png, (void*)png->palette);
    png->free_me &= ~0x1000u;

    if (png->free_me & 0x2000)
        png_free(png, png->trans);
    png->free_me &= ~0x2000u;

    if (png->free_me & 0x8)
        png_free(png, png->hist);
    png->free_me &= ~0x8u;

    if (png->gamma_16_table) {
        int n = 1 << (8 - png->gamma_shift);
        for (int i = 0; i < n; ++i)
            png_free(png, (((void**)png->gamma_16_table))[i]);
        png_free(png, png->gamma_16_table);
    }
    if (png->gamma_16_from_1) {
        int n = 1 << (8 - png->gamma_shift);
        for (int i = 0; i < n; ++i)
            png_free(png, (((void**)png->gamma_16_from_1))[i]);
        png_free(png, png->gamma_16_from_1);
    }
    if (png->gamma_16_to_1) {
        int n = 1 << (8 - png->gamma_shift);
        for (int i = 0; i < n; ++i)
            png_free(png, (((void**)png->gamma_16_to_1))[i]);
        png_free(png, png->gamma_16_to_1);
    }

    png_free(png, png->time_buffer);
    inflateEnd(&png->zstream);
    png_free(png, png->save_buffer);
    png_free(png, png->current_text);

    JmpBufBlock saved_jmpbuf = *(JmpBufBlock*)png;
    uint64_t savedFirst = (uint64_t)png->error_fn;
    uint64_t savedSecond = (uint64_t)png->warning_fn;
    uint64_t savedThird = (uint64_t)png->error_ptr;
    uint64_t savedLast = (uint64_t)png->free_fn;

    memset(png, 0, 0x490);

    png->error_fn = (void*)savedFirst;
    png->warning_fn = (void*)savedSecond;
    png->error_ptr = (void*)savedThird;
    *(uint64_t*)&png->free_fn = savedLast;
    *(JmpBufBlock*)png = saved_jmpbuf;
}
