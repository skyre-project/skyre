// name: png_handle_tRNS  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.737; declared png_handle_tRNS)
// sub_1411aa9f0 -- PNG tRNS chunk handler: ordering/duplicate checks, then per color type (gray 2 bytes, RGB 6 bytes,
// palette up to 256 alpha bytes) reads the transparency data, records "has tRNS" (+0x24a), and passes it to sub_1411a3850.
#include "types/PngInfoStruct.h"
#include "types/Struct_141196a30.h"
#include "global_names.h"

namespace {
// Struct_1411aa9f0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411aa9f0_a1 {
    unsigned char _pad_0[0x2E8];
    unsigned char unk2E8[0x8];  // 2E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411aa9f0_a1) == 0x2F0, "Struct_1411aa9f0_a1 layout");
}
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern "C" void png_error(void*, const char*);  // 1411a14b0
extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" void png_read_data_a18c0(void*, void*, unsigned long long);  // 1411a18c0
extern "C" void png_calculate_crc(Struct_141196a30*, void*, unsigned long long);
extern "C" int png_crc_finish(void*, unsigned);  // 1411a7c10
extern "C" void png_set_tRNS(void*, void*, void*, unsigned, void*);  // 1411a3850
extern "C" char str_141aba128[];
extern "C" char str_141aba148[];
extern "C" char str_141aba160[];
extern "C" char str_141aba178[];
extern "C" char str_141aba198[];
extern "C" char str_141aba1b8[];
extern "C" char str_141aba1d0[];

extern "C" void sub_1411aa9f0(Struct_141196a30* a1, PngInfoStruct* a2, unsigned a3) {
    u8 buf[0x110];
    u8* v15 = buf;
    u8* v16 = buf + 4;
    u8* v17 = buf + 0x10;
    const char* msg;
    u32 v3 = a1->flags;
    unsigned long long v4 = a3;
    if ((v3 & 1) == 0) {
        png_error(a1, str_MissingIHDRBeforeTRNS);
    } else {
        if ((v3 & 4) != 0) {
            msg = str_InvalidTRNSAfterIDAT;
            goto warn_skip;
        }
        if (a2 && ((u8)a2->bitDepth & 0x10) != 0) {
            msg = str_DuplicateTRNSChunk;
            goto warn_skip;
        }
    }
    {
        u8 ct = a1->unk256;
        if (ct == 0) {
            if ((unsigned)v4 != 2) {
                msg = str_IncorrectTRNSChunkLength;
                goto warn_skip;
            }
            png_read_data_a18c0(a1, v15, 2);
            png_calculate_crc(a1, v15, 2);
            u16 v8 = v15[0];
            a1->unk24A = 1;
            a1->unk2F0 = v15[1] + (v8 << 8);
        } else if (ct == 2) {
            if ((unsigned)v4 != 6) {
                msg = str_IncorrectTRNSChunkLength;
                goto warn_skip;
            }
            png_read_data_a18c0(a1, v16, 6);
            png_calculate_crc(a1, v16, 6);
            u16 v9 = v16[0];
            a1->unk24A = 1;
            u16 v10 = v16[3];
            a1->unk2EA = v16[1] + (v9 << 8);
            u16 v11 = v10 + (v16[2] << 8);
            u16 v12 = v16[5];
            a1->unk2EC = v11;
            a1->unk2EE = v12 + (v16[4] << 8);
        } else if (ct == 3) {
            if (((u32)a1->flags & 2) == 0) png_warning_a16f0(a1, str_MissingPLTEBeforeTRNS);
            if ((unsigned)v4 <= a1->unk248 && (unsigned)v4 <= 0x100) {
                if (!(unsigned)v4) {
                    png_warning_a16f0(a1, str_ZeroLengthTRNSChunk);
                    png_crc_finish(a1, 0);
                    return;
                }
                png_read_data_a18c0(a1, v17, v4);
                png_calculate_crc(a1, v17, v4);
                a1->unk24A = v4;
            } else {
                msg = str_IncorrectTRNSChunkLength;
                goto warn_skip;
            }
        } else {
            msg = str_tRNSChunkNotAllowedWithAlphaChannel;
            goto warn_skip;
        }
    }
LABEL_23:
    if (!png_crc_finish(a1, 0)) {
        png_set_tRNS(a1, a2, v17, (u16)a1->unk24A, ((Struct_1411aa9f0_a1*)a1)->unk2E8);
        return;
    }
    a1->unk24A = 0;
    return;
warn_skip:
    png_warning_a16f0(a1, msg);
    png_crc_finish(a1, v4);
}
