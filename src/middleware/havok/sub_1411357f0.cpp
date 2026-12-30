// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,u32>::countLeaves  // src: GUESS (confidence: medium) (collects the node ids below a node into a temporary array and returns how many there are)
// sub_1411357f0: calls sub_1411351a0 to fill a {ptr,uint,int} record; returns its uint and, if the int is >=0, frees via vtable slot +0x20 of DAT_1420bce08.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_collectNodes(void* self, int firstNode, int a3, void* out);  // 1411351a0
extern "C" char DAT_1420bce08[];

struct Opaque_1411357f0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1411357f0(Opaque_1411357f0_a1* bvh /* src: GUESS (medium) */, int firstNode /* src: GUESS (medium) */) {
    struct Rec {
        void* p;
        unsigned int u;
        int v;
    } rec;
    rec.p = 0;
    rec.u = 0;
    rec.v = 0x80000000;
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_collectNodes(bvh, firstNode, 0, &rec);
    unsigned int resultCount = rec.u;
    rec.u = 0;
    if (rec.v >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(rec.p, (unsigned int)(rec.v & 0x3fffffff) << 2);
    return resultCount;
}
