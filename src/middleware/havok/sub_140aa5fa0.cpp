// name: hkString::memClear16  // src: GUESS (confidence: high) (sets numBytes / 16 quads to zero with stosd; stands beside the hkString memory functions)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

extern "C" long long sub_140aa5fa0(void* dst /* src: GUESS (medium) */, int numQuads /* src: GUESS (medium) */) {
    int quadCount = numQuads >> 4;
    long long result;
    if (quadCount > 0) {
        unsigned long long cnt = 4ULL * (unsigned)quadCount;
        result = 0;
        __stosd((unsigned long*)dst, 0, cnt);
    }
    return result;
}
