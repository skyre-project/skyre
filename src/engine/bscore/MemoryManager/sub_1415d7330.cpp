// name: stbi__create_png_image_raw  // src: GUESS (confidence: high) (stb_image, public domain: the same steps in the same place of the PNG reader, called by stbi__create_png_image)
// sub_1415d7330: undoes the line filters of a PNG picture (none, sub, up, average, Paeth) into a new picture of width x height pixels, adds an opaque
// alpha channel when asked for one more channel than the file has, and widens 1, 2 and 4 bit samples to bytes. Returns 0 for broken data.
// The algorithm is that of stb_image by Sean Barrett (public domain / MIT, the 8-bit versions 2.0x of 2015); written from retail's code.
#include "game_memory.h"
#include "global_names.h"  // global names

extern "C" void* crt_memcpy(void* to, const void* from, unsigned long long size);  // 1415a97ec: memcpy
extern "C" int sub_1415d8300(int a, int b, int c);  // stbi__paeth

extern "C" const unsigned char DAT_141b54fc8[5];  // stbi__first_row_filter: the filter to use instead in the first line
extern "C" const unsigned char DAT_141b55050[9];  // stbi__depth_scale_table: what a grey sample of 1, 2 or 4 bits is multiplied by

namespace {

// Struct_1415d7330_source: stb_image's stbi__context: the picture's size; src: SHAPE (unk<offset>)
struct Struct_1415d7330_source {
    unsigned int width;                 // 00  width  src: GUESS (medium)
    unsigned int height;                 // 04  height  src: GUESS (medium)
    int fileChannels;                          // 08  channels in the file  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d7330_source) == 0xC, "Struct_1415d7330_source layout");

// Struct_1415d7330_png: stb_image's stbi__png; src: SHAPE (unk<offset>)
struct Struct_1415d7330_png {
    Struct_1415d7330_source* header;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned char* pixels;  // 18  the pixels  src: GUESS (medium)
    unsigned char _pad_20[0x8];
};
static_assert(sizeof(Struct_1415d7330_png) == 0x28, "Struct_1415d7330_png layout");

// The PNG line filters, and two that stand for average and Paeth in the first line; src: GUESS (confidence: high) (stb_image's STBI__F_*)
enum {
    kFilter_None = 0,
    kFilter_Sub = 1,
    kFilter_Up = 2,
    kFilter_Average = 3,
    kFilter_Paeth = 4,
    kFilter_AverageFirst = 5,
    kFilter_PaethFirst = 6,
};

const unsigned char kOpaque = 255;

// The Paeth predictor; retail has it inline in the loops (and calls sub_1415d8300 only for the first pixel).
__forceinline int Paeth(int left, int above, int aboveLeft) {
    const int guess = left + above - aboveLeft;
    const int toLeft = guess - left < 0 ? left - guess : guess - left;
    const int toAbove = guess - above < 0 ? above - guess : guess - above;
    const int toAboveLeft = guess - aboveLeft < 0 ? aboveLeft - guess : guess - aboveLeft;
    if (toLeft <= toAbove && toLeft <= toAboveLeft)
        return left;
    if (toAbove <= toAboveLeft)
        return above;
    return aboveLeft;
}

// The first pixel has nothing to its left.
__forceinline void FilterFirstPixel(unsigned char* line, const unsigned char* above, const unsigned char* data, int filter, int bytes) {
    for (int k = 0; k < bytes; ++k) {
        switch (filter) {
        case kFilter_None: line[k] = data[k]; break;
        case kFilter_Sub: line[k] = data[k]; break;
        case kFilter_Up: line[k] = data[k] + above[k]; break;
        case kFilter_Average: line[k] = data[k] + (above[k] >> 1); break;
        case kFilter_Paeth: line[k] = data[k] + sub_1415d8300(0, above[k], 0); break;
        case kFilter_AverageFirst: line[k] = data[k]; break;
        case kFilter_PaethFirst: line[k] = data[k]; break;
        }
    }
}

// The rest of a line when it gets as many channels as the file has: count bytes, the pixel to the left is back bytes.
__forceinline void FilterRest(unsigned char* line, const unsigned char* above, const unsigned char* data, int filter, int count, long long back) {
    switch (filter) {
    case kFilter_None:
        crt_memcpy(line, data, count);
        break;
    case kFilter_Sub:
        for (int k = 0; k < count; ++k) line[k] = data[k] + line[k - back];
        break;
    case kFilter_Up:
        for (int k = 0; k < count; ++k) line[k] = data[k] + above[k];
        break;
    case kFilter_Average:
        for (int k = 0; k < count; ++k) line[k] = data[k] + ((above[k] + line[k - back]) >> 1);
        break;
    case kFilter_Paeth:
        for (int k = 0; k < count; ++k) line[k] = data[k] + Paeth(line[k - back], above[k], above[k - back]);
        break;
    case kFilter_AverageFirst:
        for (int k = 0; k < count; ++k) line[k] = data[k] + (line[k - back] >> 1);
        break;
    case kFilter_PaethFirst:
        for (int k = 0; k < count; ++k) line[k] = data[k] + Paeth(line[k - back], 0, 0);
        break;
    }
}

// The rest of a line that gets an alpha channel more: pixel by pixel, each made opaque; moves data past the line.
__forceinline void FilterRestWithAlpha(unsigned char* line, const unsigned char* above, const unsigned char*& data, int filter, unsigned int width,
                                       int fileChannels, int channels) {
    for (unsigned int i = width - 1; i >= 1; --i, line[fileChannels] = kOpaque, data += fileChannels, line += channels, above += channels) {
        for (int k = 0; k < fileChannels; ++k) {
            switch (filter) {
            case kFilter_None: line[k] = data[k]; break;
            case kFilter_Sub: line[k] = data[k] + line[k - channels]; break;
            case kFilter_Up: line[k] = data[k] + above[k]; break;
            case kFilter_Average: line[k] = data[k] + ((above[k] + line[k - channels]) >> 1); break;
            case kFilter_Paeth: line[k] = data[k] + Paeth(line[k - channels], above[k], above[k - channels]); break;
            case kFilter_AverageFirst: line[k] = data[k] + (line[k - channels] >> 1); break;
            case kFilter_PaethFirst: line[k] = data[k] + Paeth(line[k - channels], 0, 0); break;
            }
        }
    }
}

// Widens samples of 1, 2 or 4 bits (count of them) to a byte each, from the left.
__forceinline void WidenSamples(unsigned char* to, const unsigned char* from, int count, int depth, unsigned char scale) {
    int k;
    if (depth == 4) {
        for (k = count; k >= 2; k -= 2, ++from) {
            *to++ = scale * (*from >> 4);
            *to++ = scale * (*from & 0x0F);
        }
        if (k > 0) *to++ = scale * (*from >> 4);
    } else if (depth == 2) {
        for (k = count; k >= 4; k -= 4, ++from) {
            *to++ = scale * (*from >> 6);
            *to++ = scale * ((*from >> 4) & 0x03);
            *to++ = scale * ((*from >> 2) & 0x03);
            *to++ = scale * (*from & 0x03);
        }
        if (k > 0) *to++ = scale * (*from >> 6);
        if (k > 1) *to++ = scale * ((*from >> 4) & 0x03);
        if (k > 2) *to++ = scale * ((*from >> 2) & 0x03);
    } else if (depth == 1) {
        for (k = count; k >= 8; k -= 8, ++from) {
            *to++ = scale * (*from >> 7);
            *to++ = scale * ((*from >> 6) & 0x01);
            *to++ = scale * ((*from >> 5) & 0x01);
            *to++ = scale * ((*from >> 4) & 0x01);
            *to++ = scale * ((*from >> 3) & 0x01);
            *to++ = scale * ((*from >> 2) & 0x01);
            *to++ = scale * ((*from >> 1) & 0x01);
            *to++ = scale * (*from & 0x01);
        }
        if (k > 0) *to++ = scale * (*from >> 7);
        if (k > 1) *to++ = scale * ((*from >> 6) & 0x01);
        if (k > 2) *to++ = scale * ((*from >> 5) & 0x01);
        if (k > 3) *to++ = scale * ((*from >> 4) & 0x01);
        if (k > 4) *to++ = scale * ((*from >> 3) & 0x01);
        if (k > 5) *to++ = scale * ((*from >> 2) & 0x01);
        if (k > 6) *to++ = scale * ((*from >> 1) & 0x01);
    }
}

// Spreads the pixels of a line to one channel more, from the right, and makes them opaque.
__forceinline void AddAlpha(unsigned char* line, unsigned int width, int fileChannels) {
    if (fileChannels == 1) {
        for (int q = width - 1; q >= 0; --q) {
            line[q * 2 + 1] = kOpaque;
            line[q * 2 + 0] = line[q];
        }
    } else {
        for (int q = width - 1; q >= 0; --q) {
            line[q * 4 + 3] = kOpaque;
            line[q * 4 + 2] = line[q * 3 + 2];
            line[q * 4 + 1] = line[q * 3 + 1];
            line[q * 4 + 0] = line[q * 3 + 0];
        }
    }
}

}  // namespace

extern "C" int sub_1415d7330(Struct_1415d7330_png* png /* src: GUESS (high) */, const unsigned char* data /* src: GUESS (high) */,
                             unsigned int dataSize /* src: GUESS (high) */, int channels /* src: GUESS (high) */, unsigned int width /* src: GUESS (high) */,
                             unsigned int height /* src: GUESS (high) */, int depth /* src: GUESS (high) */, int color /* src: GUESS (high) */) {
    const Struct_1415d7330_source* source = png->header;
    const unsigned int stride = width * channels;  // src: GUESS (high)
    const int fileChannels = source->fileChannels;  // src: GUESS (high)

    png->pixels = (unsigned char*)game::Allocate(width * height * channels);
    if (!png->pixels)
        return 0;

    const unsigned int lineBytes = (fileChannels * width * depth + 7) >> 3;  // src: GUESS (high)
    const unsigned int neededSize = (lineBytes + 1) * height;  // src: GUESS (high)
    if (source->width == width && source->height == height) {
        if (dataSize != neededSize)
            return 0;
    } else if (dataSize < neededSize) {  // one pass of an interlaced picture
        return 0;
    }

    for (unsigned int row = 0; row < height; ++row) {  // src: GUESS (high)
        unsigned char* line = png->pixels + stride * row;  // src: GUESS (high)
        const unsigned char* above = line - stride;  // src: GUESS (high)
        int filter = *data++;  // src: GUESS (high)
        int filterBytes = fileChannels;  // src: GUESS (high)
        unsigned int lineWidth = width;  // src: GUESS (high)
        if (filter > kFilter_Paeth)
            return 0;

        if (depth < 8) {
            // Put the packed samples at the right end of the line, so they can be widened in place.
            line += width * channels - lineBytes;
            filterBytes = 1;
            lineWidth = lineBytes;
        }
        if (row == 0)
            filter = ByteTable_00010005[filter];

        FilterFirstPixel(line, above, data, filter, filterBytes);
        if (depth == 8) {
            if (fileChannels != channels)
                line[fileChannels] = kOpaque;
            data += fileChannels;
            line += channels;
            above += channels;
        } else {
            data += 1;
            line += 1;
            above += 1;
        }

        if (depth < 8 || fileChannels == channels) {
            const int count = (lineWidth - 1) * fileChannels;  // src: GUESS (high)
            FilterRest(line, above, data, filter, count, filterBytes);
            data += count;
        } else {
            FilterRestWithAlpha(line, above, data, filter, width, fileChannels, channels);
        }
    }

    if (depth < 8) {
        for (unsigned int row = 0; row < height; ++row) {  // src: GUESS (high)
            unsigned char* line = png->pixels + stride * row;  // src: GUESS (high)
            const unsigned char* packed = png->pixels + stride * row + width * channels - lineBytes;  // src: GUESS (high)
            const unsigned char scale = color == 0 ? Table_stbi_parse_png_file[depth] : 1;  // grey is stretched to 0..255
            WidenSamples(line, packed, width * fileChannels, depth, scale);
            if (fileChannels != channels)
                AddAlpha(png->pixels + stride * row, width, fileChannels);
        }
    }
    return 1;
}
