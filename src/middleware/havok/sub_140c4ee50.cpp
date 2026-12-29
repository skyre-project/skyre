// name: hkaSplineCompressedAnimation::writeRotation  // src: GUESS (confidence: high) (the library declares it; packs the mean of a constant track or all control points)
// Writes the rotations of a track: all control points of a spline, or one rotation if it stays the same. A track at rest has
// nothing to write.
#include <intrin.h>
#include "havok_spline_data.h"
#include "global_names.h"

extern "C" void hkaSplineCompressedAnimation_writeZeros(int count, clib::hkArrayOf<uint8_t>* data);  // 140c4ec20: writeZeros
extern "C" void hkaSplineCompressedAnimation_writeAlignQuaternion(int quantization, clib::hkArrayOf<uint8_t>* data);  // 140c4ecf0: writeAlignQuaternion
extern "C" void sub_140c50240(int quantization, const __m128* rotation, uint8_t* packed);  // packs a quaternion

static __forceinline void WritePacked(hkaSplineCompressedAnimation* self, int quantization, int packedBytes, __m128 rotation) {
    const __m128 normalized = havok::Normalized(rotation);
    hkaSplineCompressedAnimation_writeZeros(packedBytes, &self->data);
    sub_140c50240(quantization, &normalized, self->data.items + (self->data.size - packedBytes));
}

extern "C" void sub_140c4ee50(hkaSplineCompressedAnimation* self, uint8_t mask, int quantization, const __m128* mean, int lastPoint,
                              const clib::hkArrayOf<__m128>* points) {
    constexpr uint8_t kIsSpline = 0xF0;
    constexpr uint8_t kIsConstant = 0x0F;
    if (mask & kIsSpline) {
        hkaSplineCompressedAnimation_writeAlignQuaternion(quantization, &self->data);
        const int packedBytes = hkaSplineCompressedAnimation_bytesPerQuaternion_size[quantization];
        for (int i = 0; i <= lastPoint; ++i) WritePacked(self, quantization, packedBytes, points->items[i]);
    } else if (mask & kIsConstant) {
        hkaSplineCompressedAnimation_writeAlignQuaternion(quantization, &self->data);
        WritePacked(self, quantization, hkaSplineCompressedAnimation_bytesPerQuaternion_size[quantization], *mean);
    }
}
