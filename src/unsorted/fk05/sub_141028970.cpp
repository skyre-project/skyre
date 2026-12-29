// name: DecompressBCImage  // src: GUESS (confidence: medium) (BC1-BC7 block decoders dispatched per format, HRESULT-style error returns, DirectXTex-like Decompres)
// Decompresses BC1-BC7 block-compressed image data into an uncompressed destination image.
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>

extern "C" unsigned long long GetDXGIFormatBitsPerPixel_202b0(int fmt);  // 1410202b0
extern "C" bool DirectX_StoreScanline(void* pDestination, unsigned long long outSize, int format, const void*, unsigned long long count);  // 14102e270
extern "C" void DirectX_ConvertScanline(float (*px)[4], long long count, int fmtDst, int fmtSrc, unsigned flags);  // 141030120
extern "C" void DirectX_DecodeBC1_Thunk(__int64 aw1, __int64 aw2);  // 141033de0
extern "C" void DecodeBC2Block(__m128* dst, const uint32_t* src);  // 141033df0
extern "C" void DecodeBC3Block(void* dst, const void* src);  // 141034120
extern "C" void DirectX_D3DXDecodeBC4U_38b70(char* texels, unsigned long long* block);  // 141038b70
extern "C" void DirectX_D3DXDecodeBC4S(char* texels, unsigned long long* block);  // 141038be0
extern "C" void DirectX_D3DXDecodeBC4U_38c50(__m128* dst, const uint64_t* src);  // 141038c50
extern "C" void DecompressBC5Block(void* dst, const void* src);  // 141038d10
extern "C" void sub_141043dd0(char* a, char* b);
extern "C" void sub_141043df0(void* dst, const void* src);
extern "C" void sub_141043e10(char* a, char* b);

namespace {
struct Image {
    size_t width;
    size_t height;
    int format;
    int pad;
    size_t rowPitch;
    size_t slicePitch;
    uint8_t* pixels;
};

typedef void (*BCDecompressFn)(void* dst, const void* src);
}  // namespace

extern "C" long sub_141028970(const Image* cImage, const Image* result) {
    if (!cImage->pixels || !result->pixels)
        return 0x80004003L;

    if ((cImage->width & 3) != 0 && (cImage->width - 1) > 1)
        return 0x80070057L;

    if ((cImage->height & 3) != 0 && (cImage->height - 1) > 1)
        return 0x80070057L;

    int fmt = result->format;
    size_t dbpp = GetDXGIFormatBitsPerPixel_202b0(fmt);
    if (!dbpp)
        return 0x80004005L;

    if (dbpp < 8)
        return 0x80070032L;

    size_t outBpp = (dbpp + 7) >> 3;
    uint8_t* pDest = result->pixels;
    if (!pDest)
        return 0x80004003L;

    int cformat = cImage->format;
    switch (cformat) {
    case 0x46:
        cformat = 0x47;
        break;
    case 0x49:
        cformat = 0x4A;
        break;
    case 0x4C:
        cformat = 0x4D;
        break;
    case 0x4F:
        cformat = 0x50;
        break;
    case 0x52:
        cformat = 0x53;
        break;
    case 0x5E:
        cformat = 0x5F;
        break;
    case 0x61:
        cformat = 0x62;
        break;
    default:
        break;
    }

    BCDecompressFn pfn;
    size_t blockSize;
    switch (cformat) {
    case 0x47:
    case 0x48:
        pfn = reinterpret_cast<BCDecompressFn>(&DirectX_DecodeBC1_Thunk);
        blockSize = 8;
        break;
    case 0x4A:
    case 0x4B:
        pfn = reinterpret_cast<BCDecompressFn>(&DecodeBC2Block);
        blockSize = 16;
        break;
    case 0x4D:
    case 0x4E:
        pfn = &DecodeBC3Block;
        blockSize = 16;
        break;
    case 0x50:
        pfn = reinterpret_cast<BCDecompressFn>(&DirectX_D3DXDecodeBC4U_38b70);
        blockSize = 8;
        break;
    case 0x51:
        pfn = reinterpret_cast<BCDecompressFn>(&DirectX_D3DXDecodeBC4S);
        blockSize = 8;
        break;
    case 0x53:
        pfn = reinterpret_cast<BCDecompressFn>(&DirectX_D3DXDecodeBC4U_38c50);
        blockSize = 16;
        break;
    case 0x54:
        pfn = &DecompressBC5Block;
        blockSize = 16;
        break;
    case 0x5F:
        pfn = reinterpret_cast<BCDecompressFn>(&sub_141043dd0);
        blockSize = 16;
        break;
    case 0x60:
        pfn = &sub_141043df0;
        blockSize = 16;
        break;
    case 0x62:
    case 0x63:
        pfn = reinterpret_cast<BCDecompressFn>(&sub_141043e10);
        blockSize = 16;
        break;
    default:
        return 0x80070032L;
    }

    uint8_t* pSrc = cImage->pixels;
    size_t pitch = result->rowPitch;
    for (size_t h = 0; h < cImage->height; h += 4) {
        const uint8_t* sptr = pSrc;
        uint8_t* dptr = pDest;
        for (size_t count = 0; count < cImage->rowPitch; count += blockSize, sptr += blockSize, dptr += outBpp * 4) {
            float temp[16][4];
            pfn(temp, sptr);
            DirectX_ConvertScanline(temp, 16, fmt, cformat, 0);

            if (!DirectX_StoreScanline(dptr, pitch, fmt, &temp[0], 4))
                return 0x80004005L;

            if (result->height > 1) {
                if (!DirectX_StoreScanline(dptr + pitch, pitch, fmt, &temp[4], 4))
                    return 0x80004005L;

                if (result->height > 2) {
                    if (!DirectX_StoreScanline(dptr + pitch * 2, pitch, fmt, &temp[8], 4))
                        return 0x80004005L;

                    if (!DirectX_StoreScanline(dptr + pitch * 3, pitch, fmt, &temp[12], 4))
                        return 0x80004005L;
                }
            }
        }
        pSrc += cImage->rowPitch;
        pDest += pitch * 4;
    }

    return 0;
}
