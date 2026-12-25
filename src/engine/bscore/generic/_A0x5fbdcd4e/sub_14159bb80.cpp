// name: GetCompressBound  // src: GUESS (confidence: low) (thin wrapper forwarding inputSize to LZ4_compressBound-style helper; a1 unused)
// LZ4_compressBound wrapper: returns sign-extended int bound for inputSize (a2); a1 unused.
#include "types/_A0x5fbdcd4e__LZ4Compression.h"
extern "C" int LZ4_compressBound(unsigned inputSize /* src: GUESS (high) */);  // 1415aedb0

extern "C" long long sub_14159bb80(_A0x5fbdcd4e__LZ4Compression* self /* src: GUESS (low) */, unsigned int inputSize /* src: GUESS (high) */) {
    return (long long)LZ4_compressBound(inputSize);
}
