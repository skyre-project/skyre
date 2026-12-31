// name: png_read_row  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.357, 2 matched callees agree; declared png_read_row)
// sub_141198920 -- row-data reader (libpng-style png_read_row): gated by the pass/interlace state (+0x253/+0x254/
// +0x154) and the per-mode feature masks (+0x1f0), it fills the row buffers from the IDAT stream (sub_140a95710 =
// inflate step; sub_1411a7d20 / sub_1411a18c0 = chunk reads), runs the unfilter/transform sub-steps (sub_1411a7020,
// sub_1411ab040, sub_1411a7870, sub_14119e180, sub_14119e4b0, sub_1411a8120) and the row callback at +0x2f8.
// PARTIAL: transcribed from the decompiled control flow; the diagnostic text is replaced by a generic literal and
// the sub-helper argument lists are inferred from call sites, not recovered.
#include "types/png_struct.h"

namespace {
// Struct_141198920_p1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141198920_p1 {
    unsigned char _pad_0[0x178];
    char* errorMessage;  // 178  src: GUESS (medium)
};
}

namespace {
// Struct_141198920_unk200: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141198920_unk200 {
    unsigned char _pad_0[0x1];
    unsigned char pixels[0x7];  // 01  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141198920_unk200) == 0x8, "Struct_141198920_unk200 layout");
}
extern "C" unsigned int DAT_141ab81c0[];
extern "C" unsigned int DAT_141ab81a0[];
extern "C" int inflate_95710(void* a, unsigned);  // 140a95710
extern "C" void png_crc_read_a7020(void* a, void* b, void* c, int d);  // 1411a7020
extern "C" void png_crc_finish(void* a, int b);  // 1411a7c10
extern "C" void png_do_read_interlace(png_struct* a);  // 1411a8120
extern "C" void png_combine_row(png_struct* a, void* b, unsigned int c);  // 1411a7870
extern "C" void png_reset_crc(void* a);  // 141197330
extern "C" void png_read_data_a18c0(void* a, void* b, int c);  // 1411a18c0
extern "C" void png_do_read_intrapixel(void* a, void* b);  // 14119e180
extern "C" void png_crc_read_a7d20(void* a, void* b, int c);  // 1411a7d20
extern "C" int png_get_uint_31(void* a, void* b);  // 1411a85b0
extern "C" void png_read_start_row(char*);  // 1411ab750
extern "C" void png_read_filter_row(void* a, void* b, void* c, void* d, unsigned int e);  // 1411ab040
extern "C" void png_read_finish_row(void* a);  // 1411ab3f0
extern "C" void png_error(void* a, const char* msg);  // 1411a14b0
extern "C" void png_do_read_transformations(void* a);  // 14119e4b0

