// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::countLeaves  // src: GUESS (confidence: medium) (collects the node ids below a node into a temporary array and returns how many there are)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141135780: calls sub_141134fa0 to fill a (ptr,u32,i32) out-record; if the i32 is non-negative, dispatches vfunc+0x20 on DAT_1420bce08 and returns the u32 field.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" void hkAabbTree_collectNodes_34fa0(void* self, short firstNode, unsigned int a3, void* leavesOut);  // 141134fa0
extern "C" char DAT_1420bce08[];

struct Opaque_141135780_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned int sub_141135780(Opaque_141135780_a1* self, short rootIdx /* src: GUESS (medium) */) {
    struct Out {
        void* p;
        unsigned int v5;
        int v6;
    } o;
    o.p = 0;
    o.v5 = 0;
    o.v6 = 0x80000000u;
    hkAabbTree_collectNodes_34fa0(self, rootIdx, 0, &o);
    unsigned int result = o.v5;
    o.v5 = 0;
    if (o.v6 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(o.p, 2u * ((unsigned int)o.v6 & 0x3fffffffu));
    }
    return result;
}
