// name: hkAabbTree::queryAabb  // src: GUESS (confidence: high) (what it does; LE_MAP has such functions for the same tree; numbers of 32 bits, hits into a buffer)
// Puts the objects of all leaves whose box overlaps a box into a buffer and moves its pointer on. Returns how many there are.
#include "havok_aabb_tree.h"

extern "C" int sub_14113bb70(const havok::AabbTree<havok::AabbTreeNodeMixed>* self, const hkAabb* aabb, const void*** buffer, int bufferSize) {
    if (!self) return 0;
    const havok::QuantizedAabb quantized = havok::Quantize(*self, *aabb);
    return hkAabbTree_queryAabbInternal_3c2a0(self, &quantized, nullptr, nullptr, buffer, bufferSize);
}
