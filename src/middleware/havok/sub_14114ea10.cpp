// name: hkgpMesh::checkEdgeCollapseConvex  // src: FO4_PDB (order: between 14114e080 and 14114ec50; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 559, here 562)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14114ea10: tagged-pointer chain walk into a local 16-byte-entry array, then sub_14114e8a0 and vtable+0x20 release.
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14114ea10_p_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14114ea10_p_h {
    unsigned char _pad_0[0x28];
    unsigned char links[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14114ea10_unk00_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14114ea10_unk00_h {
    unsigned char _pad_0[0x28];
    unsigned char links[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14114ea10_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14114ea10_data_el {
    unsigned char edge[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14114ea10_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14114ea10_a3 {
    long long triangle;                    // 00  src: GUESS (medium)
    int edgeIndex;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14114ea10_a3) == 0x10, "Struct_14114ea10_a3 layout");
}

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" void hkgpMesh_checkEdgeCollapseConvex_4e8a0(void* a1, void* resultOut, void* arr, void* pair);  // 14114e8a0

namespace {
struct alignas(16) Pr {
    unsigned long long p;
    int i;
    int pad;
};
struct Arr {
    char* data;
    int n;
    int cap;
    char buf[0x110];
};
}

struct Opaque_14114ea10_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_14114ea10(Opaque_14114ea10_a1* mesh /* src: GUESS (medium) */, char* outBuf /* src: GUESS (medium) */, Struct_14114ea10_a3* startEdge /* src: GUESS (medium) */) {
    unsigned long long unk00 = startEdge->triangle;
    int index = 0;
    long long unk08 = startEdge->edgeIndex;
    Pr walkEdge;
    Pr currentEdge;
    Pr startPair;
    Pr t;
    Pr startTwin;
    Pr nx;
    Arr a;
    unsigned long long s;
    unsigned long long startLink;
    unsigned int tg;
    unsigned long long twinTriangle;
    long long previousIndex;
    char* ringSlot;
    char* secondRingSlot;
    unsigned long long s2;
    unsigned int g;

    walkEdge.p = unk00;
    walkEdge.i = unk08;
    currentEdge = walkEdge;
    a.data = a.buf;
    a.n = 0;
    a.cap = 0x80000010;

    for (;;) {
        if (index == (a.cap & 0x3fffffff)) {
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &a, 0x10);
            index = a.n;
        }
        ringSlot = (char*)&((Struct_14114ea10_data_el*)a.data)[(long long)index];
        if (ringSlot) {
            *(Pr*)ringSlot = currentEdge;
            index = a.n;
        }
        a.n = ++index;
        previousIndex = (0x12 >> (2 * walkEdge.i)) & 3;
        s = ((unsigned long long*)((Struct_14114ea10_p_h*)walkEdge.p)->links)[previousIndex];
        tg = s & 3;
        twinTriangle = s & ~3ULL;
        t.p = twinTriangle;
        t.i = tg;
        currentEdge = t;
        walkEdge = t;
        if (!twinTriangle)
            break;
        if (twinTriangle + tg == unk00 + (unsigned int)unk08)
            goto LABEL_15;
    }

    startLink = ((unsigned long long*)((Struct_14114ea10_unk00_h*)unk00)->links)[unk08];
    startTwin.p = startLink & ~3ULL;
    startTwin.i = (9 >> (2 * (int)(startLink & 3))) & 3;
    currentEdge = startTwin;
    walkEdge = startTwin;
    if (startTwin.p != 0) {
        do {
            if (index == (a.cap & 0x3fffffff)) {
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &a, 0x10);
                index = a.n;
            }
            secondRingSlot = (char*)&((Struct_14114ea10_data_el*)a.data)[(long long)index];
            if (secondRingSlot) {
                *(Pr*)secondRingSlot = currentEdge;
                index = a.n;
            }
            a.n = ++index;
            s2 = ((unsigned long long*)((Struct_14114ea10_p_h*)walkEdge.p)->links)[(long long)walkEdge.i];
            g = s2 & 3;
            nx.p = s2 & ~3ULL;
            nx.i = (9 >> (2 * (int)g)) & 3;
            currentEdge = nx;
            walkEdge = nx;
        } while (nx.p);
    }

LABEL_15:
    startPair = *(Pr*)startEdge;
    hkgpMesh_checkEdgeCollapseConvex_4e8a0(mesh, outBuf, &a, &startPair);
    a.n = 0;
    if (a.cap >= 0) {
        hkMemoryAllocator* obj = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
        obj->bufFree(a.data, ((unsigned int)(a.cap & 0x3fffffff)) << 4);
    }
    return outBuf;
}
