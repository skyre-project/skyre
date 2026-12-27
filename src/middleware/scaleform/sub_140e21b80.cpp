// name: GFxShapeBase::IsEqualGeometryImpl<GFxSwfPathData>  // src: SCALEFORM_SDK (GFxShape.h declares bool IsEqualGeometryImpl(const GFxShapeBase& cmpWith) const; matched by what it does: GFxConstShapeNoStyles::IsEqualGeometry, sub_140e29080, calls it; confidence: medium)
// sub_140e21b80: Do two shapes have the same geometry? Equal numbers of shapes and paths, and path by path the same styles, the same
// start point and the same edges.
#include "types/GFxSwfPathData__PathsIterator.h"
#include "types/GFxSwfPathData__EdgesIterator.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {

using PathsIterator = GFxSwfPathData__PathsIterator;
using EdgesIterator = GFxSwfPathData__EdgesIterator;

}  // namespace

extern "C" void GFxSwfPathData_PathsIterator_ReadNext(GFxSwfPathData__PathsIterator* iterator);  // 140e2a5f0: PathsIterator: to the next record

namespace {

struct Shape {  // GFxShapeBase
    void** vtbl;  // 00  [17] GetShapeAndPathCounts
    __forceinline void GetShapeAndPathCounts(unsigned* shapesCount, unsigned* pathsCount) const {  // src: SCALEFORM_SDK (name)
        ((void (*)(const Shape*, unsigned*, unsigned*))vtbl[17])(this, shapesCount, pathsCount);
    }
};

struct PlainEdge {  // GFxSwfPathData::EdgesIterator::PlainEdge  // src: SCALEFORM_SDK (member names)
    int Data[4];                        // 00
    unsigned Size;                      // 10  how many of Data are used
};

enum Record : unsigned char {  // what PathsIterator::Record says; src: GUESS (medium)
    kEndOfShape = 1,
    kStyleChange = 3,  // skipped before the edges
    kEdge = 0x80,
    kLineEdge = 0x84,
    kCurveEdge = 0x85,
};
constexpr unsigned char kScaledPath = 0x80;  // PathFlags: the coordinates are multiplied by Sfactor; src: GUESS (medium)

__forceinline bool IsEdge(const PathsIterator& paths) { return (paths.Record & kEdge) != 0; }

// EdgesIterator(PathsIterator&): skips to the first edge of the path
__forceinline EdgesIterator StartEdges(PathsIterator* paths) {
    EdgesIterator edges;
    edges.pPathIter = paths;
    edges.EdgeIndex = 0;
    if (!IsEdge(*paths) && paths->Record != kEndOfShape) {
        do
            GFxSwfPathData_PathsIterator_ReadNext(paths);
        while (paths->Record == kStyleChange);
    }
    return edges;
}

__forceinline void GetMoveTo(const PathsIterator& paths, float* x, float* y) {
    *x = paths.MoveX;
    *y = paths.MoveY;
    if (paths.PathFlags & kScaledPath) {
        *x *= paths.Sfactor;
        *y *= paths.Sfactor;
    }
}

// EdgesIterator::GetPlainEdge: the deltas of the edge (line: 2, curve: 4); the pen moves on
__forceinline void GetPlainEdge(EdgesIterator* edges, PlainEdge* edge) {
    PathsIterator* const paths = edges->pPathIter;
    int* end = edge->Data;
    if (paths->Record == kLineEdge) {
        edge->Data[0] = paths->Dx;
        edge->Data[1] = paths->Dy;
        paths->MoveX += paths->Dx;
        paths->MoveY += paths->Dy;
        end = edge->Data + 2;
    } else if (paths->Record == kCurveEdge) {
        edge->Data[2] = paths->Ax;
        paths->MoveX += paths->Ax + paths->Cx;
        edge->Data[0] = paths->Cx;
        edge->Data[1] = paths->Cy;
        edge->Data[3] = paths->Ay;
        paths->MoveY += paths->Ay + paths->Cy;
        end = edge->Data + 4;
    }
    ++edges->EdgeIndex;
    edge->Size = end - edge->Data;
    GFxSwfPathData_PathsIterator_ReadNext(paths);
}

}  // namespace

extern "C" void GFxSwfPathData_PathsIterator_ctor(PathsIterator* iterator, const Shape* shape);  // 140e24b00: GFxSwfPathData::PathsIterator::PathsIterator
extern "C" unsigned GFxSwfPathData_EdgesIterator_GetEdgesCount(EdgesIterator* edges);  // 140e28020: GFxSwfPathData::EdgesIterator::GetEdgesCount
extern "C" int crt_memcmp(const void* a, const void* b, size_t size);  // 1415a9804: memcmp

extern "C" bool sub_140e21b80(const Shape* self, const Shape* cmpWith /* src: SCALEFORM_SDK */) {
    unsigned shapes1 = 0, paths1 = 0;
    self->GetShapeAndPathCounts(&shapes1, &paths1);
    unsigned shapes2 = 0, paths2 = 0;
    cmpWith->GetShapeAndPathCounts(&shapes2, &paths2);
    if (shapes1 != shapes2 || paths1 != paths2)
        return false;

    PathsIterator it1;
    GFxSwfPathData_PathsIterator_ctor(&it1, self);
    PathsIterator it2;
    GFxSwfPathData_PathsIterator_ctor(&it2, cmpWith);
    while (it1.Record != kEndOfShape) {
        if (it2.Record == kEndOfShape)
            return false;
        if (it1.Fill0 != it2.Fill0 || it1.Fill1 != it2.Fill1 || it1.Line != it2.Line)
            return false;
        EdgesIterator edges1 = StartEdges(&it1);
        EdgesIterator edges2 = StartEdges(&it2);
        float x1, y1, x2, y2;
        GetMoveTo(it1, &x1, &y1);
        GetMoveTo(it2, &x2, &y2);
        if (x1 != x2 || y1 != y2)
            return false;
        const unsigned count2 = GFxSwfPathData_EdgesIterator_GetEdgesCount(&edges2);
        if (GFxSwfPathData_EdgesIterator_GetEdgesCount(&edges1) != count2)
            return false;
        for (;;) {
            if (it1.Record == kEndOfShape)
                return true;
            if (!IsEdge(it1))
                break;  // the next path
            if (it2.Record == kEndOfShape || !IsEdge(it2))
                return false;
            PlainEdge edge1, edge2;
            GetPlainEdge(&edges1, &edge1);
            GetPlainEdge(&edges2, &edge2);
            if (edge1.Size != edge2.Size || crt_memcmp(edge1.Data, edge2.Data, edge1.Size * sizeof(int)) != 0)
                return false;
        }
    }
    return true;
}
