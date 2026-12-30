// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::countLeaves  // src: GUESS (confidence: medium) (collects the node ids below a node into a temporary array and returns how many there are)
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" void hkAabbTree_collectNodes_35390(void* self, short firstNode, int a3, void* leafOut);  // 141135390

namespace {
struct OutRec {
    long long a;
    unsigned int b;
    int c;
};

}  // namespace
struct Opaque_141135860_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned int sub_141135860(Opaque_141135860_a1* self, short rootIdx /* src: GUESS (medium) */) {
    OutRec v;
    v.a = 0;
    v.b = 0;
    v.c = 0x80000000u;
    hkAabbTree_collectNodes_35390(self, rootIdx, 0, &v);
    unsigned int r = v.b;
    v.b = 0;
    if (v.c >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree((void*)v.a, 2u * ((unsigned int)v.c & 0x3fffffffu));
    }
    return r;
}
