// name: UninitializedMoveStringRange  // src: GUESS (confidence: low) (copies 32-byte string records, resets source size and capacity to SSO state, then calls a finalizer )
#include <intrin.h>

extern "C" void DestroyStringRange(long long* first, long long* last);  // 14010ea70

// Move-construct 32-byte string-like records [a1,a2) into a3, reset sources, finalize via sub_14010ea70; returns end of dest.
extern "C" long long* sub_14010ffc0(long long* a1, long long* a2, long long* a3) {
    long long* d = a3;
    while (a1 != a2) {
        d[2] = 0;
        d[3] = 0;
        _mm_storeu_si128((__m128i*)d, _mm_loadu_si128((const __m128i*)a1));
        _mm_storeu_si128((__m128i*)(d + 2), _mm_loadu_si128((const __m128i*)(a1 + 2)));
        a1[2] = 0;
        d += 4;
        a1[3] = 0xF;
        *(char*)a1 = 0;
        a1 += 4;
    }
    DestroyStringRange(d, d);
    return d;
}
