// stb_png_raw.h -- stbi__create_png_image_raw of the PNG reader of stb_image (public domain / MIT; the algorithm only, written from
// retail's asm), for the copies of stb_image that retail has: it undoes the line filters (none, sub, up, average, Paeth) into a new
// picture of width x height pixels, adds an opaque alpha channel when one channel more is asked for than the file has, and widens
// samples of 1, 2 and 4 bits to bytes. Returns 0 for broken data, after naming the reason.
// The copies differ only in their tables, their Paeth function and the global that gets the reason of a failure, so those are
// parameters. Users: sub_1405788e0 (byte-identical to fk06/sub_1405a1cc0.cpp but for those).
#pragma once
#include "stb_png_interlace.h"

namespace stb_png {

// The PNG line filters, and two that stand for average and Paeth in the first line (stb_image's STBI__F_*).
enum : int {
    kFilterNone = 0,
    kFilterSub = 1,
    kFilterUp = 2,
    kFilterAverage = 3,
    kFilterPaeth = 4,
    kFilterAverageFirst = 5,
    kFilterPaethFirst = 6,
};
constexpr unsigned char kOpaque = 255;

// What a copy has of its own.
struct RawTables {
    const char** reason;                    // gets the reason of a failure (stbi__g_failure_reason)
    const unsigned char* firstRowFilter;    // stbi__first_row_filter[5]
    const unsigned char* depthScale;        // stbi__depth_scale_table[9]
    int (*paeth)(int left, int above, int aboveLeft);  // stbi__paeth (the loop that adds alpha has it inline)
};

// The Paeth predictor as retail has it inline in the loop that adds alpha.
static __forceinline int PaethInline(int left, int above, int aboveLeft) {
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
static __forceinline void FilterFirstPixel(const RawTables& tables, unsigned char* line, const unsigned char* above, const unsigned char* data,
                                           int filter, int bytes) {
    for (int k = 0; k < bytes; ++k) {
        switch (filter) {
        case kFilterNone:         line[k] = data[k]; break;
        case kFilterSub:          line[k] = data[k]; break;
        case kFilterUp:           line[k] = (unsigned char)(data[k] + above[k]); break;
        case kFilterAverage:      line[k] = (unsigned char)(data[k] + (above[k] >> 1)); break;
        case kFilterPaeth:        line[k] = (unsigned char)(data[k] + tables.paeth(0, above[k], 0)); break;
        case kFilterAverageFirst: line[k] = data[k]; break;
        case kFilterPaethFirst:   line[k] = data[k]; break;
        }
    }
}

// The rest of a line when it gets as many channels as the file has: count bytes, the pixel to the left is back bytes.
static __forceinline void FilterRest(const RawTables& tables, unsigned char* line, const unsigned char* above, const unsigned char* data, int filter,
                                     int count, int back) {
    switch (filter) {
    case kFilterNone:
        crt_memcpy(line, data, count);
        break;
    case kFilterSub:
        for (int k = 0; k < count; ++k) line[k] = (unsigned char)(data[k] + line[k - back]);
        break;
    case kFilterUp:
        for (int k = 0; k < count; ++k) line[k] = (unsigned char)(data[k] + above[k]);
        break;
    case kFilterAverage:
        for (int k = 0; k < count; ++k) line[k] = (unsigned char)(data[k] + ((above[k] + line[k - back]) >> 1));
        break;
    case kFilterPaeth:
        for (int k = 0; k < count; ++k) line[k] = (unsigned char)(data[k] + tables.paeth(line[k - back], above[k], above[k - back]));
        break;
    case kFilterAverageFirst:
        for (int k = 0; k < count; ++k) line[k] = (unsigned char)(data[k] + (line[k - back] >> 1));
        break;
    case kFilterPaethFirst:
        for (int k = 0; k < count; ++k) line[k] = (unsigned char)(data[k] + line[k - back]);  // Paeth of (left, 0, 0) is left
        break;
    }
}

// The rest of a line that gets an alpha channel more: pixel by pixel, each made opaque; moves data past the line.
static __forceinline void FilterRestWithAlpha(unsigned char* line, const unsigned char* above, const unsigned char*& data, int filter, unsigned int width,
                                              int fileChannels, int channels) {
    for (unsigned int i = width - 1; i >= 1; --i, line[fileChannels] = kOpaque, data += fileChannels, line += channels, above += channels) {
        for (int k = 0; k < fileChannels; ++k) {
            switch (filter) {
            case kFilterNone:         line[k] = data[k]; break;
            case kFilterSub:          line[k] = (unsigned char)(data[k] + line[k - channels]); break;
            case kFilterUp:           line[k] = (unsigned char)(data[k] + above[k]); break;
            case kFilterAverage:      line[k] = (unsigned char)(data[k] + ((above[k] + line[k - channels]) >> 1)); break;
            case kFilterPaeth:        line[k] = (unsigned char)(data[k] + PaethInline(line[k - channels], above[k], above[k - channels])); break;
            case kFilterAverageFirst: line[k] = (unsigned char)(data[k] + (line[k - channels] >> 1)); break;
            case kFilterPaethFirst:   line[k] = (unsigned char)(data[k] + line[k - channels]); break;
            }
        }
    }
}

// Widens samples of 1, 2 or 4 bits (count of them) to a byte each, from the left.
static __forceinline void WidenSamples(unsigned char* to, const unsigned char* from, int count, int depth, unsigned char scale) {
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
static __forceinline void AddAlpha(unsigned char* line, unsigned int width, int fileChannels) {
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

static __forceinline int Fail(const RawTables& tables, const char* reason) {
    *tables.reason = reason;
    return 0;
}

static __forceinline int CreateImageRaw(const RawTables& tables, Png* png, const unsigned char* data, unsigned int dataSize, int channels,
                                        unsigned int width, unsigned int height, int depth, int color) {
    const Context* source = png->s;
    const unsigned int stride = width * channels;
    const int fileChannels = source->img_n;

    png->out = (unsigned char*)game::Allocate(stride * height);
    if (!png->out)
        return Fail(tables, "outofmem");

    const unsigned int lineBytes = (fileChannels * width * depth + 7) >> 3;
    const unsigned int neededSize = (lineBytes + 1) * height;
    if (source->img_x == width && source->img_y == height) {
        if (dataSize != neededSize)
            return Fail(tables, "not enough pixels");
    } else if (dataSize < neededSize) {  // one pass of an interlaced picture
        return Fail(tables, "not enough pixels");
    }

    for (unsigned int row = 0; row < height; ++row) {
        unsigned char* line = png->out + stride * row;
        const unsigned char* above = line - stride;
        int filter = *data++;
        int filterBytes = fileChannels;
        unsigned int lineWidth = width;
        if (filter > kFilterPaeth)
            return Fail(tables, "invalid filter");

        if (depth < 8) {
            // Put the packed samples at the right end of the line, so they can be widened in place (the line above stays where it
            // was: stb_image's prior-line bug of those versions).
            line += stride - lineBytes;
            filterBytes = 1;
            lineWidth = lineBytes;
        }
        if (row == 0)
            filter = tables.firstRowFilter[filter];

        FilterFirstPixel(tables, line, above, data, filter, filterBytes);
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
            const int count = (lineWidth - 1) * fileChannels;
            FilterRest(tables, line, above, data, filter, count, filterBytes);
            data += count;
        } else {
            FilterRestWithAlpha(line, above, data, filter, width, fileChannels, channels);
        }
    }

    if (depth < 8) {
        for (unsigned int row = 0; row < height; ++row) {
            unsigned char* line = png->out + stride * row;
            const unsigned char* packed = line + stride - lineBytes;
            const unsigned char scale = color == 0 ? tables.depthScale[depth] : 1;  // grey is stretched to 0..255
            WidenSamples(line, packed, width * fileChannels, depth, scale);
            if (fileChannels != channels)
                AddAlpha(png->out + stride * row, width, fileChannels);
        }
    }
    return 1;
}

}  // namespace stb_png
