// DirectX__BC4_SNORM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DirectX__BC4_SNORM.h
#include "types/DirectX__BC4_SNORM.h"
#include <stddef.h>
#include <stdint.h>

// sub_141039c40  name: DirectX::BC4_SNORM::DecodeFromIndex  // src: FO4_PDB (order: between 141039160 and 141039d60; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 299, here 286)
// sub_141039c40: decode signed BC4/SNORM endpoint/interpolated palette value for index a2
float DirectX__BC4_SNORM::DecodeFromIndex(size_t a2) {
    SKD_FN(141039c40);
    const int8_t* a1 = (const int8_t*)this;
    int8_t c0 = a1[0];
    int8_t c1 = a1[1];
    int8_t endpoint0 = (c0 == -128) ? -127 : c0;  // src: GUESS (confidence: high)
    int8_t endpoint1 = (c1 == -128) ? -127 : c1;  // src: GUESS (confidence: high)

    if (a2 == 0)
        return (float)endpoint0 * (1.0f / 127.0f);

    float f1 = (float)endpoint1 * (1.0f / 127.0f);
    if (a2 == 1)
        return f1;

    float f0 = (float)endpoint0 * (1.0f / 127.0f);
    if (c0 > c1) {
        size_t idx = a2 - 1;
        return ((float)(7 - idx) * f0 + (float)idx * f1) * (1.0f / 7.0f);
    }
    if (a2 == 6)
        return -1.0f;
    if (a2 == 7)
        return 1.0f;

    size_t idx = a2 - 1;
    return ((float)(5 - idx) * f0 + (float)idx * f1) * 0.2f;
}
