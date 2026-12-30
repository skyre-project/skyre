// name: png_write_IEND  // src: FO4_PDB (png_write_IEND, obj ?, Diaphora partial match (Callee found diffing matches assembly (iteration #1), ratio 0.802), agrees with candidate rank 1)
// Writes PNG IEND chunk tail (length, type, CRC from +0x238) and sets flag 0x10 at +0x14c.
#include "types/Struct_141196a30.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411ac330_bytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ac330_bytes {
    unsigned char highByte;                // 00  src: GUESS (medium)
    unsigned char midHighByte;                // 01  src: GUESS (medium)
    unsigned char midLowByte;                // 02  src: GUESS (medium)
    unsigned char crc;                // 03  src: GUESS (low)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1411ac330_bytes) == 0x8, "Struct_1411ac330_bytes layout");
}
extern "C" long long png_write_data_a1850(char* self, void* buf, unsigned int n);  // 1411a1850
extern "C" void png_reset_crc(Struct_141196a30* self);  // 141197330
extern "C" void png_calculate_crc(Struct_141196a30* self, const unsigned char*, unsigned);
extern "C" char DAT_141ab81ec[];

extern "C" long long sub_1411ac330(Struct_141196a30* self /* src: GUESS (high) */) {
    long long ret;  // src: GUESS (medium) (return of sub_1411a1850 chunk write)
    if (self) {
        unsigned int zero;  // src: GUESS (medium) (zeroed length field, later reused as CRC bytes)
        Struct_1411ac330_bytes* bytes = (Struct_1411ac330_bytes*)&zero;  // src: GUESS (medium) (byte view of the word)
        zero = 0;
        png_write_data_a1850((char*)self, &zero, 4);
        png_write_data_a1850((char*)self, str_IEND, 4);
        png_reset_crc(self);
        png_calculate_crc(self, (const unsigned char*)str_IEND, 4);  // CRC over the chunk type
        unsigned int crc = self->crc;  // src: GUESS (high) (CRC stored at +0x238)
        bytes->highByte = crc >> 24;
        bytes->midHighByte = crc >> 16;
        bytes->midLowByte = crc >> 8;
        bytes->crc = crc;
        ret = png_write_data_a1850((char*)self, &zero, 4);  // src: GUESS (low)
        self->flags |= 0x10u;
    } else {
        self->flags |= 0x10u;
    }
    return ret;  // src: GUESS (low)
}
