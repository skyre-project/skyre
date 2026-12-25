// name: IsPngSignaturePrefix  // src: GUESS (confidence: medium) (compares buffer against PNG magic bytes 89 50 4E 47 0D 0A 1A 0A)
#pragma strict_gs_check(on)
#include "task_msg_ref28_spin_guard.h"
extern "C" int crt_memcmp(const void*, const void*, unsigned long long);  // 1415a9804
extern "C" int sub_141196a80(void* data /* src: GUESS (medium) */, int n /* src: GUESS (medium) */) {
    unsigned pngSig[2];  // src: GUESS (high) (PNG signature bytes, little-endian words)
    int cmpResult;  // src: GUESS (high) (return value of the memory compare)
    pngSig[0] = 0x474e5089;
    pngSig[1] = 0x0a1a0a0d;
    unsigned long long compareLen = (unsigned long long)(long long)n;  // src: GUESS (medium) (bytes to compare, clamped to 8)
    if (compareLen > 8) {
        compareLen = 8;
    } else if (compareLen < 1) {
        cmpResult = -1;
        goto done;
    }
    cmpResult = crt_memcmp(data, pngSig, compareLen);  // src: GUESS (low)
done:
    return cmpResult == 0;  // src: GUESS (low)
}
