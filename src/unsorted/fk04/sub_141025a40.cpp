// name: EncodeTGAHeader  // src: GUESS (confidence: medium) (fills TGA header from texture metadata, sets conv flags, returns E_NOTIMPL-style HRESULT 0x80070032 )
// sub_141025a40: fills an 18-byte TGA header and conversion flags from a texture metadata descriptor
#include <stdint.h>
#include <string.h>

namespace {
#pragma pack(push, 1)
struct TGAHeader {
    uint8_t idLength;
    uint8_t colorMapType;
    uint8_t imageType;
    uint16_t colorMapFirst;
    uint16_t colorMapLength;
    uint8_t colorMapSize;
    uint16_t xOrigin;
    uint16_t yOrigin;
    uint16_t width;
    uint16_t height;
    uint8_t bpp;
    uint8_t descriptor;
};
#pragma pack(pop)

struct TexMetadata {
    size_t width;
    size_t height;
    uint32_t format;
};
}

extern "C" int32_t sub_141025a40(const TexMetadata* meta, TGAHeader* hdr, uint32_t* flags) {
    memset(hdr, 0, sizeof(TGAHeader));
    if (meta->width > 0xFFFFu || meta->height > 0xFFFFu)
        return (int32_t)0x80070032u;

    hdr->width = (uint16_t)meta->width;
    hdr->height = (uint16_t)meta->height;

    switch (meta->format) {
    case 28:
    case 29:
        hdr->imageType = 2;
        hdr->bpp = 0x20;
        hdr->descriptor = 0x28;
        *flags |= 0x10000u;
        break;
    case 87:
    case 91:
        hdr->imageType = 2;
        hdr->bpp = 0x20;
        hdr->descriptor = 0x28;
        break;
    case 88:
    case 93:
        hdr->imageType = 2;
        hdr->bpp = 0x18;
        hdr->descriptor = 0x20;
        *flags |= 0x20000u;
        break;
    case 61:
    case 65:
        hdr->imageType = 3;
        hdr->bpp = 0x08;
        hdr->descriptor = 0x20;
        break;
    case 86:
        hdr->imageType = 2;
        hdr->bpp = 0x10;
        hdr->descriptor = 0x21;
        break;
    default:
        return (int32_t)0x80070032u;
    }

    return 0;
}
