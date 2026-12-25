// name: stbi__create_png_image_raw  // src: GUESS (confidence: high) (stb_image's PNG reader: called by stbi__create_png_image sub_140578530 for the picture or each pass; the reasons "outofmem", "not enough pixels", "invalid filter")
// sub_1405788e0: undoes the line filters of PNG data into a new picture (body in stb_png_raw.h); this copy of stb_image names its
// reasons of failure in DAT_1432049e0.
#include "stb_png_raw.h"
#include "global_names.h"  // global names

extern "C" const char* DAT_1432049e0;  // stbi__g_failure_reason of this copy
extern "C" const unsigned char DAT_1420b4180[5];  // stbi__first_row_filter
extern "C" const unsigned char DAT_1420b4188[9];  // stbi__depth_scale_table
extern "C" int PaethPredictor_798e0(int left, int above, int aboveLeft);  // 1405798e0: stbi__paeth

extern "C" int sub_1405788e0(stb_png::Png* png /* src: GUESS (high) */, const unsigned char* data /* src: GUESS (high) */,
                             unsigned int dataSize /* src: GUESS (high) */, int channels /* src: GUESS (high) */, unsigned int width /* src: GUESS (high) */,
                             unsigned int height /* src: GUESS (high) */, int depth /* src: GUESS (high) */, int color /* src: GUESS (high) */) {
    const stb_png::RawTables tables = {&g_ModManager_LoadPNGIntoScaleformTexture_ptr, g_stbi_create_png_image_raw_788e0_data, g_ParsePngFile_79c70_data, PaethPredictor_798e0};  // src: GUESS (high)
    return stb_png::CreateImageRaw(tables, png, data, dataSize, channels, width, height, depth, color);
}
