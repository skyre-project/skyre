// name: png_write_sRGB  // src: FO4_PDB (png_write_sRGB, obj ?, string sim 0.78)
// sub_1411af620: validate sRGB rendering intent and emit sRGB/intent records on a1
#include "types/Struct_141196a30.h"
extern "C" void png_calculate_crc(Struct_141196a30* self, const unsigned char*, unsigned);
extern "C" void png_reset_crc(Struct_141196a30* self);  // 141197330
extern "C" long long png_warning_a16f0(char* self, const char* msg);  // 1411a16f0
extern "C" long long png_write_data_a1850(char* self, const void* data, unsigned size);  // 1411a1850

extern "C" long long sub_1411af620(Struct_141196a30* self /* src: GUESS (medium) */, int intent /* src: GUESS (medium) */) {
    long long status;  // src: GUESS (medium)
    if (intent >= 4)
        status = png_warning_a16f0((char*)self, "Invalid sRGB rendering intent specified");  // src: GUESS (low)
    char intentByte = intent;  // src: GUESS (medium)
    if (self) {
        unsigned header = 0x1000000;  // src: GUESS (low) chunk length 1 as stored in memory (big-endian on disk)
        png_write_data_a1850((char*)self, &header, 4);
        png_write_data_a1850((char*)self, "sRGB", 4);
        png_reset_crc(self);
        ((void (*)(char*, const void*, unsigned))png_calculate_crc)((char*)self, "sRGB", 4);
        ((void (*)(char*, const void*, unsigned))png_calculate_crc)((char*)self, &intentByte, 1);
        png_write_data_a1850((char*)self, &intentByte, 1);
        unsigned value = self->unk238;  // src: GUESS (low) field at 0x238 read as big-endian
        unsigned char bytes[4];  // src: GUESS (medium) big-endian serialization buffer
        bytes[0] = value >> 24;
        bytes[1] = value >> 16;
        bytes[2] = value >> 8;
        bytes[3] = value;
        return png_write_data_a1850((char*)self, bytes, 4);
    }
    return status;  // src: GUESS (low)
}
