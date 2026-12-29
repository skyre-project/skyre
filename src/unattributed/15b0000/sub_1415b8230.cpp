// name: LZ4_compressBoundChecked  // src: GUESS (confidence: medium) (calls sub_1415aedb0 LZ4 compress bound on srcSize, sets limited-output flag when dst capacity is bel)
// sub_1415b8230: compute LZ4 bound for a4, then forward to sub_1415b7f50 with flag (a5 < bound).
#include <windows.h>
#include <stdint.h>

extern "C" int LZ4_compressBound(unsigned inputSize);  // 1415aedb0
extern "C" char* LZ4_compress_fast_continue_b7f50(__int64 base, char* src, unsigned char* a3, unsigned srcLen, int a5, int flag);  // 1415b7f50

extern "C" char* sub_1415b8230(__int64 ctx /* src: GUESS (low) */, char* dst /* src: GUESS (medium) */, unsigned char* src /* src: GUESS (medium) */, unsigned srcSize /* src: GUESS (medium) */, int maxOutputSize /* src: GUESS (medium) */) {
    int bound = LZ4_compressBound(srcSize);  // src: GUESS (high)
    // flag is set when the output capacity is smaller than the worst-case bound
    return LZ4_compress_fast_continue_b7f50(ctx, dst, src, srcSize, maxOutputSize, maxOutputSize < bound ? 1 : 0);
}
