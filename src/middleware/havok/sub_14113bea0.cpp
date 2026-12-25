// sub_14113bea0: cloned from sub_14113bd70 (same instruction shape; address references re-pointed by shapeclone.py)
#include <intrin.h>
extern "C" long long hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryAabbInternal(void* a, void* b, unsigned long long c, void* d, void* e, int f);  // 14113c800
extern "C" long long sub_14113bea0(void* a1, __m128* a2, long long a3) {
    if (!a1)
        return 0;
    __m128 v[2];
    __m128 x0 = a2[1];
    __m128 x1 = a2[0];
    v[1] = x0;
    v[0] = x1;
    return hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryAabbInternal(a1, v, 0, (void*)a3, nullptr, 0);
}
