// name: hkaSplineCompressedAnimation::handleEndian  // src: GUESS (confidence: medium) (swaps the bytes of the whole stream once, block by block)
// Turns the byte stream around if it was made for a machine with the other byte order.
#include <intrin.h>
#include "havok_spline_data.h"

extern "C" void hkaSplineCompressedAnimation_endianSwapVector(uint8_t mask, int quantization, const uint8_t** data);  // 140c50610: swaps the numbers of a position, scale or float track
extern "C" void hkaSplineCompressedAnimation_endianSwapRotation(uint8_t mask, int quantization, const uint8_t** data);  // 140c50670: swaps those of a rotation track

namespace {
struct TransformMask {  // hkaSplineCompressedAnimation::TransformMask
    uint8_t translationQuantization : 2;  // 00
    uint8_t rotationQuantization : 4;
    uint8_t scaleQuantization : 2;
    uint8_t translation;                // 01  which components are constant or a spline
    uint8_t rotation;                   // 02
    uint8_t scale;                      // 03
};
static_assert(sizeof(TransformMask) == 4, "TransformMask layout");
}  // namespace

extern "C" void sub_140c50480(hkaSplineCompressedAnimation* self) {
    constexpr uint8_t kFloatQuantizationBits = 6;
    if (!self->endian) return;
    for (int block = 0; block < self->numBlocks; ++block) {
        const uint8_t* masks = self->data.items + self->blockOffsets.items[block];
        const uint8_t* stream = masks + self->maskAndQuantizationSize;
        for (int i = 0; i < self->numberOfTransformTracks; ++i) {
            const TransformMask mask = *(const TransformMask*)masks;
            hkaSplineCompressedAnimation_endianSwapVector(mask.translation, mask.translationQuantization, &stream);
            hkaSplineCompressedAnimation_endianSwapRotation(((const TransformMask*)masks)->rotation, mask.rotationQuantization, &stream);
            hkaSplineCompressedAnimation_endianSwapVector(((const TransformMask*)masks)->scale, mask.scaleQuantization, &stream);
            masks += sizeof(TransformMask);
        }
        for (int i = 0; i < self->numberOfFloatTracks; ++i) {
            const uint8_t mask = *masks++;
            hkaSplineCompressedAnimation_endianSwapVector(mask & (uint8_t)~kFloatQuantizationBits, (mask & kFloatQuantizationBits) >> 1, &stream);
        }
    }
    self->endian = 0;
}
