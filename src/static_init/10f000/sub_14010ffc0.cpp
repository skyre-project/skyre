// name: UninitializedMoveStringRange  // src: GUESS (confidence: low) (copies 32-byte string records, resets source size and capacity to SSO state, then calls a finalizer )
#include <intrin.h>

extern "C" void DestroyStringRange(long long* first, long long* last);  // 14010ea70

// Move-construct 32-byte string-like records [source,sourceEnd) into dest, reset sources, finalize via sub_14010ea70; returns end of dest.
extern "C" long long* sub_14010ffc0(long long* source /* src: GUESS (high) */, long long* sourceEnd /* src: GUESS (high) */, long long* dest /* src: GUESS (high) */) {
    long long* d = dest;
    while (source != sourceEnd) {
        d[2] = 0;
        d[3] = 0;
        _mm_storeu_si128((__m128i*)d, _mm_loadu_si128((const __m128i*)source));
        _mm_storeu_si128((__m128i*)(d + 2), _mm_loadu_si128((const __m128i*)(source + 2)));
        source[2] = 0;
        d += 4;
        source[3] = 0xF;
        *(char*)source = 0;
        source += 4;
    }
    DestroyStringRange(d, d);
    return d;
}
