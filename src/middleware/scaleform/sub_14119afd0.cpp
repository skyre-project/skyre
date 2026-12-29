// name: png_write_row  // src: GUESS (confidence: medium) (libpng's writing of one row: start checks, interlace, transformations, filter and the end of the row)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14119afd0: object state machine dispatch (validate/flush/tail-call to sub_1411ae490)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_14119afd0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14119afd0_b {
    unsigned char _pad_0[0x14C];
    unsigned int unk14C;  // 14C
    unsigned char _pad_150[0x4];
    unsigned int unk154;  // 154
    unsigned char _pad_158[0x7C];
    unsigned int unk1D4;  // 1D4
    unsigned char _pad_1D8[0x8];
    unsigned int unk1E0;  // 1E0
    unsigned char _pad_1E4[0xC];
    unsigned int unk1F0;  // 1F0
    unsigned char _pad_1F4[0xC];
    unsigned long long unk200;  // 200
    unsigned char _pad_208[0x20];
    unsigned int unk228;                // 228
    unsigned int unk22C;                // 22C
    unsigned char _pad_230[0x24];
    unsigned char unk254;  // 254
    unsigned char _pad_255[0xAB];
    void* unk300;  // 300
    unsigned char _pad_308[0x108];
    unsigned int unk410;  // 410
    unsigned char _pad_414[0x4];
};
static_assert(sizeof(Struct_14119afd0_b) == 0x418, "Struct_14119afd0_b layout");
}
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
extern "C" void sub_14119afd0(Struct_14119afd0_b* b, void* src /* src: GUESS (medium) */) {
    unsigned char ch, channels, pixelDepth, unk254;
    unsigned unk1E0, unk22C;
    unsigned long long row;
    void (*unk300)(char*, unsigned, unsigned char);
    if (!b)
        return;
    if ((int)b->unk1F0 == 0 && b->unk254 == 0) {
        if (!(b->unk14C & 0x400))
            png_error((char*)b, str_pngWriteInfoWasNeverCalledBeforePngWrite);
        png_write_start_row((char*)b);
    }
    if (((char*)b)[0x253] && (*(char*)&b->unk154 & 2)) {
        switch ((char)b->unk254) {
        case 0:
            if ((b->unk1F0 & 7) != 0)
                goto L33;
            break;
        case 1:
            if ((b->unk1F0 & 7) != 0 || b->unk1D4 < 5)
                goto L33;
            break;
        case 2:
            if ((b->unk1F0 & 7) != 4)
                goto L33;
            break;
        case 3:
            if ((b->unk1F0 & 3) != 0 || b->unk1D4 < 3)
                goto L33;
            break;
        case 4:
            if ((b->unk1F0 & 3) != 2)
                goto L33;
            break;
        case 5:
            if ((b->unk1F0 & 1) != 0 || b->unk1D4 < 2)
                goto L33;
            break;
        case 6:
            if ((b->unk1F0 & 1) != 0)
                break;
            goto L33;
        default:
            break;
        }
    }
    ch = ((char*)b)[0x25b];
    unk1E0 = b->unk1E0;
    ((char*)b)[0x230] = ((char*)b)[0x256];
    channels = ((char*)b)[0x258];
    pixelDepth = ch * channels;
    b->unk228 = unk1E0;
    ((char*)b)[0x232] = ch;
    ((char*)b)[0x231] = channels;
    ((char*)b)[0x233] = pixelDepth;
    if (pixelDepth < 8)
        unk22C = (unk1E0 * (unsigned)pixelDepth + 7) >> 3;
    else
        unk22C = unk1E0 * ((unsigned)pixelDepth >> 3);
    row = b->unk200 + 1;
    b->unk22C = unk22C;
    png_crc_read_a7020(b, (void*)row, src, unk22C);
    unk254 = (char)b->unk254;
    if (((char*)b)[0x253] && unk254 < 6 && (*(char*)&b->unk154 & 2) &&
        (png_do_write_interlace(&b->unk228, (void*)row, unk254), b->unk228 == 0)) {
    L33:
        png_write_finish_row((char*)b);
    } else {
        if (b->unk154)
            png_do_write_transformations((char*)b);
        if ((b->unk410 & 4) && ((char*)b)[0x418] == 0x40)
            png_do_write_intrapixel(&b->unk228, (void*)row);
        png_write_find_filter((char*)b, &b->unk228);
        unk300 = (void (*)(char*, unsigned, unsigned char))(b->unk300);
        if (unk300)
            unk300((char*)b, b->unk1F0, (char)b->unk254);
    }
}