extern "C" void sub_141198920(png_struct* png /* src: GUESS (medium) */, char* row /* src: GUESS (medium) */, char* extraRow /* src: GUESS (low) */) {
    if (png == 0) return;
    if ((*(unsigned char*)&png->flags & 0x40) == 0) png_read_start_row((char*)png);
    // outcome: 0 = default (row fill), 1 = break (normal tail), 2 = tail-with-cond, 3 = early return
    int outcome = 0;
    bool bVar6 = false;
    if (png->interlaced == 0 || (*(unsigned char*)&png->transformations & 2) == 0) {
        outcome = 0;
    } else {
        unsigned char mode = png->pass;
        switch (mode) {
        case 0:
            outcome = ((*(unsigned char*)&png->row_number & 7) == 0) ? 0 : 1;
            break;
        case 1:
            if ((*(unsigned char*)&png->row_number & 7) == 0) {
                bVar6 = png->width < 5;
                outcome = bVar6 ? 1 : 0;
            } else {
                outcome = 1;
            }
            break;
        case 2:
            if ((png->row_number & 7) == 4) {
                outcome = 0;
                break;
            }
            if (extraRow == 0) {
                outcome = 3;
                break;
            }
            bVar6 = (png->row_number & 4) == 0;
            outcome = 2;
            break;
        case 3:
            if ((*(unsigned char*)&png->row_number & 3) == 0) {
                bVar6 = png->width < 3;
                outcome = bVar6 ? 1 : 0;
            } else {
                outcome = 1;
            }
            break;
        case 4:
            if ((png->row_number & 3) != 2) {
                if (extraRow == 0) {
                    outcome = 3;
                    break;
                }
                bVar6 = (png->row_number & 2) == 0;
                outcome = 2;
            } else {
                outcome = 0;
            }
            break;
        case 5:
            if ((*(unsigned char*)&png->row_number & 1) == 0) {
                bVar6 = png->width < 2;
                outcome = bVar6 ? 1 : 0;
            } else {
                outcome = 1;
            }
            break;
        case 6:
            outcome = ((*(unsigned char*)&png->row_number & 1) == 0) ? 3 : 0;
            break;
        default:
            outcome = 0;
            break;
        }
    }
    if (outcome == 3) {
        png_read_finish_row(png);
        return;
    }
    if (outcome == 1 || outcome == 2) {
        unsigned char mode = png->pass;
        if (outcome == 1) bVar6 = (extraRow == 0);
        if (!bVar6) png_combine_row(png, extraRow, DAT_141ab81c0[mode]);
        png_read_finish_row(png);
        return;
    }
    // default path: fill the row buffers from the stream and run the transforms
    if ((*(unsigned char*)&png->mode & 4) == 0) png_error(png, "Invalid attempt to read row data");
    png->zstream.next_out = (uint8_t*)(unsigned long long)png->row_buf;
    png->zstream.avail_out = png->irowbytes;
    do {
        if (png->zstream.avail_in == 0) {
            int iVar4 = png->idat_size;
            while (iVar4 == 0) {
                png_crc_finish(png, 0);
                unsigned char local8[8];
                png_read_data_a18c0(png, local8, 4);
                unsigned int uVar3 = png_get_uint_31(png, local8);
                png->idat_size = uVar3;
                png_reset_crc(png);
                png_crc_read_a7d20(png, &(*(int32_t*)&png->chunk_name), 4);
                if ((*(int32_t*)&png->chunk_name) != 0x54414449) png_error(png, "Not enough image data");
                iVar4 = png->idat_size;
            }
            unsigned int uVar5 = *(unsigned int*)&png->zbuf_size;
            if ((unsigned long long)(unsigned int)png->idat_size < png->zbuf_size)
                uVar5 = png->idat_size;
            png->zstream.next_in = png->zbuf;
            png->zstream.avail_in = uVar5;
            png_crc_read_a7d20(png, (void*)png->zbuf, uVar5);
            png->idat_size = png->idat_size - png->zstream.avail_in;
        }
        int iVar4 = inflate_95710(&png->zstream.next_in, 1);
        if (iVar4 == 1) {
            if (png->zstream.avail_out != 0 || png->zstream.avail_in != 0 || png->idat_size != 0)
                png_error(png, "Extra compressed data");
            png->mode = png->mode | 8;
            png->flags = png->flags | 0x20;
            break;
        }
        if (iVar4 != 0) {
            const char* zlibMessage = ((Struct_141198920_p1*)png)->errorMessage;  // z_stream::msg
            png_error(png, zlibMessage ? zlibMessage : "Decompression error");
        }
    } while (png->zstream.avail_out != 0);
    int iVar4 = png->iwidth;
    png->row_info.color_type = png->color_type;
    png->row_info.channels = png->channels;
    png->row_info.bit_depth = png->bit_depth;
    unsigned char bVar1 = png->pixel_depth;
    png->row_info.pixel_depth = bVar1;
    png->row_info.width = iVar4;
    unsigned int uVar5;
    if (bVar1 < 8)
        uVar5 = ((unsigned int)bVar1 * (unsigned int)iVar4 + 7) >> 3;
    else
        uVar5 = (unsigned int)(bVar1 >> 3) * (unsigned int)iVar4;
    png->row_info.rowbytes = uVar5;
    char cVar2 = *(char*)png->row_buf;
    if (cVar2 != 0)
        png_read_filter_row(png, &png->row_info.width, ((Struct_141198920_unk200*)png->row_buf)->pixels, ((Struct_141198920_unk200*)png->prev_row)->pixels, (unsigned char)cVar2);
    png_crc_read_a7020(png, png->prev_row, png->row_buf, png->rowbytes + 1);
    if (((*(uint8_t*)&png->mng_features_permitted) & 4) != 0 && png->filter_type == '@')
        png_do_read_intrapixel(&png->row_info.width, ((Struct_141198920_unk200*)png->row_buf)->pixels);
    if ((int)png->transformations != 0 || (png->flags & 0x400000) != 0) png_do_read_transformations(png);
    unsigned int fillv;
    if (png->interlaced == 0 || (*(unsigned char*)&png->transformations & 2) == 0) {
        if (row != 0) png_combine_row(png, row, 0xff);
        if (extraRow == 0) {
            png_read_finish_row(png);
            if (png->read_row_fn != 0)
                ((void (*)(void*, unsigned int, unsigned int))png->read_row_fn)(png, png->row_number,
                                                                          png->pass);
            return;
        }
        fillv = 0xff;
    } else {
        if (png->pass < 6) png_do_read_interlace(png);
        if (extraRow != 0) png_combine_row(png, extraRow, DAT_141ab81c0[png->pass]);
        if (row == 0) {
            png_read_finish_row(png);
            if (png->read_row_fn != 0)
                ((void (*)(void*, unsigned int, unsigned int))png->read_row_fn)(png, png->row_number,
                                                                          png->pass);
            return;
        }
        fillv = DAT_141ab81a0[png->pass];
        extraRow = row;
    }
    png_combine_row(png, extraRow, fillv);
    png_read_finish_row(png);
    if (png->read_row_fn != 0)
        ((void (*)(void*, unsigned int, unsigned int))png->read_row_fn)(png, png->row_number,
                                                                  png->pass);
}
