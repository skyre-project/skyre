// name: UnpackQuantized8BitToFloat  // src: GUESS (confidence: medium) (converts uint8 src via min/max scale into strided float dst, optional uint16 index remap)
// Unpacks 8-bit quantized values to float array with optional 16-bit index remapping.
#include <stdint.h>
#include "skd_ints.h"

extern "C" void sub_1410191f0(
    float* dst /* src: GUESS (medium) */,
    unsigned int dstStride /* src: GUESS (medium) */,
    const uint8_t* src /* src: GUESS (medium) */,
    unsigned int srcStride /* src: GUESS (medium) */,
    unsigned int count /* src: GUESS (medium) */,
    float minVal /* src: GUESS (medium) */,
    float maxVal /* src: GUESS (medium) */,
    const uint16_t* indices /* src: GUESS (medium) */) {
    unsigned int step = dstStride >> 2;  // src: GUESS (medium) — float elements per dst stride
    float scale = 255.0f / (maxVal - minVal);  // src: GUESS (medium) — quantization scale
    if (!count)
        return;

    if (indices) {
        float invScale = 1.0f / scale;  // src: GUESS (medium)
        u64 rem = count;  // src: GUESS (medium) — remaining element count
        do {
            unsigned int idx = *indices++;  // src: GUESS (medium)
            *dst = (float)src[idx * srcStride] * invScale + minVal;
            dst += step;
            --rem;
        } while (rem);
    } else {
        unsigned int i = 0;  // src: GUESS (medium)
        if (count >= 4) {
            float invScale = 1.0f / scale;  // src: GUESS (medium)
            unsigned int j = 2;  // src: GUESS (medium) — unrolled-loop source index, offset by one
            do {
                unsigned int srcIndex = i;  // src: GUESS (medium)
                i += 4;
                *dst = (float)src[srcIndex * srcStride] * invScale + minVal;
                dst += step;
                *dst = (float)src[(j - 1) * srcStride] * invScale + minVal;
                dst += step;
                *dst = (float)src[j * srcStride] * invScale + minVal;
                dst += step;
                unsigned int srcOffset = (j + 1) * srcStride;  // src: GUESS (medium)
                j += 4;
                *dst = (float)src[srcOffset] * invScale + minVal;
                dst += step;
            } while (i < count - 3);
        }
        if (i < count) {
            float invScale = 1.0f / scale;  // src: GUESS (medium)
            do {
                unsigned int idx = i++;  // src: GUESS (medium)
                *dst = (float)src[idx * srcStride] * invScale + minVal;
                dst += step;
            } while (i < count);
        }
    }
}
