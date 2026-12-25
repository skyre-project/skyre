// name: GImage_ReorderDDSChannels  // src: GUESS (confidence: medium) (puts the colour channels of a 24-bit or 32-bit image into red, green, blue, alpha by the file's masks)
// sub_140e6a740: swizzles 24-bit RGB / 32-bit RGBA texture mipmap channels according to bitmask shifts
#include <stdint.h>

extern "C" unsigned int ComputeTextureImageSize(unsigned int format, unsigned int width, unsigned int height);  // 140e6a670

namespace {
struct ImageDesc {
    char pad00[0x10];
    unsigned int format;                // +0x10
    unsigned int width;                 // +0x14
    unsigned int height;                // +0x18
    unsigned int pitch;                 // +0x1C
    uint8_t* data;                      // +0x20
    unsigned int dataSize;              // +0x28
    unsigned int mipCount;              // +0x2C
};

struct ChannelMasks {
    unsigned int pad00;                 // +0x00
    unsigned int rMask;                 // +0x04
    unsigned int gMask;                 // +0x08
    unsigned int bMask;                 // +0x0C
    unsigned int aMask;                 // +0x10
    uint8_t hasAlpha;                   // +0x14
};

__forceinline uint8_t MaskToShift(unsigned int mask) {
    if (!mask)
        return 0;
    uint8_t shift = 0;
    if ((mask & 0xFFFFFF) == 0) {
        mask >>= 24;
        shift = 24;
    } else if ((mask & 0xFFFF) == 0) {
        mask >>= 16;
        shift = 16;
    } else if ((mask & 0xFF) == 0) {
        mask >>= 8;
        shift = 8;
    }
    while ((mask & 1) == 0) {
        mask >>= 1;
        ++shift;
    }
    return shift;
}

__forceinline uint8_t* GetMipLevel(
    const ImageDesc* img,
    unsigned int level,
    unsigned int* outWidth,
    unsigned int* outHeight,
    unsigned int* outPitch) {
    if (level > img->mipCount)
        return nullptr;

    uint8_t* ptr = img->data;
    unsigned int w = img->width;
    unsigned int h = img->height;
    unsigned int p = img->pitch;

    if (level == 0) {
        *outWidth = w;
        *outHeight = h;
        *outPitch = p;
        return ptr;
    }

    *outWidth = w;
    *outHeight = h;
    for (unsigned int i = level; i != 0; --i) {
        ptr += ComputeTextureImageSize(img->format, w, h);
        w >>= 1;
        if (w < 1)
            w = 1;
        h >>= 1;
        if (h < 1)
            h = 1;
        p >>= 1;
    }
    *outPitch = p;
    *outWidth = w;
    *outHeight = h;

    if (ptr >= img->data + img->dataSize)
        return nullptr;
    return ptr;
}
}  // namespace

extern "C" bool sub_140e6a740(ImageDesc* img, const ChannelMasks* masks) {
    unsigned int fmt = img->format;
    if (fmt - 10 <= 2 || fmt - 1 > 1)
        return true;

    uint8_t rShift = MaskToShift(masks->rMask);
    uint8_t gShift = MaskToShift(masks->gMask);
    uint8_t bShift = MaskToShift(masks->bMask);
    uint8_t aShift = MaskToShift(masks->aMask);

    for (unsigned int mip = 0; mip < img->mipCount; ++mip) {
        unsigned int pitch;
        unsigned int height;
        unsigned int width;
        uint8_t* mipData = GetMipLevel(img, mip, &width, &height, &pitch);
        if (!mipData)
            return false;

        for (unsigned int y = 0; y < height; ++y) {
            unsigned int curFmt = img->format;
            uint8_t* row = mipData + y * pitch;
            if (curFmt == 2) {
                unsigned int rowBytes = width * 3;
                for (unsigned int x = 0; x < rowBytes; x += 3) {
                    unsigned int px = row[x] | ((row[x + 1] | (row[x + 2] << 8)) << 8);
                    row[x + 2] = px >> bShift;
                    row[x] = px >> rShift;
                    row[x + 1] = px >> gShift;
                }
            } else if (curFmt == 1) {
                unsigned int rowBytes = width * 4;
                for (unsigned int x = 0; x < rowBytes; x += 4) {
                    unsigned int px = row[x] | ((row[x + 1] | ((row[x + 2] | (row[x + 3] << 8)) << 8)) << 8);
                    row[x + 2] = px >> bShift;
                    row[x + 1] = px >> gShift;
                    row[x] = px >> rShift;
                    if (masks->hasAlpha)
                        row[x + 3] = px >> aShift;
                    else
                        row[x + 3] = 0xFF;
                }
            }
        }
    }
    return true;
}
