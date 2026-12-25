// name: png_read_row  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.357, 2 matched callees agree; declared png_read_row)
// sub_141198920 -- row-data reader (libpng-style png_read_row): gated by the pass/interlace state (+0x253/+0x254/
// +0x154) and the per-mode feature masks (+0x1f0), it fills the row buffers from the IDAT stream (sub_140a95710 =
// inflate step; sub_1411a7d20 / sub_1411a18c0 = chunk reads), runs the unfilter/transform sub-steps (sub_1411a7020,
// sub_1411ab040, sub_1411a7870, sub_14119e180, sub_14119e4b0, sub_1411a8120) and the row callback at +0x2f8.
// PARTIAL: transcribed from the decompiled control flow; the diagnostic text is replaced by a generic literal and
// the sub-helper argument lists are inferred from call sites, not recovered.
#include "types/Struct_141198920.h"

namespace {
// Struct_141198920_p1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141198920_p1 {
    unsigned char _pad_0[0x178];
    char* unk178;  // 178
};
}

namespace {
// Struct_141198920_unk200: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141198920_unk200 {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x7];  // 01  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141198920_unk200) == 0x8, "Struct_141198920_unk200 layout");
}
extern "C" unsigned int DAT_141ab81c0[];
extern "C" unsigned int DAT_141ab81a0[];
extern "C" int inflate_95710(void* a, unsigned);  // 140a95710
extern "C" void png_crc_read_a7020(void* a, void* b, void* c, int d);  // 1411a7020
extern "C" void png_crc_finish(void* a, int b);  // 1411a7c10
extern "C" void png_do_read_interlace(Struct_141198920* a);  // 1411a8120
extern "C" void png_combine_row(Struct_141198920* a, void* b, unsigned int c);  // 1411a7870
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

