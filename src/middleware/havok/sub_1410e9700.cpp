// name: hkpCompressedMeshShapeBuilder::quantizeVertices  // src: HAVOK_SDK (the same arguments and work; high confidence)
// Writes vertices as whole numbers of steps from a corner, three for each vertex.
#include "havok_bit_flags.h"
#include "havok_simd.h"

extern "C" int hkMath_hkFloatToInt(float number);  // 140aabd30: hkMath::hkFloatToInt

extern "C" void sub_1410e9700(float quantization, const clib::hkVector4f* offset, const clib::hkArrayOf<clib::hkVector4f>* verticesIn,
                              clib::hkArrayOf<uint16_t>* verticesOut) {
    using namespace hksimd;
    constexpr int kCoordinates = 3;
    const int numVertices = verticesIn->size;
    const float stepsPerUnit = 1.0f / quantization;
    havok::Reserve(*verticesOut, havok::ContainerHeap(), numVertices * kCoordinates);
    verticesOut->size = numVertices * kCoordinates;

    for (int i = 0; i < numVertices; ++i) {
        clib::hkVector4f steps;
        Vec(steps) = _mm_mul_ps(_mm_sub_ps(Vec(verticesIn->items[i]), Vec(*offset)), _mm_set1_ps(stepsPerUnit));
        for (int k = 0; k < kCoordinates; ++k) verticesOut->items[i * kCoordinates + k] = (uint16_t)hkMath_hkFloatToInt((&steps.x)[k] + 0.5f);
    }
}
