// name: DirectX::ScratchImage::GetImage  // src: GUESS (confidence: high) (DirectXTex: mip / item / slice lookup in the image table, 0x30-byte Image)
// sub_141021930: the image of one mip level of one array item (1D / 2D) or of one depth slice (3D); null when out of range.
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// ScratchImage fields this function reads; src: SHAPE (docs/naming.md)
struct ScratchImageView {
    unsigned char _pad_0[0x20];
    uint64_t depth;                     // 20
    uint64_t arraySize;                 // 28
    uint64_t mipLevels;                 // 30
    unsigned char _pad_38[0x8];
    int dimension;  // 40  2 = 1D, 3 = 2D, 4 = 3D texture
    unsigned char _pad_44[0x4];
    char* images;  // 48
};
static_assert(offsetof(ScratchImageView, images) == 0x48, "ScratchImageView layout");
const uint64_t kImageSize = 0x30;
}

extern "C" void* sub_141021930(const ScratchImageView* self, u64 mip, uint64_t item, u64 slice) {
    if (mip >= self->mipLevels)
        return nullptr;
    uint64_t index = 0;
    switch (self->dimension) {
    case 2:
    case 3:
        if (slice || item >= self->arraySize)
            return nullptr;
        index = self->mipLevels * item + mip;
        break;
    case 4: {
        if (item)
            return nullptr;
        // the slices of all mip levels lie one after the other; each level has half the slices of the one before
        uint64_t depth = self->depth;
        for (; mip; --mip) {
            index += depth;
            if (depth > 1)
                depth >>= 1;
        }
        if (slice >= depth)
            return nullptr;
        index += slice;
        break;
    }
    default:
        return nullptr;
    }
    return self->images + index * kImageSize;
}
