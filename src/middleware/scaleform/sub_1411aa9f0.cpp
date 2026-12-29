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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1411aa9f0(Struct_141196a30* png /* src: GUESS (medium) */, PngInfoStruct* info /* src: GUESS (medium) */, unsigned len /* src: GUESS (medium) */) {
    u8 buf[0x110];
    u8* v15 = buf;
    u8* buffer = buf + 4;
    u8* v17 = buf + 0x10;
    const char* msg;
    u32 v3 = png->flags;
    unsigned long long length = len;
    if ((v3 & 1) == 0) {
        png_error(png, str_MissingIHDRBeforeTRNS);
    } else {
        if ((v3 & 4) != 0) {
            msg = str_InvalidTRNSAfterIDAT;
            goto warn_skip;
        }
        if (info && ((u8)info->bitDepth & 0x10) != 0) {
            msg = str_DuplicateTRNSChunk;
            goto warn_skip;
        }
    }
    {
        u8 ct = png->unk256;
        if (ct == 0) {
            if ((unsigned)length != 2) {
                msg = str_IncorrectTRNSChunkLength;
                goto warn_skip;
            }
            png_read_data_a18c0(png, v15, 2);
            png_calculate_crc(png, v15, 2);
            u16 v8 = v15[0];
            png->unk24A = 1;
            png->unk2F0 = v15[1] + (v8 << 8);
        } else if (ct == 2) {
            if ((unsigned)length != 6) {
                msg = str_IncorrectTRNSChunkLength;
                goto warn_skip;
            }
            png_read_data_a18c0(png, buffer, 6);
            png_calculate_crc(png, buffer, 6);
            u16 v9 = buffer[0];
            png->unk24A = 1;
            u16 v10 = buffer[3];
            png->unk2EA = buffer[1] + (v9 << 8);
            u16 v11 = v10 + (buffer[2] << 8);
            u16 v12 = buffer[5];
            png->unk2EC = v11;
            png->unk2EE = v12 + (buffer[4] << 8);
        } else if (ct == 3) {
            if (((u32)png->flags & 2) == 0) png_warning_a16f0(png, str_MissingPLTEBeforeTRNS);
            if ((unsigned)length <= png->unk248 && (unsigned)length <= 0x100) {
                if (!(unsigned)length) {
                    png_warning_a16f0(png, str_ZeroLengthTRNSChunk);
                    png_crc_finish(png, 0);
                    return;
                }
                png_read_data_a18c0(png, v17, length);
                png_calculate_crc(png, v17, length);
                png->unk24A = length;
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
    if (!png_crc_finish(png, 0)) {
        png_set_tRNS(png, info, v17, (u16)png->unk24A, ((Struct_1411aa9f0_a1*)png)->unk2E8);
        return;
    }
    png->unk24A = 0;
    return;
warn_skip:
    png_warning_a16f0(png, msg);
    png_crc_finish(png, length);
}
