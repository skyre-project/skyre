// name: png_write_start_row  // src: GUESS (confidence: medium) (libpng: allocates the row buffers of the wanted filters and sets the row numbers)
// sub_1411af780: allocate and tag per-context buffers from flag bits at +0x255, then set size/index fields.
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/png_struct.h"

extern "C" void* png_malloc(char* ctx, unsigned size);  // 1411a6f40
extern "C" void* crt_memset(void* p, int c, size_t n);  // 1415a97f8
extern "C" unsigned int DAT_141ab8120;
extern "C" unsigned int DAT_141ab8140;
extern "C" unsigned int DAT_141ab8160;
extern "C" unsigned int DAT_141ab8180;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1411af780(png_struct* self) {
    int v = (int)(unsigned char)self->usr_channels * (int)(unsigned char)self->usr_bit_depth;
    unsigned rowBytes;
    if (v < 8)
        rowBytes = (self->width * (unsigned)v + 7) >> 3;
    else
        rowBytes = ((unsigned)v >> 3) * self->width;
    unsigned size = rowBytes + 1;
    char* p = (char*)png_malloc((char*)self, size);
    self->row_buf = (uint8_t *)p;
    *p = 0;
    if (self->do_filter & 0x10) {
        p = (char*)png_malloc((char*)self, self->rowbytes + 1);
        self->sub_row = (uint8_t *)p;
        *p = 1;
    }
    if (self->do_filter & 0xe0) {
        void* m = png_malloc((char*)self, size);
        self->prev_row = (uint8_t *)m;
        crt_memset(m, 0, size);
        if (self->do_filter & 0x20) {
            p = (char*)png_malloc((char*)self, self->rowbytes + 1);
            self->up_row = (uint8_t *)p;
            *p = 2;
        }
        if (self->do_filter & 0x40) {
            p = (char*)png_malloc((char*)self, self->rowbytes + 1);
            self->avg_row = (uint8_t *)p;
            *p = 3;
        }
        if (self->do_filter & 0x80) {
            p = (char*)png_malloc((char*)self, self->rowbytes + 1);
            self->paeth_row = (uint8_t *)p;
            *p = 4;
        }
    }
    unsigned a = self->height;
    if (self->interlaced == 0 || ((*(char*)&self->transformations) & 2)) {
        self->num_rows = a;
        self->usr_width = self->width;
    } else {
        self->num_rows = (a - kInt32_0_copy3 - 1 + kInt32_8_copy2) / kInt32_8_copy2;
        unsigned b = self->width;
        self->usr_width = (b - kInt32_0_copy2 - 1 + kInt32_8) / kInt32_8;
    }
    self->zstream.avail_out = (*(unsigned int*)&self->zbuf_size);
    self->zstream.next_out = (uint8_t *)(unsigned long long)self->zbuf;
    return (unsigned long long)self->zbuf;
}
