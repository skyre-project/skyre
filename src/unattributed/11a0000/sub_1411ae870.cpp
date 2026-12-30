// name: png_write_hIST  // src: FO4_PDB (png_write_hIST, obj ?, string sim 0.72)
#include "types/Struct_141196a30.h"
// Writes histogram block header/entries (BE words) after validating count against +0x248.
extern "C" void png_calculate_crc(Struct_141196a30* self, const unsigned char*, unsigned);
extern "C" void png_reset_crc(char* self);  // 141197330
extern "C" long long png_write_data_a1850(char* self, const void* p, int n);  // 1411a1850
extern "C" long long png_warning_a16f0(char* self, const char* msg);  // 1411a16f0

typedef void (*Fn3)(char*, const void*, int);

extern "C" long long sub_1411ae870(Struct_141196a30* self /* src: GUESS (high) */, const unsigned short* entries /* src: GUESS (medium) */, int count /* src: GUESS (high) */) {
    int entryCount = count;  // src: GUESS (medium)
    if (count > self->paletteCount)
        return png_warning_a16f0((char*)self, "Invalid number of histogram entries specified");
    unsigned int sizeField = entryCount + entryCount;  // src: GUESS (medium)
    unsigned char sizeBuf[4];  // src: GUESS (medium)
    // Big-endian encoding of the size field.
    sizeBuf[0] = sizeField >> 24;
    sizeBuf[1] = sizeField >> 16;
    sizeBuf[2] = sizeField >> 8;
    sizeBuf[3] = sizeField;
    png_write_data_a1850((char*)self, sizeBuf, 4);
    png_write_data_a1850((char*)self, "hIST", 4);
    // sub_141197330 is InitCrcField; called before the tag is written to the CRC path.
    png_reset_crc((char*)self);
    // sub_141196a30 is UpdateCachedStateIfUnsettled; called with the tag through the Fn3 cast.
    ((Fn3)png_calculate_crc)((char*)self, "hIST", 4);
    int i = 0;  // src: GUESS (high)
    if (entryCount > 0) {
        do {
            unsigned short word = entries[i];  // src: GUESS (medium)
            unsigned char wordBuf[2];  // src: GUESS (medium)
            // Each entry is written big-endian.
            wordBuf[0] = word >> 8;
            wordBuf[1] = word;
            ((Fn3)png_calculate_crc)((char*)self, wordBuf, 2);
            png_write_data_a1850((char*)self, wordBuf, 2);
            ++i;
        } while (i < entryCount);
    }
    unsigned int trailer = self->crc;  // src: GUESS (medium)
    sizeBuf[0] = trailer >> 24;
    sizeBuf[1] = trailer >> 16;
    sizeBuf[2] = trailer >> 8;
    sizeBuf[3] = trailer;
    return png_write_data_a1850((char*)self, sizeBuf, 4);
}
