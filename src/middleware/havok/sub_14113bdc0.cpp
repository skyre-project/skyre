// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::queryAabb_CopyToBuffer  // src: GUESS (confidence: medium) (copies the box, then the query sub_14113c5b0 into a buffer of limited size)
// sub_14113bdc0: null-checked forwarder; copies 32-byte record from a2 to stack and calls sub_14113c5b0.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" long long hkAabbTree_queryAabbInternal_3c5b0(long long self, void* aabb, int callbackObject, int a4, long long hitsOut, int maxHits);  // 14113c5b0

extern "C" long long sub_14113bdc0(long long aabbTree /* src: GUESS (medium) */, __m128i* rec /* src: GUESS (low) */, long long hits /* src: GUESS (medium) */, int maxHits /* src: GUESS (medium) */) {
    if (!aabbTree)
        return 0;
    __m128i v[2];
    __m128i x = _mm_load_si128(rec + 1);
    __m128i y = _mm_load_si128(rec);
    v[1] = x;
    v[0] = y;
    return hkAabbTree_queryAabbInternal_3c5b0(aabbTree, v, 0, 0, hits, maxHits);
}
