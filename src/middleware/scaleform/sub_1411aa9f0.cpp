// name: png_handle_tRNS  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.737; declared png_handle_tRNS)
// sub_1411aa9f0 -- PNG tRNS chunk handler: ordering/duplicate checks, then per color type (gray 2 bytes, RGB 6 bytes,
// palette up to 256 alpha bytes) reads the transparency data, records "has tRNS" (+0x24a), and passes it to sub_1411a3850.
#include "types/png_info.h"
#include "types/png_struct.h"
#include "global_names.h"

namespace {
// Struct_1411aa9f0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411aa9f0_a1 {
    unsigned char _pad_0[0x2E8];
    unsigned char transparentColor[0x8];  // 2E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411aa9f0_a1) == 0x2F0, "Struct_1411aa9f0_a1 layout");
}
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern "C" void png_error(void*, const char*);  // 1411a14b0
extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" void png_read_data_a18c0(void*, void*, unsigned long long);  // 1411a18c0
extern "C" void png_calculate_crc(png_struct*, void*, unsigned long long);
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
extern "C" void sub_1411aa9f0(png_struct* png /* src: GUESS (medium) */, png_info* info /* src: GUESS (medium) */, unsigned len /* src: GUESS (medium) */) {
    u8 buf[0x110];
    u8* pairBuf = buf;
    u8* buffer = buf + 4;
    u8* alphaBuf = buf + 0x10;
    const char* msg;
    u32 flagBits = png->mode;
    unsigned long long length = len;
    if ((flagBits & 1) == 0) {
        png_error(png, str_MissingIHDRBeforeTRNS);
    } else {
        if ((flagBits & 4) != 0) {
            msg = str_InvalidTRNSAfterIDAT;
            goto warn_skip;
        }
        if (info && ((u8)(*(uint8_t*)&info->valid) & 0x10) != 0) {
            msg = str_DuplicateTRNSChunk;
            goto warn_skip;
        }
    }
    {
        u8 ct = png->color_type;
        if (ct == 0) {
            if ((unsigned)length != 2) {
                msg = str_IncorrectTRNSChunkLength;
                goto warn_skip;
            }
            png_read_data_a18c0(png, pairBuf, 2);
            png_calculate_crc(png, pairBuf, 2);
            u16 grayHigh = pairBuf[0];
            png->num_trans = 1;
            png->trans_values.gray = pairBuf[1] + (grayHigh << 8);
        } else if (ct == 2) {
            if ((unsigned)length != 6) {
                msg = str_IncorrectTRNSChunkLength;
                goto warn_skip;
            }
            png_read_data_a18c0(png, buffer, 6);
            png_calculate_crc(png, buffer, 6);
            u16 redHigh = buffer[0];
            png->num_trans = 1;
            u16 greenLo = buffer[3];
            png->trans_values.red = buffer[1] + (redHigh << 8);
            u16 greenVal = greenLo + (buffer[2] << 8);
            u16 blueLo = buffer[5];
            png->trans_values.green = greenVal;
            png->trans_values.blue = blueLo + (buffer[4] << 8);
        } else if (ct == 3) {
            if (((u32)png->mode & 2) == 0) png_warning_a16f0(png, str_MissingPLTEBeforeTRNS);
            if ((unsigned)length <= png->num_palette && (unsigned)length <= 0x100) {
                if (!(unsigned)length) {
                    png_warning_a16f0(png, str_ZeroLengthTRNSChunk);
                    png_crc_finish(png, 0);
                    return;
                }
                png_read_data_a18c0(png, alphaBuf, length);
                png_calculate_crc(png, alphaBuf, length);
                png->num_trans = length;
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
        png_set_tRNS(png, info, alphaBuf, (u16)png->num_trans, ((Struct_1411aa9f0_a1*)png)->transparentColor);
        return;
    }
    png->num_trans = 0;
    return;
warn_skip:
    png_warning_a16f0(png, msg);
    png_crc_finish(png, length);
}
