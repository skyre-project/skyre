// name: CompressBufferIfFits  // src: GUESS (confidence: low) (guards on maxOut >= inputSize, then forwards src/dst to a single worker call, else returns 0)
// sub_14159ba30: if (maxOut >= inputSize) return sub_1415aee30(src, dst, inputSize, maxOut); else return 0;
#include "types/_A0x5fbdcd4e__LZ4Compression.h"
#include "skd_ints.h"
extern "C" int LZ4_compress_default_aee30(const char* src, void* dst, int inputSize, int maxOut);  // 1415aee30

extern "C" long long sub_14159ba30(_A0x5fbdcd4e__LZ4Compression* self /* src: GUESS (low) */, const char* src /* src: GUESS (medium) */, u64 inputSize /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */, u64 maxOut /* src: GUESS (medium) */) {
    (void)((void*)self);
    // Only forward when the output buffer is at least as large as the input.
    if (maxOut >= inputSize)
        return LZ4_compress_default_aee30(src, dst, inputSize, maxOut);
    return 0;
}
