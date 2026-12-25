// name: BGSSaveGameBuffer_WriteUInt32  // src: GUESS (confidence: medium) (thin wrapper forwarding a fixed 4-byte size to SaveDataEndian, which writes into a buffer)
// sub_14086fd20: forwards (a2, a1, 4, 4, 0) to sub_140639f00 and returns its result.
#include "types/BGSSaveGameBuffer.h"
#include <stdint.h>
struct BGSSaveGameBuffer;

extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00

extern "C" void* sub_14086fd20(const void* src /* src: GUESS (medium) */, BGSSaveGameBuffer* buffer /* src: GUESS (medium) */) {
    return ((void* (*)(const void*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(buffer, src, 4u, 4u, 0u);
}
