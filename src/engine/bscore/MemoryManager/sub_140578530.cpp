// name: stbi__create_png_image  // src: GUESS (confidence: high) (stb_image's PNG reader: the same seven Adam7 passes with the same tables, calling the raw decoder sub_1405788e0 for each; the PNG reader of the other copy of stb_image (sub_140579c70))
// sub_140578530: makes the image of a PNG from its decompressed data, pass by pass when it is interlaced (body in stb_png_interlace.h).
#include "stb_png_interlace.h"

extern "C" int stbi_create_png_image_raw_788e0(stb_png::Png* a, unsigned char* data, unsigned int dataLength, int outN, unsigned int x, unsigned int y, int depth,
                                               int color);  // stbi__create_png_image_raw

extern "C" int sub_140578530(stb_png::Png* a /* src: GUESS (high) */, unsigned char* data /* src: GUESS (high) */,
                             unsigned int dataLength /* src: GUESS (high) */, int outN /* src: GUESS (high) */, int depth /* src: GUESS (high) */,
                             int color /* src: GUESS (high) */, int interlaced /* src: GUESS (high) */) {
    return stb_png::CreateImage(stbi_create_png_image_raw_788e0, a, data, dataLength, outN, depth, color, interlaced);
}
