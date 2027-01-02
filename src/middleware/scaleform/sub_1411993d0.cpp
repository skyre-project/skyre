// name: png_set_filter  // src: LIBPNG (same string literals 0.638, 4 matched callees agree; declared png_set_filter)
// Row-filter setup on a PNG-style writer object (sub_1411993d0).
#include "types/png_struct.h"

extern "C" void png_warning_a16f0(char* obj, const char* s);  // 1411a16f0
extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" void* png_malloc(char* ctx, unsigned size);  // 1411a6f40

extern "C" void sub_1411993d0(png_struct* b, unsigned edx, unsigned char filterType /* src: GUESS (medium) */) {
    if (!b)
        return;
    if ((((*(unsigned char*)&b->mng_features_permitted) & 4) && edx == 0x40) || !edx) {
        switch (filterType) {
        case 0:
            goto L7;
        case 1:
            b->do_filter = 0x10;
            break;
        case 2:
            b->do_filter = 0x20;
            break;
        case 3:
            b->do_filter = 0x40;
            break;
        case 4:
            b->do_filter = 0x80;
            break;
        case 5:
        case 6:
        case 7:
            png_warning_a16f0((char*)b, "Unknown row filter for method 0");
        L7:
            b->do_filter = 8;
            break;
        default:
            b->do_filter = filterType;
            break;
        }
        if (b->row_buf) {
            if ((b->do_filter & 0x10) && !b->sub_row) {
                unsigned char* p = (unsigned char*)png_malloc((char*)b, b->rowbytes + 1);
                b->sub_row = p;
                *p = 1;
            }
            if ((b->do_filter & 0x20) && !b->up_row) {
                if (b->prev_row) {
                    unsigned char* p = (unsigned char*)png_malloc((char*)b, b->rowbytes + 1);
                    b->up_row = p;
                    *p = 2;
                } else {
                    png_warning_a16f0((char*)b, "Can't add Up filter after starting");
                    b->do_filter &= 0xdf;
                }
            }
            if ((b->do_filter & 0x40) && !b->avg_row) {
                if (b->prev_row) {
                    unsigned char* p = (unsigned char*)png_malloc((char*)b, b->rowbytes + 1);
                    b->avg_row = p;
                    *p = 3;
                } else {
                    png_warning_a16f0((char*)b, "Can't add Average filter after starting");
                    b->do_filter &= 0xbf;
                }
            }
            if ((b->do_filter & 0x80) && !b->paeth_row) {
                if (b->prev_row) {
                    unsigned char* p = (unsigned char*)png_malloc((char*)b, b->rowbytes + 1);
                    b->paeth_row = p;
                    *p = 4;
                } else {
                    png_warning_a16f0((char*)b, "Can't add Paeth filter after starting");
                    b->do_filter &= 0x7f;
                }
            }
            if (!b->do_filter)
                b->do_filter = 8;
        }
    } else {
        png_error((char*)b, "Unknown custom filter method");
    }
}
