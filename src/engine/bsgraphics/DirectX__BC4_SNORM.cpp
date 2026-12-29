// DirectX__BC4_SNORM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DirectX__BC4_SNORM.h
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/DirectX__BC4_SNORM.h"
#include <stddef.h>
#include <stdint.h>

// sub_141039c40  name: DirectX::BC4_SNORM::DecodeFromIndex  // src: FO4_PDB (order: between 141039160 and 141039d60; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 299, here 286)
// sub_141039c40: decode signed BC4/SNORM endpoint/interpolated palette value for index paletteIndex
float DirectX__BC4_SNORM::DecodeFromIndex(size_t paletteIndex /* src: GUESS (medium) */) {
    SKD_FN(141039c40);
    const int8_t* block = (const int8_t*)this;
    int8_t firstByte = block[0];
    int8_t secondByte = block[1];
    int8_t endpoint0 = (firstByte == -128) ? -127 : firstByte;  // src: GUESS (confidence: high)
    int8_t endpoint1 = (secondByte == -128) ? -127 : secondByte;  // src: GUESS (confidence: high)

    if (paletteIndex == 0)
        return (float)endpoint0 * (1.0f / 127.0f);

    float secondEndpoint = (float)endpoint1 * (1.0f / 127.0f);
    if (paletteIndex == 1)
        return secondEndpoint;

    float firstEndpoint = (float)endpoint0 * (1.0f / 127.0f);
    if (firstByte > secondByte) {
        size_t idx = paletteIndex - 1;
        return ((float)(7 - idx) * firstEndpoint + (float)idx * secondEndpoint) * (1.0f / 7.0f);
    }
    if (paletteIndex == 6)
        return -1.0f;
    if (paletteIndex == 7)
        return 1.0f;

    size_t idx = paletteIndex - 1;
    return ((float)(5 - idx) * firstEndpoint + (float)idx * secondEndpoint) * 0.2f;
}
