// name: DecompressLZ4Block  // src: GUESS (confidence: low) (thin wrapper over LZ4_decompress_safe, gated by a dstCapacity >= srcSize check)
// sub_14159baf0: if (a5 >= a3 unsigned) return (int64)sub_1415b3fd0(a2, a4, (int)a3, (int)a5); else 0
#include "types/_A0x5fbdcd4e__LZ4Compression.h"
extern "C" int LZ4_decompress_safe(const void* src, void* dst, int srcSize, int dstCapacity);  // 1415b3fd0

extern "C" long long sub_14159baf0(_A0x5fbdcd4e__LZ4Compression* self /* src: GUESS (low) */, const unsigned char* src /* src: GUESS (medium) */, unsigned long long srcSize /* src: GUESS (medium) */, unsigned char* dst /* src: GUESS (medium) */, unsigned long long dstCapacity /* src: GUESS (medium) */) {
    (void)((void*)self);
    // Only convert when the destination can hold the source.
    if (dstCapacity >= srcSize)
        return LZ4_decompress_safe(src, dst, srcSize, dstCapacity);
    return 0;
}
