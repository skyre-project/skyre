// name: hkGeomHull::visitAllNextAndMirrorEdges  // src: HAVOK_SDK (similar code, object vote 0.847, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkGeomHull::visitAllNextAndMirrorEdges(hkGeomEdge *))
// sub_141118340: breadth/depth traversal over half-edge mesh loops, marking visited flag at +6
#include "types/hkGeomHull.h"
#include <stdint.h>
#include "global_names.h"

namespace {
struct Edge {
    uint16_t f0;
    uint16_t twin;
    uint16_t next;
    uint16_t visited;
};
}  // namespace

struct ArrData {
    Edge** data;
    int size;
    int capAndFlags;
};

extern "C" void** DAT_1420bce08;
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" void sub_141118340(hkGeomHull* hull /* src: GUESS (medium) */, Edge* seedEdge /* src: GUESS (medium) */) {
    Edge* base = (Edge*)*(void**)&hull->unk08;
    ArrData stack;
    Edge* buf[1024];
    stack.data = buf;
    stack.size = 1;
    stack.capAndFlags = 0x80000400u;
    buf[0] = seedEdge;

    Edge** data = buf;
    int sz = 1;
    for (;;) {
        Edge* start = data[sz - 1];
        Edge* cur = start;
        stack.size = sz - 1;
        do {
            uint16_t nxt = cur->next;
            base[nxt].visited = 1;
            cur = &base[nxt];
        } while (cur != start);

        sz = stack.size;
        Edge* e = start;
        do {
            e = &base[e->next];
            Edge* opp = &base[e->twin];
            if (opp->visited == 0) {
                if (sz == (stack.capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &stack, 8);
                    sz = stack.size;
                }
                stack.data[sz] = opp;
                sz = stack.size + 1;
                stack.size = sz;
            }
        } while (e != start);

        if (!sz)
            break;
        data = stack.data;
    }

    int cap = stack.capAndFlags;
    stack.size = 0;
    if (cap >= 0) {
        (*(void(__fastcall**)(void***, Edge**, unsigned int))((char*)*hkContainerHeapAllocator_s_alloc + 0x20))(
            &hkContainerHeapAllocator_s_alloc, stack.data, (cap & 0x3FFFFFFF) << 3);
    }
}
