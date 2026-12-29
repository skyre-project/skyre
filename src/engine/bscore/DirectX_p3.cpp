// DirectX: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DirectX.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with DirectX.cpp.
#include "types/DirectX.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" bool DirectX_LoadScanline(void* outBuf, unsigned long long width, const void* inBuf, unsigned long long rowPitch, int format);
// 14102c9d0
namespace {

struct Image {
    size_t width;                       // +0x00
    size_t height;                      // +0x08
    int format;                         // +0x10
    int pad14;                          // +0x14
    size_t rowPitch;                    // +0x18
    size_t slicePitch;                  // +0x20
    uint8_t* pixels;                    // +0x28
};

struct AlignedBufferGuard {
    __m128* p;  // src: GUESS (medium)
    __forceinline AlignedBufferGuard(size_t bytes /* src: GUESS (medium) */) {
        // lazily initialise the global memory manager on first use
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        p = (__m128*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0x10u, true);
    }
    __forceinline ~AlignedBufferGuard() {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(p, true);
        }
    }
};

}

// sub_141029470  name: DirectX::_ComputeMSE  // src: FO4_PDB (DirectX::_ComputeMSE, confidence: high; stands at the same place in 1 paired function; 2 neighbours of the same source file paired; size 1.0; callees same 2, other 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141029470: computes mean squared error between two images across scanlines using a 16-byte aligned scratch buffer.
// static
unsigned int DirectX::_ComputeMSE(void* img1__p, void* img2__p, float* outMse /* src: GUESS (medium) */, void* outMseV__p) {
    SKD_FN(141029470);
    const Image* img1 /* src: GUESS (medium) */ = (const Image*)img1__p;
    const Image* img2 /* src: GUESS (medium) */ = (const Image*)img2__p;
    __m128* outMseV /* src: GUESS (medium) */ = (__m128*)outMseV__p;
    // 0x80004003 = E_POINTER: one of the source images has no pixel data
    if (!img1->pixels || !img2->pixels) {
        return 0x80004003u;
    }

    size_t width = img1->width;  // src: GUESS (medium)
    AlignedBufferGuard buf(width << 5);
    __m128* scratch = buf.p;  // src: GUESS (medium)
    // 0x8007000E = E_OUTOFMEMORY: scratch allocation failed
    if (!scratch) {
        return 0x8007000Eu;
    }

    const uint8_t* leftRow = img1->pixels;  // src: GUESS (medium)
    size_t pitch1 = img1->rowPitch;  // src: GUESS (medium)
    const uint8_t* rightRow = img2->pixels;  // src: GUESS (medium)
    size_t pitch2 = img2->rowPitch;  // src: GUESS (medium)

    __m128 acc = _mm_setzero_ps();  // src: GUESS (medium)
    unsigned int hr = 0;  // src: GUESS (medium)
    size_t y = 0;  // src: GUESS (high)
    size_t height = img1->height;  // src: GUESS (medium)
    if (height) {
        for (;;) {
            __m128* cur = scratch;  // src: GUESS (medium)
            // 0x80004005 = E_FAIL: row conversion of either image failed
            if (!DirectX_LoadScanline(scratch, width, leftRow, pitch1, img1->format) ||
                !DirectX_LoadScanline(scratch + width, width, rightRow, pitch2, img2->format)) {
                hr = 0x80004005u;
                break;
            }
            if (width) {
                size_t count = width;  // src: GUESS (high)
                do {
                    __m128 diff = _mm_sub_ps(*cur, cur[width]);  // src: GUESS (medium)
                    acc = _mm_add_ps(acc, _mm_mul_ps(diff, diff));
                    ++cur;
                    --count;
                } while (count);
            }
            leftRow += pitch1;
            rightRow += pitch2;
            ++y;
            height = img1->height;
            if (y >= height) {
                goto finish;
            }
        }
    } else {
    finish:
        // average the accumulated squared error over all pixels, then horizontally sum the lanes
        float total = img1->width * height;  // src: GUESS (medium)
        __m128 vTotal = _mm_set_ss(total);  // src: GUESS (medium)
        vTotal = _mm_shuffle_ps(vTotal, vTotal, 0);
        acc = _mm_div_ps(acc, vTotal);
        __m128 zLane = _mm_shuffle_ps(acc, acc, 0xAA);  // src: GUESS (low)
        __m128 wLane = _mm_shuffle_ps(acc, acc, 0xFF);  // src: GUESS (low)
        __m128 yLane = _mm_shuffle_ps(acc, acc, 0x55);  // src: GUESS (low)
        if (outMseV) {
            *outMseV = acc;
        }
        __m128 sum = _mm_add_ss(yLane, acc);  // src: GUESS (medium)
        sum = _mm_add_ss(sum, zLane);
        sum = _mm_add_ss(sum, wLane);
        *outMse = _mm_cvtss_f32(sum);
    }

    return hr;
}