extern "C" void sub_141198920(Struct_141198920* p1, char* p2, char* p3) {
    if (p1 == 0) return;
    if ((*(unsigned char*)&p1->unk150 & 0x40) == 0) png_read_start_row((char*)p1);
    // outcome: 0 = default (row fill), 1 = break (normal tail), 2 = tail-with-cond, 3 = early return
    int outcome = 0;
    bool bVar6 = false;
    if (p1->unk253 == 0 || (*(unsigned char*)&p1->unk154 & 2) == 0) {
        outcome = 0;
    } else {
        unsigned char mode = p1->unk254;
        switch (mode) {
        case 0:
            outcome = ((*(unsigned char*)&p1->unk1F0 & 7) == 0) ? 0 : 1;
            break;
        case 1:
            if ((*(unsigned char*)&p1->unk1F0 & 7) == 0) {
                bVar6 = p1->unk1D4 < 5;
                outcome = bVar6 ? 1 : 0;
            } else {
                outcome = 1;
            }
            break;
        case 2:
            if ((p1->unk1F0 & 7) == 4) {
                outcome = 0;
                break;
            }
            if (p3 == 0) {
                outcome = 3;
                break;
            }
            bVar6 = (p1->unk1F0 & 4) == 0;
            outcome = 2;
            break;
        case 3:
            if ((*(unsigned char*)&p1->unk1F0 & 3) == 0) {
                bVar6 = p1->unk1D4 < 3;
                outcome = bVar6 ? 1 : 0;
            } else {
                outcome = 1;
            }
            break;
        case 4:
            if ((p1->unk1F0 & 3) != 2) {
                if (p3 == 0) {
                    outcome = 3;
                    break;
                }
                bVar6 = (p1->unk1F0 & 2) == 0;
                outcome = 2;
            } else {
                outcome = 0;
            }
            break;
        case 5:
            if ((*(unsigned char*)&p1->unk1F0 & 1) == 0) {
                bVar6 = p1->unk1D4 < 2;
                outcome = bVar6 ? 1 : 0;
            } else {
                outcome = 1;
            }
            break;
        case 6:
            outcome = ((*(unsigned char*)&p1->unk1F0 & 1) == 0) ? 3 : 0;
            break;
        default:
            outcome = 0;
            break;
        }
    }
    if (outcome == 3) {
        png_read_finish_row(p1);
        return;
    }
    if (outcome == 1 || outcome == 2) {
        unsigned char mode = p1->unk254;
        if (outcome == 1) bVar6 = (p3 == 0);
        if (!bVar6) png_combine_row(p1, p3, DAT_141ab81c0[mode]);
        png_read_finish_row(p1);
        return;
    }
    // default path: fill the row buffers from the stream and run the transforms
    if ((*(unsigned char*)&p1->unk14C & 4) == 0) png_error(p1, "Invalid attempt to read row data");
    p1->unk168 = (unsigned long long)p1->unk200;
    p1->unk170 = p1->unk1E8;
    do {
        if (p1->unk160 == 0) {
            int iVar4 = p1->unk234;
            while (iVar4 == 0) {
                png_crc_finish(p1, 0);
                unsigned char local8[8];
                png_read_data_a18c0(p1, local8, 4);
                unsigned int uVar3 = png_get_uint_31(p1, local8);
                p1->unk234 = uVar3;
                png_reset_crc(p1);
                png_crc_read_a7d20(p1, &p1->unk24C, 4);
                if (p1->unk24C != 0x54414449) png_error(p1, "Not enough image data");
                iVar4 = p1->unk234;
            }
            unsigned int uVar5 = *(unsigned int*)&p1->unk1B8;
            if ((unsigned long long)(unsigned int)p1->unk234 < p1->unk1B8)
                uVar5 = p1->unk234;
            p1->unk158 = p1->unk1B0;
            p1->unk160 = uVar5;
            png_crc_read_a7d20(p1, (void*)p1->unk1B0, uVar5);
            p1->unk234 = p1->unk234 - p1->unk160;
        }
        int iVar4 = inflate_95710(&p1->unk158, 1);
        if (iVar4 == 1) {
            if (p1->unk170 != 0 || p1->unk160 != 0 || p1->unk234 != 0)
                png_error(p1, "Extra compressed data");
            p1->unk14C = p1->unk14C | 8;
            p1->unk150 = p1->unk150 | 0x20;
            break;
        }
        if (iVar4 != 0) {
            const char* zlibMessage = ((Struct_141198920_p1*)p1)->unk178;  // z_stream::msg
            png_error(p1, zlibMessage ? zlibMessage : "Decompression error");
        }
    } while (p1->unk170 != 0);
    int iVar4 = p1->unk1EC;
    p1->unk230 = p1->unk256;
    p1->unk232 = p1->unk25A;
    p1->unk231 = p1->unk257;
    unsigned char bVar1 = p1->unk259;
    p1->unk233 = bVar1;
    p1->unk228 = iVar4;
    unsigned int uVar5;
    if (bVar1 < 8)
        uVar5 = ((unsigned int)bVar1 * (unsigned int)iVar4 + 7) >> 3;
    else
        uVar5 = (unsigned int)(bVar1 >> 3) * (unsigned int)iVar4;
    p1->unk22C = uVar5;
    char cVar2 = *(char*)p1->unk200;
    if (cVar2 != 0)
        png_read_filter_row(p1, &p1->unk228, ((Struct_141198920_unk200*)p1->unk200)->unk01, ((Struct_141198920_unk200*)p1->unk1F8)->unk01, (unsigned char)cVar2);
    png_crc_read_a7020(p1, p1->unk1F8, p1->unk200, p1->unk1E4 + 1);
    if ((p1->unk410 & 4) != 0 && p1->unk418 == '@')
        png_do_read_intrapixel(&p1->unk228, ((Struct_141198920_unk200*)p1->unk200)->unk01);
    if ((int)p1->unk154 != 0 || (p1->unk150 & 0x400000) != 0) png_do_read_transformations(p1);
    unsigned int fillv;
    if (p1->unk253 == 0 || (*(unsigned char*)&p1->unk154 & 2) == 0) {
        if (p2 != 0) png_combine_row(p1, p2, 0xff);
        if (p3 == 0) {
            png_read_finish_row(p1);
            if (p1->unk2F8 != 0)
                ((void (*)(void*, unsigned int, unsigned int))p1->unk2F8)(p1, p1->unk1F0,
                                                                          p1->unk254);
            return;
        }
        fillv = 0xff;
    } else {
        if (p1->unk254 < 6) png_do_read_interlace(p1);
        if (p3 != 0) png_combine_row(p1, p3, DAT_141ab81c0[p1->unk254]);
        if (p2 == 0) {
            png_read_finish_row(p1);
            if (p1->unk2F8 != 0)
                ((void (*)(void*, unsigned int, unsigned int))p1->unk2F8)(p1, p1->unk1F0,
                                                                          p1->unk254);
            return;
        }
        fillv = DAT_141ab81a0[p1->unk254];
        p3 = p2;
    }
    png_combine_row(p1, p3, fillv);
    png_read_finish_row(p1);
    if (p1->unk2F8 != 0)
        ((void (*)(void*, unsigned int, unsigned int))p1->unk2F8)(p1, p1->unk1F0,
                                                                  p1->unk254);
}
