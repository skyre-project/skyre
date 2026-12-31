// name: png_get_IHDR  // src: LE_MAP (_png_get_IHDR, matched by unique string "Width too large for libpng to process image data...")
// Tells the size and kind of a PNG image, and complains about values that no PNG file can have.
#include "types/png_info.h"

extern "C" void png_error(void* png, const char* message);  // 1411a14b0: png_error
extern "C" void png_warning_a16f0(void* png, const char* message);  // 1411a16f0: png_warning

extern "C" int sub_1411a1950(void* png, const png_info* info, unsigned* width, unsigned* height, int* bitDepth, int* colorType,
                             int* interlaceType, int* compressionType, int* filterType) {
    constexpr int kMaxBitDepth = 16;
    constexpr int kMaxColorType = 6;  // PNG_COLOR_TYPE_RGB_ALPHA
    constexpr unsigned kMaxSize = 0x7FFFFFFF;  // PNG_UINT_31_MAX
    constexpr unsigned kMaxWidthToProcess = 0x1FFFFF7E;

    if (!png || !info || !width || !height || !bitDepth || !colorType)
        return 0;
    *width = info->width;
    *height = info->height;
    *bitDepth = info->bit_depth;
    if (info->bit_depth < 1 || info->bit_depth > kMaxBitDepth)
        png_error(png, "Invalid bit depth");
    *colorType = info->color_type;
    if (info->color_type > kMaxColorType)
        png_error(png, "Invalid color type");
    if (compressionType)
        *compressionType = info->compression_type;
    if (filterType)
        *filterType = info->filter_type;
    if (interlaceType)
        *interlaceType = info->interlace_type;
    if (*width == 0 || *width > kMaxSize)
        png_error(png, "Invalid image width");
    if (*height == 0 || *height > kMaxSize)
        png_error(png, "Invalid image height");
    if (info->width > kMaxWidthToProcess)
        png_warning_a16f0(png, "Width too large for libpng to process image data.");
    return 1;
}
