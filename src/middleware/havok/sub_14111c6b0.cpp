// name: hkGeomConvexHullBuilder::removeCoPlanarNeighbours  // src: HAVOK_SDK (called from a matched function 0.703, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkGeomConvexHullBuilder::removeCoPlanarNeighbours(hkGeomConvexHullTolerances const &,hkGeomHull &,hkVector4 const &,hkGeomEdge const *,hkVector4 const *,hkVector4 const *,hkArray<hkGeomConvexHullBuilder::WeightedNeighbour,hkContainerHeapAllocator> &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Collects window-matching 16-byte elements into a temp array, calls sub_14111c8a0, writes back and grows/frees via allocator.
#include "types/_hk.h"
#include "types/Struct_14111b210.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_14111c6b0_data_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14111c6b0_data_b {
    unsigned char _pad_0[0x8];
    float angle;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14111c6b0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14111c6b0_data_el {
    unsigned char neighbour[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14111c6b0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14111c6b0_data {
    unsigned char _pad_0[0x8];
    float angle;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    float nextAngle;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14111c6b0_data) == 0x1C, "Struct_14111c6b0_data layout");
}

struct hkGeomEdge;  // src: HAVOK_SDK (no layout known, the code only passes it on)
struct ArrData {
    char* data;
    int count;
    unsigned cap;
};
struct Oword {
    unsigned long long lo, hi;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void sub_14111c8a0(long long, void*, float, long long, long long, long long, long long, void*);  // 3rd is a float (xmm2 = v12); was a3 (2026-11-12)

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14111c6b0(Struct_14111b210* tolerances, long long* hull, clib::hkVector4f* tangentPlaneEquation, hkGeomEdge* startPoint, clib::hkVector4f* tangentStart, clib::hkVector4f* tangentEnd, ArrData* neighboursOut) {
    long long vertices = *hull;
    float unk0C = tolerances->unk0C;
    if (neighboursOut->count > 1) {
        float unk08 = ((Struct_14111c6b0_data*)neighboursOut->data)->angle;
        if ((((Struct_14111c6b0_data*)neighboursOut->data)->nextAngle - unk08) < unk0C) {
            ArrData tmp;
            char buf[0x400];
            int count = 0;
            int index = 0;
            tmp.count = 0;
            tmp.cap = 0x80000040;
            tmp.data = buf;
            long long offset = 0;
            do {
                char* data = neighboursOut->data;
                if ((((Struct_14111c6b0_data_b*)((char*)data + offset))->angle - unk08) > unk0C)
                    break;
                if (count == (int)(tmp.cap & 0x3fffffff)) {
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &tmp, 0x10);
                    count = tmp.count;
                }
                char* neighbourSlot = (char*)ARRAY_ELEMENT(Struct_14111c6b0_data_el, tmp.data, count);
                if (neighbourSlot) {
                    *(Oword*)neighbourSlot = *(Oword*)(offset + data);
                    count = tmp.count;
                }
                ++count;
                ++index;
                offset += 0x10;
                tmp.count = count;
            } while (index < neighboursOut->count);
            sub_14111c8a0(vertices, tolerances, unk08, (long long)tangentPlaneEquation, (long long)startPoint, (long long)tangentStart, (long long)tangentEnd, &tmp);
            *(Oword*)neighboursOut->data = *(Oword*)tmp.data;
            ((Struct_14111c6b0_data*)neighboursOut->data)->angle = unk08;
            if ((neighboursOut->cap & 0x3fffffff) < 1) {
                int nc = (neighboursOut->cap & 0x3fffffff) * 2;
                int r = 1;
                if (nc > r) r = nc;
                hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, neighboursOut, r, 0x10);
            }
            int capacity = tmp.cap;
            neighboursOut->count = 1;
            tmp.count = 0;
            if (capacity >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(tmp.data, ((unsigned)capacity & 0x3fffffff) << 4);
        }
    }
}
