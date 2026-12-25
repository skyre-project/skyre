// name: hkKdTreeUtils::castRayMultiTree  // src: HAVOK_SDK (the library declares it with these parameters)
// Casts a ray through several trees. Returns in `result` whether it hit something in any of them.
#include "types/hkKdTree.h"

struct hkKdTreeCastCollector;

extern "C" bool* hkKdTree_castRayIterative(bool* result, const hkKdTree* tree, const clib::hkVector4f* start, const clib::hkVector4f* end, hkKdTreeCastCollector* collector);  // 141164d40: castRayIterative

extern "C" bool* sub_141164ca0(bool* result, int numTrees, const hkKdTree* const* trees, const clib::hkVector4f* start, const clib::hkVector4f* end,
                               hkKdTreeCastCollector* collector) {
    *result = false;
    for (int i = 0; i < numTrees; ++i) {
        if (!trees[i] || trees[i]->nodes.size == 0) continue;
        bool isHit;
        hkKdTree_castRayIterative(&isHit, trees[i], start, end, collector);
        *result = *result || isHit;
    }
    return result;
}
