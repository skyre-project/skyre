// name: png_write_row  // src: GUESS (confidence: medium) (libpng's writing of one row: start checks, interlace, transformations, filter and the end of the row)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14119afd0: object state machine dispatch (validate/flush/tail-call to sub_1411ae490)
#include <windows.h>
#include "global_names.h"
#include "types/png_struct.h"

extern "C" char str_141ab8968[];
extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" void png_write_start_row(char* obj);  // 1411af780
extern "C" void png_write_finish_row(char* obj);  // 1411ae490
extern "C" void* png_crc_read_a7020(void*, void* dst, void* src, unsigned n);  // 1411a7020
extern "C" void png_do_write_interlace(void* p, void* idx, unsigned v);  // 1411abc20
extern "C" void png_do_write_transformations(char* obj);  // 1411b06d0
extern "C" void png_do_write_intrapixel(void* p, void* idx);  // 1411b03d0
extern "C" void png_write_find_filter(char* obj, void* p);  // 1411ad650

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14119afd0(png_struct* b, void* src /* src: GUESS (medium) */) {
    unsigned char ch, channels, pixelDepth, unk254;
    unsigned unk1E0, unk22C;
    unsigned long long row;
    void (*unk300)(char*, unsigned, unsigned char);
    if (!b)
        return;
    if ((int)b->row_number == 0 && b->pass == 0) {
        if (!(b->mode & 0x400))
            png_error((char*)b, str_pngWriteInfoWasNeverCalledBeforePngWrite);
        png_write_start_row((char*)b);
    }
    if (((char*)b)[0x253] && (*(char*)&b->transformations & 2)) {
        switch ((char)b->pass) {
        case 0:
            if ((b->row_number & 7) != 0)
                goto L33;
            break;
        case 1:
            if ((b->row_number & 7) != 0 || b->width < 5)
                goto L33;
            break;
        case 2:
            if ((b->row_number & 7) != 4)
                goto L33;
            break;
        case 3:
            if ((b->row_number & 3) != 0 || b->width < 3)
                goto L33;
            break;
        case 4:
            if ((b->row_number & 3) != 2)
                goto L33;
            break;
        case 5:
            if ((b->row_number & 1) != 0 || b->width < 2)
                goto L33;
            break;
        case 6:
            if ((b->row_number & 1) != 0)
                break;
            goto L33;
        default:
            break;
        }
    }
    ch = ((char*)b)[0x25b];
    unk1E0 = b->usr_width;
    ((char*)b)[0x230] = ((char*)b)[0x256];
    channels = ((char*)b)[0x258];
    pixelDepth = ch * channels;
    b->row_info.width = unk1E0;
    ((char*)b)[0x232] = ch;
    ((char*)b)[0x231] = channels;
    ((char*)b)[0x233] = pixelDepth;
    if (pixelDepth < 8)
        unk22C = (unk1E0 * (unsigned)pixelDepth + 7) >> 3;
    else
        unk22C = unk1E0 * ((unsigned)pixelDepth >> 3);
    row = (unsigned long long)b->row_buf + 1;
    b->row_info.rowbytes = unk22C;
    png_crc_read_a7020(b, (void*)row, src, unk22C);
    unk254 = (char)b->pass;
    if (((char*)b)[0x253] && unk254 < 6 && (*(char*)&b->transformations & 2) &&
        (png_do_write_interlace(&b->row_info.width, (void*)row, unk254), b->row_info.width == 0)) {
    L33:
        png_write_finish_row((char*)b);
    } else {
        if (b->transformations)
            png_do_write_transformations((char*)b);
        if ((b->mng_features_permitted & 4) && ((char*)b)[0x418] == 0x40)
            png_do_write_intrapixel(&b->row_info.width, (void*)row);
        png_write_find_filter((char*)b, &b->row_info.width);
        unk300 = (void (*)(char*, unsigned, unsigned char))(b->write_row_fn);
        if (unk300)
            unk300((char*)b, b->row_number, (char)b->pass);
    }
}
