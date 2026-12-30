// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,u32>::countLeaves  // src: GUESS (confidence: medium) (collects the node ids below a node into a temporary array and returns how many there are)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411358d0: fills a 16-byte buffer via sub_141135590, returns its count, frees via vtbl+0x20 when cap >= 0.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkAabbTree_collectNodesInternal(long long self, int rootIndex, int innerNodes, void* out);  // 141135590
extern "C" char DAT_1420bce08[];

namespace {
struct Buf {
    void* p;
    unsigned int n;
    int cap;
};
}

extern "C" unsigned int sub_1411358d0(long long tree /* src: GUESS (medium) */, int rootIdx /* src: GUESS (medium) */) {
    Buf b;
    b.p = 0;
    b.n = 0;
    b.cap = 0x80000000u;
    hkAabbTree_collectNodesInternal(tree, rootIdx, 0, &b);
    unsigned int result = b.n;
    b.n = 0;
    if (b.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(b.p, ((unsigned int)b.cap & 0x3fffffffu) << 2);
    }
    return result;
}
