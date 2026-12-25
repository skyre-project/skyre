// name: png_write_pHYs  // src: FO4_PDB (png_write_pHYs, obj ?, string sim 0.79)
// pHYs chunk writer: packs ppu x/y and unit into a 9-byte record and emits chunks via callees.
#include <windows.h>
#include "types/Struct_141196a30.h"
struct PngReadContext;
extern "C" void png_calculate_crc(Struct_141196a30* self, const unsigned char* extra, unsigned flags);
extern "C" void png_reset_crc(char* self);  // 141197330
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" long long png_write_data_a1850(char* self, const void* buf, int n);  // 1411a1850
extern "C" int png_warning_a16f0(PngReadContext* self, const char* msg);  // 1411a16f0

extern "C" long long sub_1411aef60(Struct_141196a30* self /* src: GUESS (high) */, int ppuX /* src: GUESS (medium) */, unsigned int ppuY /* src: GUESS (medium) */, int unit /* src: GUESS (high) */) {
    char unitByte = unit;  // src: GUESS (medium)
    unsigned char record[16];  // src: GUESS (medium)
    long long ppuYShifted;  // src: GUESS (low)
    // only unit values 0 and 1 are valid for pHYs
    if (unit >= 2)
        png_warning_a16f0((PngReadContext*)self, "Unrecognized unit type for pHYs chunk");
    // pHYs stores pixels-per-unit as big-endian 32-bit values
    record[3] = ppuX;
    record[0] = (unsigned)ppuX >> 24;
    record[1] = (unsigned)ppuX >> 16;
    record[2] = (unsigned)ppuX >> 8;
    record[4] = ppuY >> 24;
    record[5] = ppuY >> 16;
    ppuYShifted = ppuY >> 8;
    record[6] = ppuY >> 8;
    record[7] = ppuY;
    record[8] = unitByte;
    if (self) {
        unsigned int chunkLength = 0x9000000u;  // src: GUESS (medium)
        png_write_data_a1850((char*)self, &chunkLength, 4);
        png_write_data_a1850((char*)self, "pHYs", 4);
        png_reset_crc((char*)self);
        png_calculate_crc(self, (const unsigned char*)"pHYs", 4);
        png_calculate_crc(self, record + 0, 9);
        png_write_data_a1850((char*)self, record, 9);
        unsigned int crcInput = ppuX;  // src: GUESS (low)
        unsigned char crcBytes[4];  // src: GUESS (low)
        crcBytes[0] = crcInput >> 24;
        crcBytes[1] = crcInput >> 16;
        crcBytes[2] = crcInput >> 8;
        crcBytes[3] = crcInput;
        return png_write_data_a1850((char*)self, crcBytes, 4);
    }
    return ppuYShifted;  // src: GUESS (low)
}
