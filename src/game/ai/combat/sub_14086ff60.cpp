// name: SaveUInt32Endian  // src: GUESS (confidence: low) (wraps SaveDataEndian with fixed 4-byte size; copies src into dst; returns null)
// sub_14086ff60: forwards (a2, a1, 4) to sub_140639f00 (tail-style call, void* return slot).
#include "types/BGSSaveGameBuffer.h"

extern "C" void* sub_14086ff60(const void* src /* src: GUESS (medium) */, BGSSaveGameBuffer* dst /* src: GUESS (medium) */) {
    dst->SaveDataEndian(src, 4u);
    return 0;
}
