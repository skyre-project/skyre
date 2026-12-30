// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::queryAabb_CopyToArray  // src: GUESS (confidence: medium) (copies the box, then the query sub_14113c5b0 into a growing array)
#include <intrin.h>
extern "C" long long hkAabbTree_queryAabbInternal_3c5b0(void* a, void* b, unsigned c, void* d, void* e, int f);  // 14113c5b0
extern "C" long long sub_14113bd70(void* object /* src: GUESS (low) */, __m128* boxIn /* src: GUESS (medium) */, long long hits /* src: GUESS (medium) */) {
    if (!object)
        return 0;
    __m128 v[2];
    __m128 x0 = boxIn[1];
    __m128 x1 = boxIn[0];
    v[1] = x0;
    v[0] = x1;
    return hkAabbTree_queryAabbInternal_3c5b0(object, v, 0, (void*)hits, nullptr, 0);
}
