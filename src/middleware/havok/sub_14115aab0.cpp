// name: hkKdTreeAabbQueryUtils::queryAabbIterative  // src: LE_MAP (?queryAabbIterative@hkKdTreeAabbQueryUtils@@SAIPBVhkKdTree@@ABVhkAabb@@PAPAKH@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_14115aab0: computes v5 = (a1[1].i32 > 0 ? a1[1].i32 : 0x80) and forwards to sub_14115ac20 with a1 fields, a1[4]-a1[3] and a1[3] as temporaries.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14115aab0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14115aab0_a1 {
    unsigned long long nodes;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int treeDepth;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned long long projectedEntries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14115aab0_a1) == 0x28, "Struct_14115aab0_a1 layout");
}

extern "C" long long hkKdTreeAabbQueryUtils_queryAabbInternal(void*, unsigned long long, void*, void*, unsigned long long, int,
                                                              unsigned long long, unsigned long long, unsigned long long, int);

extern "C" long long sub_14115aab0(__m128* root, unsigned long long aabb, unsigned long long hitsOut, int maxHits) {
    int n = ((Struct_14115aab0_a1*)root)->treeDepth;
    int treeDepth = (n > 0) ? n : 0x80;
    __m128 offset = root[3];
    __m128 scale = _mm_sub_ps(root[4], root[3]);
    unsigned long long lo = ((Struct_14115aab0_a1*)root)->nodes;
    unsigned long long d2 = ((Struct_14115aab0_a1*)root)->projectedEntries;
    return hkKdTreeAabbQueryUtils_queryAabbInternal((void*)lo, d2, &scale, &offset, aabb, treeDepth, 0, 0, hitsOut, maxHits);
}
