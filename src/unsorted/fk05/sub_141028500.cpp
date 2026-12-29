// name: CompressBC_SingleThread  // src: GUESS (confidence: high) (DirectXTex BC compression loop over 4x4 blocks, switches on BC target format, calls per-format encod)
// sub_141028500: DirectXTex _CompressBC single-threaded 4x4 block compression loop
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>

namespace {
struct Float4 {
    float v[4];
};

struct Image {
    size_t width;                       // +0x00
    size_t height;                      // +0x08
    int format;                         // +0x10
    size_t rowPitch;                    // +0x18
    size_t slicePitch;                  // +0x20
    uint8_t* pixels;                    // +0x28
};
}  // namespace

extern "C" unsigned long long GetDXGIFormatBitsPerPixel_202b0(int fmt);  // 1410202b0
extern "C" bool DirectX_LoadScanline(void* a1, unsigned long long a2, const void* a3, unsigned long long a4, int a5);  // 14102c9d0
extern "C" void DirectX_ConvertScanline(float (*px)[4], long long count, int fmtDst, int fmtSrc, unsigned flags);  // 141030120
extern "C" unsigned long long CompressBlock_AlphaErrorDiffusion(void* pBC, const void* pColor, float alphaRef, unsigned int flags);  // 141034590
extern "C" void DirectX_D3DXEncodeBC2(uint8_t* pBC, const __m128* pColor, uint32_t flags);  // 141034da0
extern "C" void DirectX_D3DXEncodeBC3(uint8_t* pBC, const Float4* pColor, uint32_t flags);  // 1410351c0
extern "C" long long DirectX_D3DXEncodeBC4U(long long* self, void* colors);  // 141038dd0
extern "C" long long DirectX_D3DXEncodeBC4S(unsigned long long* self, const void* src);  // 141038ec0
extern "C" long long DirectX_D3DXEncodeBC5U(unsigned long long* blocks, __m128* texels);  // 141038fb0
extern "C" long long DirectX_D3DXEncodeBC5S(unsigned long long* blocks, __m128* texels);  // 141039160
extern "C" void sub_141043e30(char* a, char* b);
extern "C" void sub_141043e40(char* a, char* b);
extern "C" void BC7_Encode_Thunk(__int64 aw1, __int64 aw2);  // 141043e50

typedef void (*BC_ENCODE)(uint8_t* pBC, const __m128* pColor, uint32_t flags);

extern "C" long sub_141028500(const Image* image, const Image* result, uint32_t bcflags, float alphaRef, bool srgb) {
    if (!image->pixels || !result->pixels)
        return 0x80004003L;

    int format = image->format;
    size_t sbpp = GetDXGIFormatBitsPerPixel_202b0(format);
    if (!sbpp)
        return 0x80004005L;

    if (sbpp < 8)
        return 0x80070032L;

    uint8_t* pDest = result->pixels;
    size_t bytespp = (sbpp + 7) >> 3;

    BC_ENCODE pfEncode;
    size_t blocksize;

    switch (result->format) {
    case 71:
    case 72:
        pfEncode = nullptr;
        blocksize = 8;
        break;
    case 74:
    case 75:
        pfEncode = &DirectX_D3DXEncodeBC2;
        blocksize = 16;
        break;
    case 77:
    case 78:
        pfEncode = reinterpret_cast<BC_ENCODE>(&DirectX_D3DXEncodeBC3);
        blocksize = 16;
        break;
    case 80:
        pfEncode = reinterpret_cast<BC_ENCODE>(&DirectX_D3DXEncodeBC4U);
        blocksize = 8;
        break;
    case 81:
        pfEncode = reinterpret_cast<BC_ENCODE>(&DirectX_D3DXEncodeBC4S);
        blocksize = 8;
        break;
    case 83:
        pfEncode = reinterpret_cast<BC_ENCODE>(&DirectX_D3DXEncodeBC5U);
        blocksize = 16;
        break;
    case 84:
        pfEncode = reinterpret_cast<BC_ENCODE>(&DirectX_D3DXEncodeBC5S);
        blocksize = 16;
        break;
    case 95:
        pfEncode = reinterpret_cast<BC_ENCODE>(&sub_141043e30);
        blocksize = 16;
        break;
    case 96:
        pfEncode = reinterpret_cast<BC_ENCODE>(&sub_141043e40);
        blocksize = 16;
        break;
    case 98:
    case 99:
        pfEncode = reinterpret_cast<BC_ENCODE>(&BC7_Encode_Thunk);
        blocksize = 16;
        break;
    default:
        return 0x80070032L;
    }

    const uint8_t* pSrc = image->pixels;
    const size_t rowPitch = image->rowPitch;

    for (size_t h = 0; h < image->height; h += 4) {
        const uint8_t* sptr = pSrc;
        uint8_t* dptr = pDest;

        for (size_t count = 0; count < rowPitch; count += bytespp * 4) {
            __m128 color[16];

            if (!DirectX_LoadScanline(&color[0], 4, sptr, rowPitch, format))
                return 0x80004005L;

            if (image->height > 1) {
                if (!DirectX_LoadScanline(&color[4], 4, sptr + rowPitch, rowPitch, format))
                    return 0x80004005L;

                if (image->height > 2) {
                    if (!DirectX_LoadScanline(&color[8], 4, sptr + rowPitch * 2, rowPitch, format))
                        return 0x80004005L;

                    if (!DirectX_LoadScanline(&color[12], 4, sptr + rowPitch * 2 + rowPitch, rowPitch, format))
                        return 0x80004005L;
                }
            }

            if (srgb) {
                size_t u = image->width;
                size_t pos[4] = {0, 0, 0, 1};
                if (u < 4) {
                    size_t t = image->height;
                    for (size_t j = 0; j < t && j < 4; ++j) {
                        for (size_t i = u; i < 4; ++i) {
                            color[j * 4 + i] = color[j * 4 + pos[i]];
                        }
                    }
                }

                size_t v = image->height;
                if (v < 4) {
                    for (size_t i = v; i < 4; ++i) {
                        size_t srcRow = pos[i] * 4;
                        color[i * 4 + 0] = color[srcRow + 0];
                        color[i * 4 + 1] = color[srcRow + 1];
                        color[i * 4 + 2] = color[srcRow + 2];
                        color[i * 4 + 3] = color[srcRow + 3];
                    }
                }
            }

            DirectX_ConvertScanline(reinterpret_cast<float(*)[4]>(color), 16, result->format, format, 0);

            if (pfEncode)
                pfEncode(dptr, color, bcflags);
            else
                CompressBlock_AlphaErrorDiffusion(dptr, color, alphaRef, bcflags);

            dptr += blocksize;
            sptr += bytespp * 4;
        }

        pDest += result->rowPitch;
        pSrc += rowPitch * 4;
    }

    return 0;
}
