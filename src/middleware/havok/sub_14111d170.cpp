// name: hkGeomConvexHullBuilder::findWrapping  // src: HAVOK_SDK (between matched neighbours of the same object 0.630, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkGeomConvexHullBuilder::findWrapping(hkGeomHull &,hkGeomHull &,hkArray<hkGeomConvexHullBuilder::WeightedLine,hkContainerHeapAllocator> const &,hkArray<hkGeomConvexHullBuilder::WrappingLine,hkContainerHeapAllocator> &))
// Finds the first closed ring of lines that wraps around two hulls which are to be joined. Leaves it in `wrapping`; empty if there is none.
#include "havok_bit_flags.h"
#include "havok_geom_hull.h"

namespace {
struct WeightedLine {  // hkGeomConvexHullBuilder::WeightedLine: an edge of each hull
    havok::GeomEdge* a;                 // 00
    havok::GeomEdge* b;                 // 08
    WeightedLine* next;                 // 10
    int weight;                         // 18
    unsigned int pad1C;                 // 1C
};
struct WrappingLine {  // hkGeomConvexHullBuilder::WrappingLine
    havok::GeomEdge* a;                 // 00
    havok::GeomEdge* b;                 // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(WeightedLine) == 0x20 && sizeof(WrappingLine) == 0x18, "WeightedLine layout");

__forceinline void Append(clib::hkArrayOf<WrappingLine>& wrapping, const WeightedLine& line) {
    const int index = wrapping.size;
    havok::Reserve(wrapping, havok::ContainerHeap(), index + 1);
    ++wrapping.size;
    wrapping.items[index].a = line.a;
    wrapping.items[index].b = line.b;
}
__forceinline bool IsSame(const WeightedLine& x, const WeightedLine& y) { return x.a == y.a && x.b == y.b && x.weight == y.weight; }
}  // namespace

// Whether a ring is right for the hull on its first or on its second side.
extern "C" bool* hkGeomConvexHullBuilder_isValidWrapping(bool* result, havok::GeomHull* hull, havok::GeomEdge* otherEdges, bool isFirst, clib::hkArrayOf<WrappingLine>* wrapping);  // 14111d4c0

extern "C" void sub_14111d170(havok::GeomHull* hullA, havok::GeomHull* hullB, const clib::hkArrayOf<WeightedLine>* lines, clib::hkArrayOf<WrappingLine>* wrapping) {
    for (int i = 0; i < lines->size; ++i) {
        const WeightedLine& start = lines->items[i];
        wrapping->size = 0;
        Append(*wrapping, start);
        for (const WeightedLine* line = start.next; line; line = line->next) {
            if (IsSame(*line, start)) {
                bool isRightForA, isRightForB;
                hkGeomConvexHullBuilder_isValidWrapping(&isRightForA, hullA, hullB->edges.items, true, wrapping);
                hkGeomConvexHullBuilder_isValidWrapping(&isRightForB, hullB, hullA->edges.items, false, wrapping);
                if (isRightForA && isRightForB) return;
            }
            Append(*wrapping, *line);
        }
    }
    wrapping->size = 0;
}
