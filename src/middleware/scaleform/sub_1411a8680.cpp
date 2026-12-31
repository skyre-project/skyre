// name: png_handle_IHDR  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.417, 1 matched callees agree; declared png_handle_IHDR)
// Reads the header of a PNG file: the size and the kind of its pixels.
#include "gfx_png.h"

extern "C" void png_set_IHDR(png::Struct* png, png::Info* info, unsigned width, unsigned height, unsigned bitDepth, unsigned colorType,
                             unsigned interlaceType, unsigned compressionType, unsigned filterType);  // png_set_IHDR

extern "C" void sub_1411a8680(png::Struct* png, png::Info* info, unsigned length) {
    constexpr unsigned kHeaderBytes = 13;
    if (png->mode & png::kHaveIHDR)
        png_error(png, "Out of place IHDR");
    if (length != kHeaderBytes)
        png_error(png, "Invalid IHDR chunk");
    png->mode |= png::kHaveIHDR;

    unsigned char header[kHeaderBytes];
    png::ReadWithChecksum(png, header, sizeof(header));
    png_crc_finish(png, 0);
    const unsigned width = png::ReadUInt31(png, header);
    const unsigned height = png::ReadUInt31(png, header + 4);
    const unsigned char bitDepth = header[8];
    const unsigned char colorType = header[9];
    const unsigned char compressionType = header[10];
    const unsigned char filterType = header[11];
    const unsigned char interlaceType = header[12];

    png->width = width;
    png->height = height;
    png->bit_depth = bitDepth;
    png->interlaced = interlaceType;
    png->color_type = colorType;
    png->filter_type = filterType;
    png->compression_type = compressionType;
    switch (colorType) {
    case png::kGray:
    case png::kPalette:
        png->channels = 1;
        break;
    case png::kRgb:
        png->channels = 3;
        break;
    case png::kGrayAlpha:
        png->channels = 2;
        break;
    case png::kRgbAlpha:
        png->channels = 4;
        break;
    }
    png->pixel_depth = (unsigned char)(bitDepth * png->channels);
    png->rowbytes = png::RowBytes(png->pixel_depth, width);
    png_set_IHDR(png, info, width, height, bitDepth, colorType, interlaceType, compressionType, filterType);
}
