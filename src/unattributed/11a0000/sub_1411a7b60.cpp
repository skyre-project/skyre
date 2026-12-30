// name: png_crc_error  // src: LIBPNG (between matched neighbours of the same object 0.839; declared png_crc_error)
// sub_1411a7b60 -- libpng png_crc_error(png): read the stored 4-byte CRC and compare to the running CRC
#include "types/Struct_1411a10e0.h"

namespace {
// Struct_1411a7b60_png_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411a7b60_png_2 {
    unsigned char _pad_0[0x238];
    unsigned int crc;  // 238  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a7b60_png_2) == 0x23C, "Struct_1411a7b60_png_2 layout");
}

namespace {
// Struct_1411a7b60_png: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a7b60_png {
    unsigned char _pad_0[0x150];
    unsigned int unk150;  // 150
    unsigned char _pad_154[0xE4];
    unsigned int unk238;  // 238
    unsigned char _pad_23C[0x10];
    unsigned char unk24C;  // 24C
    unsigned char _pad_24D[0x3];
};
static_assert(sizeof(Struct_1411a7b60_png) == 0x250, "Struct_1411a7b60_png layout");
}
extern "C" void png_read_data_a18c0(void*, unsigned char*, int);  // 1411a18c0
extern "C" int sub_1411a7b60(Struct_1411a10e0* png /* src: GUESS (high) */) {
    unsigned char crc_bytes[4];  // src: GUESS (medium) stored CRC read from the chunk
    int need_check = 1;  // src: GUESS (medium) cleared when the CRC error is suppressed by flags
    if ((png->unk24C & 0x20) != 0) {
        if ((png->pngFlags & 0x300) == 0x300) need_check = 0;
    } else {
        if ((png->pngFlags & 0x800) != 0) need_check = 0;
    }
    png_read_data_a18c0(png, crc_bytes, 4);
    if (need_check)
        return (((unsigned)crc_bytes[0] * 0x100 + (unsigned)crc_bytes[1]) * 0x100 + (unsigned)crc_bytes[2]) * 0x100 + (unsigned)crc_bytes[3] !=
               (((Struct_1411a7b60_png_2*)png)->crc);
    return false;
}
