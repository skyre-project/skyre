// name: stbi__create_png_image  // src: GUESS (confidence: high) (stb_image, public domain: the same steps in the same place of the PNG reader)
// sub_1415d6f60: turns the unpacked data of a PNG picture into pixels. An interlaced picture (Adam7) consists of seven smaller ones, each with every
// n-th pixel; they are put together here.
#include "game_memory.h"

extern "C" void* crt_memcpy(void* to, const void* from, unsigned long long size);  // 1415a97ec: memcpy

namespace {

// Struct_1415d6f60_source: stb_image's stbi__context: the picture's size; src: SHAPE (unk<offset>)
struct Struct_1415d6f60_source {
    unsigned int width;                 // 00  width  src: GUESS (medium)
    unsigned int height;                 // 04  height  src: GUESS (medium)
    int fileChannels;                          // 08  channels in the file  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415d6f60_source) == 0xC, "Struct_1415d6f60_source layout");

// Struct_1415d6f60_png: stb_image's stbi__png; src: SHAPE (unk<offset>)
struct Struct_1415d6f60_png {
    Struct_1415d6f60_source* header;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned char* picture;  // 18  the pixels  src: GUESS (low)
    unsigned char _pad_20[0x8];
};
static_assert(sizeof(Struct_1415d6f60_png) == 0x28, "Struct_1415d6f60_png layout");

}  // namespace

// Undoes the line filters: makes a picture of this size in unk18.
extern "C" int stbi_create_png_image_raw_d7330(void* png, const void* data, unsigned int dataSize, int channels, unsigned int width, unsigned int height, int depth, int color);  // 1415d7330

namespace {

const int kPasses = 7;  // src: GUESS (confidence: high)
const int kFirstColumn[kPasses] = {0, 4, 0, 2, 0, 1, 0};  // src: GUESS (confidence: high) (the PNG standard's Adam7)
const int kFirstRow[kPasses] = {0, 0, 4, 0, 2, 0, 1};  // src: GUESS (confidence: high)
const int kColumnStep[kPasses] = {8, 8, 4, 4, 2, 2, 1};  // src: GUESS (confidence: high)
const int kRowStep[kPasses] = {8, 8, 8, 4, 4, 2, 2};  // src: GUESS (confidence: high)

__forceinline void SpreadPass(unsigned char* picture, const Struct_1415d6f60_png* png, int pass, int width, int height, int channels) {
    for (int row = 0; row < height; ++row) {
        for (int column = 0; column < width; ++column) {
            const unsigned int line = (row * kRowStep[pass] + kFirstRow[pass]) * png->header->width * channels;
            const int place = (column * kColumnStep[pass] + kFirstColumn[pass]) * channels;
            crt_memcpy(picture + line + place, png->picture + (row * width + column) * channels, channels);
        }
    }
}

}  // namespace

extern "C" int sub_1415d6f60(Struct_1415d6f60_png* png /* src: GUESS (high) */, const unsigned char* data /* src: GUESS (high) */,
                             unsigned int dataSize /* src: GUESS (high) */, int channels /* src: GUESS (high) */, int depth /* src: GUESS (high) */,
                             int color /* src: GUESS (high) */, int interlaced /* src: GUESS (high) */) {
    const unsigned int fullWidth = png->header->width;  // src: GUESS (high)
    const unsigned int fullHeight = png->header->height;  // src: GUESS (high)
    if (!interlaced)
        return stbi_create_png_image_raw_d7330(png, data, dataSize, channels, fullWidth, fullHeight, depth, color);

    unsigned char* picture = (unsigned char*)game::Allocate(fullWidth * fullHeight * channels);  // src: GUESS (high)
    for (int pass = 0; pass < kPasses; ++pass) {  // src: GUESS (high)
        const Struct_1415d6f60_source* source = png->header;  // src: GUESS (high)
        const int width = (source->width - kFirstColumn[pass] + kColumnStep[pass] - 1) / (unsigned int)kColumnStep[pass];  // src: GUESS (high)
        const int height = (source->height - kFirstRow[pass] + kRowStep[pass] - 1) / (unsigned int)kRowStep[pass];  // src: GUESS (high)
        if (!width || !height)
            continue;

        const unsigned int passSize = (((source->fileChannels * width * depth + 7) >> 3) + 1) * height;  // src: GUESS (high)
        if (!stbi_create_png_image_raw_d7330(png, data, dataSize, channels, width, height, depth, color)) {
            game::Free(picture);
            return 0;
        }
        SpreadPass(picture, png, pass, width, height, channels);
        game::Free(png->picture);
        data += passSize;
        dataSize -= passSize;
    }
    png->picture = picture;
    return 1;
}
