// sub_14113bea0: cloned from sub_14113bd70 (same instruction shape; address references re-pointed by shapeclone.py)
#include <intrin.h>
extern "C" long long hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryAabbInternal(void* a, void* b, unsigned long long c, void* d, void* e, int f);  // 14113c800
extern "C" long long sub_14113bea0(void* tree /* src: GUESS (medium) */, __m128* boxIn /* src: GUESS (medium) */, long long hitsOut /* src: GUESS (medium) */) {
    if (!tree)
        return 0;
    __m128 v[2];
    __m128 x0 = boxIn[1];
    __m128 x1 = boxIn[0];
    v[1] = x0;
    v[0] = x1;
    return hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryAabbInternal(tree, v, 0, (void*)hitsOut, nullptr, 0);
}
