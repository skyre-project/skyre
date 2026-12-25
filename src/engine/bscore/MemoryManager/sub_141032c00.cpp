// name: DirectX::_Generate3DMipsBoxFilter  // src: GUESS (confidence: high) (DirectXTex; sub_141031b10 calls it for the box filter)
// Fills in the smaller levels of a texture with depth: every pixel is the mean of eight of the level before.
#include <intrin.h>
#include "texture_file.h"

using namespace texture;

extern "C" void* DirectX_ScratchImage_GetImage(const void* image, unsigned long long mip, unsigned long long item, unsigned long long slice);  // 141021930: ScratchImage::GetImage
extern "C" bool DirectX_LoadScanline(void* pixels, unsigned long long count, const void* source, unsigned long long size, int format);  // 14102c9d0: _LoadScanline
extern "C" bool DirectX_StoreScanline(void* target, unsigned long long size, int format, const void* pixels, unsigned long long count);  // 14102e270: _StoreScanline

namespace {
struct Rows {
    __m128* memory;

    __forceinline explicit Rows(size_t bytes) : memory((__m128*)MemoryManager_Allocate_size_align_aligned(game::Memory(), bytes, 16, true)) {}
    __forceinline ~Rows() {
        if (memory)
            game::Memory()->Deallocate(memory, true);
    }
};
struct Reader {
    const uint8_t* place;
    size_t pitch;
    int format;

    __forceinline explicit Reader(const Image* image) : place(image->pixels), pitch(image->rowPitch), format(image->format) {}
    __forceinline bool Read(__m128* pixels, size_t count) {
        if (!DirectX_LoadScanline(pixels, count, place, pitch, format))
            return false;
        place += pitch;
        return true;
    }
};
__forceinline size_t Half(size_t size) { return size > 1 ? size >> 1 : size; }
}

extern "C" HRESULT sub_141032c00(size_t depth, size_t levels, const ScratchImage* chain) {
    if (!depth || !chain->images)
        return E_INVALIDARG;
    size_t width = chain->metadata.width;
    size_t height = chain->metadata.height;
    const Rows rows(width * 5 * sizeof(__m128));
    if (!rows.memory)
        return E_OUTOFMEMORY;
    __m128* const target = rows.memory;
    // Two rows of two slices, and the same one pixel on.
    __m128 *a = target + width, *b = target + 2 * width, *c = target + 3 * width, *d = target + 4 * width;
    __m128 *nextA = a + 1, *nextB = b + 1, *nextC = c + 1, *nextD = d + 1;
    __m128 *const firstC = c, *const firstD = d;
    for (size_t level = 1; level < levels; ++level) {
        // With a single row or column the same pixels count twice.
        if (height == 1) {
            a = firstC;
            b = firstD;
        }
        if (width == 1) {
            nextA = a;
            nextB = b;
            nextC = c;
            nextD = d;
        }
        const size_t halfWidth = width >> 1, halfHeight = height >> 1;
        if (depth > 1) {
            for (size_t slice = 0; slice < depth; slice += 2) {
                const Image* first = (const Image*)DirectX_ScratchImage_GetImage(chain, level - 1, 0, slice);
                const Image* second = (const Image*)DirectX_ScratchImage_GetImage(chain, level - 1, 0, slice + 1);
                const Image* result = (const Image*)DirectX_ScratchImage_GetImage(chain, level, 0, slice >> 1);
                if (!first || !second || !result)
                    return E_POINTER;
                Reader firstReader(first), secondReader(second);
                uint8_t* to = result->pixels;
                for (size_t y = 0; y < halfHeight; ++y, to += result->rowPitch) {
                    if (!firstReader.Read(a, width) || (a != b && !firstReader.Read(b, width)) || (a != c && !secondReader.Read(c, width)) || (a != d && c != d && !secondReader.Read(d, width)))
                        return E_FAIL;
                    for (size_t x = 0; x < halfWidth; ++x) {
                        __m128 sum = _mm_add_ps(_mm_add_ps(_mm_add_ps(a[2 * x], b[2 * x]), nextA[2 * x]), nextB[2 * x]);
                        sum = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_add_ps(sum, c[2 * x]), d[2 * x]), nextC[2 * x]), nextD[2 * x]);
                        target[x] = _mm_mul_ps(sum, _mm_set1_ps(0.125f));
                    }
                    if (!DirectX_StoreScanline(to, result->rowPitch, result->format, target, halfWidth))
                        return E_FAIL;
                }
            }
        } else {
            const Image* source = (const Image*)DirectX_ScratchImage_GetImage(chain, level - 1, 0, 0);
            const Image* result = (const Image*)DirectX_ScratchImage_GetImage(chain, level, 0, 0);
            if (!source || !result)
                return E_POINTER;
            Reader reader(source);
            uint8_t* to = result->pixels;
            for (size_t y = 0; y < halfHeight; ++y, to += result->rowPitch) {
                if (!reader.Read(a, width) || (a != b && !reader.Read(b, width)))
                    return E_FAIL;
                for (size_t x = 0; x < halfWidth; ++x) {
                    const __m128 sum = _mm_add_ps(_mm_add_ps(_mm_add_ps(a[2 * x], b[2 * x]), nextA[2 * x]), nextB[2 * x]);
                    target[x] = _mm_mul_ps(sum, _mm_set1_ps(0.25f));
                }
                if (!DirectX_StoreScanline(to, result->rowPitch, result->format, target, halfWidth))
                    return E_FAIL;
            }
        }
        height = Half(height);
        width = Half(width);
        depth = Half(depth);
    }
    return S_OK;
}
