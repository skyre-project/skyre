// name: SaveUInt32Endian  // src: GUESS (confidence: low) (wraps SaveDataEndian with fixed 4-byte size; copies src into dst; returns null)
// sub_14086ff60: forwards (a2, a1, 4) to sub_140639f00 (tail-style call, void* return slot).
#include "types/BGSSaveGameBuffer.h"
#include <stdint.h>
struct BGSSaveGameBuffer;

extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00

extern "C" void* sub_14086ff60(const void* src /* src: GUESS (medium) */, BGSSaveGameBuffer* buffer /* src: GUESS (medium) */) {
    return ((void* (*)(const void*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(buffer, src, 4u, 4u, 0u);
}
