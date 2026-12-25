// name: png_do_write_interlace  // src: FO4_PDB (png_do_write_interlace)
// Keeps only the pixels of a row that belong to a pass of an interlaced image (Adam7); in the last pass that is the whole row.
#include "png_row.h"
#include "global_names.h"  // global names

extern "C" const unsigned DAT_141ab8120[7];  // the first pixel for each pass
extern "C" const unsigned DAT_141ab8140[7];  // and how far it is to the next
extern "C" void* crt_memcpy(void* to, const void* from, size_t size);  // 1415a97ec: memcpy

namespace {
constexpr int kLastPass = 6;

template <int kBits>
__forceinline void PackPixels(unsigned char* row, unsigned width, unsigned first, unsigned step) {
    constexpr int kPerByte = 8 / kBits;
    constexpr int kHighest = 8 - kBits;
    unsigned char* to = row;
    int shift = kHighest;
    int packed = 0;
    for (unsigned i = first; i < width; i += step) {
        const int place = kHighest - (int)(i % kPerByte) * kBits;
        packed |= (row[i / kPerByte] >> place & ((1 << kBits) - 1)) << shift;
        if (shift == 0) {
            *to++ = (unsigned char)packed;
            shift = kHighest;
            packed = 0;
        } else {
            shift -= kBits;
        }
    }
    if (shift != kHighest)
        *to = (unsigned char)packed;
}
}

extern "C" void sub_1411abc20(png::ReadRowInfo* info, unsigned char* row, int pass) {
    if (pass >= kLastPass)
        return;
    const unsigned first = kInt32_0_copy2[pass], step = kInt32_8[pass];
    switch (info->pixelDepth) {
    case 1:
        PackPixels<1>(row, info->width, first, step);
        break;
    case 2:
        PackPixels<2>(row, info->width, first, step);
        break;
    case 4:
        PackPixels<4>(row, info->width, first, step);
        break;
    default: {
        const size_t pixelBytes = info->pixelDepth >> 3;
        const unsigned width = info->width;
        unsigned char* to = row;
        for (unsigned i = first; i < width; i += step, to += pixelBytes) {
            const unsigned char* const from = row + i * pixelBytes;
            if (to != from)
                crt_memcpy(to, from, pixelBytes);
        }
        break;
    }
    }
    info->width = (info->width - 1 + step - first) / step;
    const unsigned depth = info->pixelDepth;
    info->rowBytes = depth >= 8 ? (depth >> 3) * info->width : (depth * info->width + 7) >> 3;
}
