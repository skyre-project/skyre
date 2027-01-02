// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>::AllHitsCollector::addLeaf  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>::Collector; Havok's name for it)
// Remembers the object of a leaf that was hit. The ray goes on to its end.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_aabb_tree.h"

namespace {
struct AllHitsCollector {
    const void* vtbl;                   // 00
    clib::hkArrayOf<const void*> hits;  // 08
};
}  // namespace

extern "C" float sub_1411396b0(AllHitsCollector* self, const havok::AabbTreeNode16* leaf) {
    havok::PushBack(self->hits, leaf->userData);
    return 1.0f;
}
