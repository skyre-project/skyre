// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::AllHitsCollector::addLeaf  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::Collector; 6 of 6 other sourced functions in this slot have the name)
// Remembers the object of a leaf that was hit. The ray goes on to its end.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_aabb_tree.h"

namespace {
struct AllHitsCollector {
    const void* vtbl;                   // 00
    clib::hkArrayOf<const void*> hits;  // 08
};
}  // namespace

extern "C" float sub_141139770(AllHitsCollector* self, const havok::AabbTreeNode32* leaf) {
    havok::PushBack(self->hits, leaf->userData);
    return 1.0f;
}
