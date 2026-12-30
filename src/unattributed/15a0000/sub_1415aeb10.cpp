// name: LZ4F_getFrameInfo  // src: GUESS (confidence: high) (Matches LZ4 frame API: checks decoder stage at dctx+0x24, copies 32-byte frame info, returns -12 whe)
// sub_1415aeb10 -- LZ4F_getFrameInfo(dctx, frameInfo, srcBuffer, srcSizePtr).
// dctx+0x24 is the decoder stage (<=1 means the frame header has not been decoded yet).
// The 32-byte frame-info block lives at the start of the dctx.
#include <emmintrin.h>
#include "skd_ints.h"

namespace {
// Struct_1415aeb10_dctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415aeb10_dctx {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x14];          // 10  src: SHAPE (embedded object: address only)
    unsigned int decodeStage;                 // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415aeb10_dctx) == 0x28, "Struct_1415aeb10_dctx layout");
}

extern "C" unsigned long long LZ4F_decompress(void* dctx, void* dst, void* dstSizePtr, const char* src, void* srcSizePtr, const void* opts);

extern "C" unsigned long long sub_1415aeb10(Struct_1415aeb10_dctx* dctx, __m128i* frameInfo, const void* srcBuffer,
                                            u64* srcSizePtr) {
    u64 dstSize = 0;  // src: GUESS (low) (scratch size passed to the decoder)
    unsigned long long hintSize;  // src: GUESS (low) (scratch size passed to the decoder)

    if (dctx->decodeStage > 1) {
        *srcSizePtr = 0;
        hintSize = 0;
        frameInfo[0] = _mm_loadu_si128((const __m128i*)dctx);
        frameInfo[1] = _mm_loadu_si128((const __m128i*)&dctx->unk10);
        return LZ4F_decompress(dctx, 0, &hintSize, 0, &dstSize, 0);
    }
    unsigned long long ret = LZ4F_decompress(dctx, 0, &dstSize, (const char*)srcBuffer, srcSizePtr, 0);  // src: GUESS (low) (decoder return code)
    if (dctx->decodeStage <= 1)
        return -12;  // frame header still incomplete
    frameInfo[0] = _mm_loadu_si128((const __m128i*)dctx);
    frameInfo[1] = _mm_loadu_si128((const __m128i*)&dctx->unk10);
    return ret;  // src: GUESS (low)
}
