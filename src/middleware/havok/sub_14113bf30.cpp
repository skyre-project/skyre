// sub_14113bf30: null-guarded copy of a 32-byte record, then forwards to sub_14113c800.
#include <windows.h>
#include <intrin.h>

extern "C" long long hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryAabbInternal(void* a, void* b, long long c, int d, long long e, int f);  // 14113c800

// sub_14113bf30  name: hkAabbTreeQueryUtils::queryAabb  // src: GUESS (confidence: high) (null check, copies the box and calls queryAabbInternal with a collector)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14113bf30(void* a1, void* a2, long long customFilter /* src: GUESS (medium) */) {
    if (!a1)
        return 0;
    __m128i queryAabb[2];
    __m128i hi = ((__m128i*)a2)[1];
    __m128i lo = ((__m128i*)a2)[0];
    queryAabb[1] = hi;
    queryAabb[0] = lo;
    return hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryAabbInternal(a1, queryAabb, customFilter, 0, 0LL, 0);
}
