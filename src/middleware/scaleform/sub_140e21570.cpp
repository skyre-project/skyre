// name: GFxShapeBase::IsEqualGeometryImpl<GFxPathData>  // src: SCALEFORM_SDK (GFxShape.h declares bool IsEqualGeometryImpl(const GFxShapeBase& cmpWith) const and the names PathsInfo, PathsIterator, EdgesIterator, PlainEdge and their members; matched by what it does: the twin of sub_140e21b80 for the packed path data of GFxShapeNoStyles; IsEqualGeometry, sub_140e29170, calls it; confidence: medium)
// sub_140e21570: Do two shapes with packed path data have the same geometry? Equal numbers of shapes and paths, and path by path
// the same styles, the same start point (scaled) and the same edges.
#include <stddef.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {

typedef unsigned char UByte;

struct Shape {  // GFxShapeNoStyles (with GFxShapeBase)  // src: SCALEFORM_SDK (names)
    void** vtbl;                         // 00  [17] GetShapeAndPathCounts
    char unk08[0x30];                    // 08
    UByte Flags;                         // 38  src: GUESS (medium)
    char unk39[0x1F];                    // 39
    struct PathsInfo {                   // 58  GFxPathData::PathsInfo
        const UByte* pPaths;             // 00
        unsigned PathsCount;             // 08
        unsigned ShapesCount;            // 0C
        unsigned short PathsPageOffset;  // 10  where pPaths is in its page
    } Paths;

    __forceinline void GetShapeAndPathCounts(unsigned* shapesCount, unsigned* pathsCount) const {  // src: SCALEFORM_SDK (name)
        ((void (*)(const Shape*, unsigned*, unsigned*))vtbl[17])(this, shapesCount, pathsCount);
    }
};
static_assert(offsetof(Shape, Flags) == 0x38 && offsetof(Shape, Paths) == 0x58 && sizeof(Shape::PathsInfo) == 0x18, "layout");
constexpr UByte kTwipsShape = 2;  // Flags: coordinates in twentieths; src: GUESS (medium)

struct Page {  // a page of path data; src: SHAPE
    Page* pNext;                        // 00
    int Size;                           // 08  bytes of data
    UByte Data[1];                      // 0C
};
constexpr unsigned kPageHeader = offsetof(Page, Data);

struct PathsIterator {  // GFxPathData::PathsIterator  // src: SCALEFORM_SDK (member names)
    const Shape* pShapeDef;             // 00
    const UByte* CurPathsPtr;           // 08
    Shape::PathsInfo Paths;             // 10
    unsigned CurIndex;                  // 28
    unsigned Count;                     // 2C
    float Sfactor;                      // 30
};
static_assert(offsetof(PathsIterator, CurIndex) == 0x28 && sizeof(PathsIterator) == 0x38, "layout");

struct EdgesIterator {  // GFxPathData::EdgesIterator  // src: SCALEFORM_SDK (member names)
    const UByte* pPath;                 // 00
    unsigned EdgeIndex;                 // 08
    unsigned EdgesCount;                // 0C
    int MoveX;                          // 10
    int MoveY;                          // 14
    unsigned CurEdgesInfo;              // 18  a bit for each edge: curve
    unsigned CurEdgesInfoMask;          // 1C
    const short* pVertices16;           // 20
    const int* pVertices32;             // 28
    float Sfactor;                      // 30
};
static_assert(sizeof(EdgesIterator) == 0x38, "layout");

struct PlainEdge {  // GFxPathData::EdgesIterator::PlainEdge  // src: SCALEFORM_SDK (member names)
    int Data[4];                        // 00
    unsigned Size;                      // 10  how many of Data are used
};

__forceinline void Start(PathsIterator* paths, const Shape* shape) {
    paths->pShapeDef = shape;
    paths->CurPathsPtr = shape->Paths.pPaths;
    paths->Paths = shape->Paths;
    paths->CurIndex = 0;
    paths->Count = shape->Paths.PathsCount;
    paths->Sfactor = (shape->Flags & kTwipsShape) ? 0.05f : 1.0f;
}

// The styles of the path; a record without styles leaves them as they are.
__forceinline void GetStyles(const PathsIterator& paths, unsigned* fill0, unsigned* fill1, unsigned* line) {
    const UByte* const record = paths.CurPathsPtr;
    const UByte flags = *record;
    if ((flags & 1) || (flags & 6) == 2) {
        *fill0 = record[1];
        *fill1 = record[2];
        *line = record[3];
    } else if (flags & 7) {
        if ((flags & 6) == 4) {
            const unsigned short* const styles = (const unsigned short*)((size_t)(record + 2) & ~(size_t)1);
            *fill0 = styles[0];
            *fill1 = styles[1];
            *line = styles[2];
        } else {
            const unsigned* const styles = (const unsigned*)((size_t)(record + 4) & ~(size_t)3);
            *fill0 = styles[0];
            *fill1 = styles[1];
            *line = styles[2];
        }
    }
}

