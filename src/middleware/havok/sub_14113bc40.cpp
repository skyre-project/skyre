// name: hkAabbTree::queryAabb  // src: GUESS (confidence: high) (what it does; LE_MAP has such functions for the same tree; numbers of 32 bits, hits to a collector)
// Calls a collector with all leaves whose box overlaps a box, until it returns 0. Returns how many there were.
#include "havok_aabb_tree.h"

extern "C" int sub_14113bc40(const havok::AabbTree<havok::AabbTreeNodeMixed>* self, const hkAabb* aabb, havok::AabbTreeCollector* collector) {
    if (!self) return 0;
    const havok::QuantizedAabb quantized = havok::Quantize(*self, *aabb);
    return hkAabbTree_queryAabbInternal_3c2a0(self, &quantized, collector, nullptr, nullptr, 0);
}
