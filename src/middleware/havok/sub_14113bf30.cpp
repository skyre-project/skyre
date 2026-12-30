// sub_14113bf30: null-guarded copy of a 32-byte record, then forwards to sub_14113c800.
#include <windows.h>
#include <intrin.h>

extern "C" long long hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryAabbInternal(void* a, void* b, long long c, int d, long long e, int f);  // 14113c800

// sub_14113bf30  name: hkAabbTreeQueryUtils::queryAabb  // src: GUESS (confidence: high) (null check, copies the box and calls queryAabbInternal with a collector)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14113bf30(void* tree /* src: GUESS (medium) */, void* boxIn /* src: GUESS (medium) */, long long customFilter /* src: GUESS (medium) */) {
    if (!tree)
        return 0;
    __m128i queryAabb[2];
    __m128i hi = ((__m128i*)boxIn)[1];
    __m128i lo = ((__m128i*)boxIn)[0];
    queryAabb[1] = hi;
    queryAabb[0] = lo;
    return hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryAabbInternal(tree, queryAabb, customFilter, 0, 0LL, 0);
}