__forceinline void GetPlainEdge(EdgesIterator* edges, PlainEdge* edge) {
    if (edges->EdgeIndex >= edges->EdgesCount)
        return;
    int* end;
    if (edges->pVertices16) {
        if (edges->CurEdgesInfoMask > 0x8000) {  // the next word of curve bits
            edges->CurEdgesInfo = *edges->pVertices16++;
            edges->CurEdgesInfoMask = 1;
        }
        edge->Data[0] = edges->pVertices16[0];
        edge->Data[1] = edges->pVertices16[1];
        if (edges->CurEdgesInfo & edges->CurEdgesInfoMask) {
            edge->Data[2] = edges->pVertices16[2];
            edge->Data[3] = edges->pVertices16[3];
            edges->pVertices16 += 4;
            end = edge->Data + 4;
        } else {
            edges->pVertices16 += 2;
            end = edge->Data + 2;
        }
    } else {
        if (edges->CurEdgesInfoMask == 0) {
            edges->CurEdgesInfo = *edges->pVertices32++;
            edges->CurEdgesInfoMask = 1;
        }
        edge->Data[0] = edges->pVertices32[0];
        edge->Data[1] = edges->pVertices32[1];
        if (edges->CurEdgesInfo & edges->CurEdgesInfoMask) {
            edge->Data[2] = edges->pVertices32[2];
            edge->Data[3] = edges->pVertices32[3];
            edges->pVertices32 += 4;
            end = edge->Data + 4;
        } else {
            edges->pVertices32 += 2;
            end = edge->Data + 2;
        }
    }
    ++edges->EdgeIndex;
    edges->CurEdgesInfoMask <<= 1;
    edge->Size = end - edge->Data;
}

// PathsIterator: on to the path after the edges, into the next page at the end of one
__forceinline void AdvanceBy(PathsIterator* paths, const EdgesIterator& edges) {
    if (edges.EdgeIndex < edges.EdgesCount)
        return;
    const UByte* next = edges.pVertices16 ? (const UByte*)edges.pVertices16 : (const UByte*)edges.pVertices32;
    paths->CurPathsPtr = next;
    ++paths->CurIndex;
    const Page* const page = (const Page*)(paths->Paths.pPaths - paths->Paths.PathsPageOffset);
    if (next - (const UByte*)page - kPageHeader >= (long long)page->Size) {
        if (page->pNext) {
            next = page->pNext->Data;
            paths->Paths.pPaths = next;
            paths->Paths.PathsPageOffset = next - (const UByte*)page->pNext;
        } else {
            next = nullptr;
        }
        paths->CurPathsPtr = next;
    }
}

}  // namespace

extern "C" void GFxPathData_EdgesIterator_ctor(EdgesIterator* edges, const PathsIterator* paths);  // 140e24520: GFxPathData::EdgesIterator::EdgesIterator
extern "C" int crt_memcmp(const void* a, const void* b, size_t size);  // 1415a9804: memcmp

extern "C" bool sub_140e21570(const Shape* self, const Shape* cmpWith /* src: SCALEFORM_SDK */) {
    unsigned shapes1 = 0;
    alignas(16) unsigned paths1 = 0;  // retail keeps it on a 16-byte boundary
    self->GetShapeAndPathCounts(&shapes1, &paths1);
    unsigned shapes2 = 0, paths2 = 0;
    cmpWith->GetShapeAndPathCounts(&shapes2, &paths2);
    if (shapes1 != shapes2 || paths1 != paths2)
        return false;

    PathsIterator it1, it2;
    Start(&it1, self);
    Start(&it2, cmpWith);
    unsigned fill0_1 = 0, fill1_1 = 0, line1 = 0;
    unsigned fill0_2 = 0, fill1_2 = 0, line2 = 0;
    while (it1.CurIndex < it1.Count) {
        if (it2.CurIndex >= it2.Count)
            return false;
        GetStyles(it1, &fill0_1, &fill1_1, &line1);
        GetStyles(it2, &fill0_2, &fill1_2, &line2);
        if (fill0_1 != fill0_2 || fill1_1 != fill1_2 || line1 != line2)
            return false;
        EdgesIterator edges1, edges2;
        GFxPathData_EdgesIterator_ctor(&edges1, &it1);
        GFxPathData_EdgesIterator_ctor(&edges2, &it2);
        if ((float)edges1.MoveX * edges1.Sfactor != (float)edges2.MoveX * edges2.Sfactor ||
            (float)edges1.MoveY * edges1.Sfactor != (float)edges2.MoveY * edges2.Sfactor)
            return false;
        if (edges1.EdgesCount != edges2.EdgesCount)
            return false;
        while (edges1.EdgeIndex < edges1.EdgesCount) {
            if (edges2.EdgeIndex >= edges2.EdgesCount)
                return false;
            PlainEdge edge1, edge2;
            GetPlainEdge(&edges1, &edge1);
            GetPlainEdge(&edges2, &edge2);
            if (edge1.Size != edge2.Size || crt_memcmp(edge1.Data, edge2.Data, edge1.Size * sizeof(int)) != 0)
                return false;
        }
        AdvanceBy(&it1, edges1);
        AdvanceBy(&it2, edges2);
    }
    return true;
}
