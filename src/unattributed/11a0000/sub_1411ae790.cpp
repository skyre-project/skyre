// name: WritePNGGammaChunk  // src: GUESS (confidence: medium) (writes length 4, "gAMA" type, big-endian gamma value, then CRC-style calls; returns a2>>8 when self )
// Writes a PNG gAMA-style chunk (length, type, data, CRC) to a stream object; returns a2>>8 when self is null.
#include "types/Struct_141196a30.h"
#include "skd_ints.h"
extern "C" void png_calculate_crc(Struct_141196a30* self, const unsigned char*, unsigned);
extern "C" void png_reset_crc(Struct_141196a30* self);  // 141197330
extern "C" unsigned long long png_write_data_a1850(char* self, const void* p, unsigned int n);  // 1411a1850

extern "C" unsigned long long sub_1411ae790(Struct_141196a30* self, unsigned int value /* src: GUESS (medium) */) {
    unsigned char gammaBE[4];  // src: GUESS (medium) big-endian copy of the value
    gammaBE[0] = value >> 24;
    gammaBE[1] = value >> 16;
    gammaBE[2] = value >> 8;
    gammaBE[3] = value;
    u64 result = value >> 8;  // src: GUESS (low) return value when self is null
    if (self) {
        unsigned char scratch[4];  // src: GUESS (medium) reused for chunk length, then the stored gamma
        *(unsigned int*)scratch = 0x4000000;  // chunk length 4, big-endian
        png_write_data_a1850((char*)self, scratch, 4);
        png_write_data_a1850((char*)self, "gAMA", 4);
        png_reset_crc(self);
        ((void (*)(char*, const void*, unsigned int))png_calculate_crc)((char*)self, "gAMA", 4);
        ((void (*)(char*, const void*, unsigned int))png_calculate_crc)((char*)self, gammaBE, 4);
        png_write_data_a1850((char*)self, gammaBE, 4);
        unsigned int gamma = self->unk238;  // src: GUESS (medium) stored gamma value
        scratch[0] = gamma >> 24;
        scratch[1] = gamma >> 16;
        scratch[2] = gamma >> 8;
        scratch[3] = gamma;
        return png_write_data_a1850((char*)self, scratch, 4);
    }
    return result;
}
