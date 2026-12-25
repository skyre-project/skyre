// name: BC7::Encode  // src: GUESS (confidence: high) (DirectXTex)
// Encodes 16 colours as a BC7 block: tries every mode, rotation and index mode, and the quarter of the shapes that looks best.
#include <float.h>
#include <intrin.h>
#include "bc7_encode.h"

using namespace bc;
using bc7::EncodeParams;

extern "C" float BC7_RoughMSE(EncodeParams* params, size_t shape, size_t indexMode);  // 1410431e0: BC7::RoughMSE
extern "C" float BC7_Refine(void* self, const EncodeParams* params, size_t shape, size_t rotation, size_t indexMode);  // 141042be0: BC7::Refine

namespace {
// Rotations 1 to 3 exchange a colour channel and alpha.
__forceinline void Rotate(EncodeParams& params, size_t rotation) {
    if (rotation < 1 || rotation > 3)
        return;
    for (Color8& pixel : params.pixels) {
        const uint8_t kept = pixel.channels[rotation - 1];
        pixel.channels[rotation - 1] = pixel.channels[3];
        pixel.channels[3] = kept;
    }
}
template <class T>
__forceinline void Swap(T& a, T& b) {
    const T kept = a;
    a = b;
    b = kept;
}
}

extern "C" void sub_14103f5b0(__m128i* self, const ColorF* colors) {
    __m128i best = _mm_loadu_si128(self);
    float bestError = FLT_MAX;
    EncodeParams params;
    params.colors = colors;
    for (int i = 0; i < 16; ++i) {
        const ColorF& color = colors[i];
        params.pixels[i] = {bc7::ToByte(color.red), bc7::ToByte(color.green), bc7::ToByte(color.blue), bc7::ToByte(color.alpha)};
    }
    for (params.mode = 0; params.mode < 8 && bestError > 0.0f; ++params.mode) {
        const Bc7Mode& mode = bc7::ModeOf(&params);
        const size_t shapeCount = (size_t)1 << mode.shapeBits;
        const size_t rotationCount = (size_t)1 << mode.rotationBits;
        const size_t indexModeCount = (size_t)1 << mode.indexModeBits;
        const size_t triedCount = shapeCount >> 2 > 1 ? shapeCount >> 2 : 1;
        for (size_t rotation = 0; rotation < rotationCount && bestError > 0.0f; ++rotation) {
            Rotate(params, rotation);
            for (size_t indexMode = 0; indexMode < indexModeCount && bestError > 0.0f; ++indexMode) {
                float errors[64];
                size_t shapes[64];
                for (size_t shape = 0; shape < shapeCount; ++shape) {
                    errors[shape] = BC7_RoughMSE(&params, shape, indexMode);
                    shapes[shape] = shape;
                }
                // Bring the best ones to the front.
                for (size_t i = 0; i < triedCount; ++i) {
                    for (size_t j = i + 1; j < shapeCount; ++j) {
                        if (errors[i] > errors[j]) {
                            Swap(errors[i], errors[j]);
                            Swap(shapes[i], shapes[j]);
                        }
                    }
                }
                for (size_t i = 0; i < triedCount && bestError > 0.0f; ++i) {
                    const float error = BC7_Refine(self, &params, shapes[i], rotation, indexMode);
                    if (error < bestError) {
                        best = _mm_loadu_si128(self);
                        bestError = error;
                    }
                }
            }
            Rotate(params, rotation);
        }
    }
    _mm_storeu_si128(self, best);
}
