// name: WritePNGGammaChunk  // src: GUESS (confidence: medium) (writes PNG gAMA chunk: length 4, type, big-endian gamma*100000, CRC from stream state)
// PNG gAMA chunk writer: packs gamma (a2*100000+0.5) big-endian and emits the chunk into stream a1.
#include "types/Struct_141196a30.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411ae690_crcBytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ae690_crcBytes {
    unsigned char highByte;                // 00  src: GUESS (medium)
    unsigned char midHighByte;                // 01  src: GUESS (medium)
    unsigned char midLowByte;                // 02  src: GUESS (medium)
    unsigned char crc;                // 03  src: GUESS (low)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1411ae690_crcBytes) == 0x8, "Struct_1411ae690_crcBytes layout");
}
extern "C" void png_write_data_a1850(char* self, const void* p, unsigned int n);  // 1411a1850
extern "C" void png_calculate_crc(Struct_141196a30* self, const unsigned char*, unsigned);
extern "C" void sub_141196a30_3(char* self, const void* p, unsigned int n);
#pragma comment(linker, "/alternatename:sub_141196a30_3=sub_141196a30")
extern "C" void png_reset_crc(Struct_141196a30* self);  // 141197330
extern "C" char DAT_141ab820c[];
extern "C" double DAT_141ab8ca0;
extern "C" double DAT_141976ea0;

extern "C" void sub_1411ae690(Struct_141196a30* stream /* src: GUESS (medium) */, double gamma /* src: GUESS (medium) */) {
    unsigned char gammaBytes[4];  // src: GUESS (medium) big-endian gamma field
    unsigned int chunkWord;  // src: GUESS (medium) chunk length, then CRC scratch
    s64 scaled = gamma * kDouble_100000 + kDouble_0p5;  // src: GUESS (medium) gamma*100000 rounded
    unsigned int gammaValue = scaled;  // src: GUESS (medium)
    gammaBytes[0] = gammaValue >> 24;
    gammaBytes[1] = gammaValue >> 16;
    gammaBytes[2] = gammaValue >> 8;
    gammaBytes[3] = gammaValue;
    if (stream) {
        chunkWord = 0x4000000;  // chunk length 4 in big-endian
        png_write_data_a1850((char*)stream, &chunkWord, 4);
        png_write_data_a1850((char*)stream, str_gAMA, 4);
        png_reset_crc(stream);
        sub_141196a30_3((char*)stream, str_gAMA, 4);
        sub_141196a30_3((char*)stream, gammaBytes, 4);
        png_write_data_a1850((char*)stream, gammaBytes, 4);
        unsigned int crc = stream->crc;  // src: GUESS (medium) running CRC of the stream
        Struct_1411ae690_crcBytes* crcBytes = (Struct_1411ae690_crcBytes*)&chunkWord;  // src: GUESS (medium) CRC is written big-endian after the data
        crcBytes->highByte = crc >> 24;
        crcBytes->midHighByte = crc >> 16;
        crcBytes->midLowByte = crc >> 8;
        crcBytes->crc = crc;
        png_write_data_a1850((char*)stream, &chunkWord, 4);
    }
}

#pragma comment(linker, "/include:sub_141196a30")
