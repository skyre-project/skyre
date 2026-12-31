// name: png_write_PLTE  // src: LIBPNG (between matched neighbours of the same object 0.651; declared png_write_PLTE)
// PNG write PLTE chunk (libpng png_write_PLTE-style), RE of sub_1411ac850
#include "types/png_struct.h"
extern "C" void png_calculate_crc(char* self, const unsigned char*, unsigned);  // 141196a30
extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" void png_write_chunk_start(char* self, const char* name, unsigned int len);  // 1411ad380
extern "C" void png_warning_a16f0(char* self, const char* msg);  // 1411a16f0
extern "C" void png_write_data_a1850(char* self, unsigned char* buf, unsigned int n);  // 1411a1850

typedef void (*write3_fn)(char*, unsigned char*, unsigned int);

extern "C" void sub_1411ac850(png_struct* readContext /* src: GUESS (medium) */, char* paletteRgb /* src: GUESS (medium) */, unsigned int colorCount /* src: GUESS (medium) */) {
    size_t n = colorCount;
    if ((!((*(uint8_t*)&readContext->mng_features_permitted) & 1) && colorCount == 0) || colorCount > 0x100) {
        if (readContext->color_type != 3) {
            png_warning_a16f0((char*)readContext, "Invalid number of colors in palette");
            return;
        }
        png_error((char*)readContext, "Invalid number of colors in palette");
    }
    if ((readContext->color_type & 2) == 0) {
        png_warning_a16f0((char*)readContext, "Ignoring request to write a PLTE chunk in grayscale PNG");
        return;
    }
    readContext->num_palette = n;
    png_write_chunk_start((char*)readContext, "PLTE", 3 * n);
    if ((unsigned int)n) {
        char* p = paletteRgb + 2;
        do {
            unsigned char tmp[3];
            tmp[0] = p[-2];
            tmp[1] = p[-1];
            tmp[2] = p[0];
            png_calculate_crc((char*)readContext, tmp, 3);
            png_write_data_a1850((char*)readContext, tmp, 3);
            p += 3;
            --n;
        } while (n);
    }
    {
        unsigned int v = readContext->crc;
        unsigned char tmp[4];
        tmp[0] = v >> 24;
        tmp[3] = v;
        tmp[2] = v >> 8;
        tmp[1] = v >> 16;
        png_write_data_a1850((char*)readContext, tmp, 4);
    }
    readContext->mode |= 2u;
}
