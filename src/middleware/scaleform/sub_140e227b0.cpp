// name: GFxShapeBase::PointInShape_140e227b0  // src: GUESS (confidence: medium) (the point test of DefPointTestLocalImpl for GFxSwfPathData; the library header declares PointInShape)
// Is a point inside of a shape? Counts how many edges cross the line from the point to the right, for each layer of the shape; if they are
// not an even number, it is inside. With exact strokes, the outlines are made, too, and the point is tested against them.
#include <math.h>
#include "gfx_compound_shape.h"
#include "gfx_object.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
using Point = gfx::ShapePoint;

struct ShapeReader {  // GFxSwfPathData::PathsIterator
    enum Record : unsigned char {
        kEndOfShape = 1,
        kNewShape = 2,  // what follows lies over the layer before
        kNonEdge = 3,
        kEdgeMask = 0x80,
        kStraightEdge = 0x84,
        kCurveEdge = 0x85,
    };
    char unk00[0x28];                   // 00
    int fill0;                          // 28  the styles of the current path; 0 is none
    int fill1;                          // 2C
    int line;                           // 30
    unsigned char record;               // 34  Record
    char unk35[0x0B];                   // 35
    int moveX;                          // 40  the position, where the next edge starts
    int moveY;                          // 44
    char unk48[0x20];                   // 48
    int endX;                           // 68  a curve, relative to its control point
    int endY;                           // 6C
    int controlX;                       // 70
    int controlY;                       // 74
    int lineX;                          // 78  a straight edge
    int lineY;                          // 7C
    float scale;                        // 80
    signed char pathFlags;              // 84  negative: the numbers have to be multiplied by scale

    __forceinline bool IsEdge() const { return (record & kEdgeMask) != 0; }
    __forceinline bool IsFinished() const { return record == kEndOfShape; }
};
static_assert(offsetof(ShapeReader, record) == 0x34 && offsetof(ShapeReader, pathFlags) == 0x84, "GFxSwfPathData::PathsIterator layout");

struct EdgeReader {  // GFxSwfPathData::EdgesIterator
    ShapeReader* paths;                 // 00
    int numEdges;                       // 08
};
struct Edge {
    Point control;                      // 00  of a curve
    Point end;                          // 08
    bool isCurve;                       // 10
};
static_assert(sizeof(Edge) == 0x14, "layout");

struct LineStyle {  // GFxLineStyle
    enum StyleFlags : unsigned short {
        kCapMask = 0xC0,  // 0: round
        kNoCap = 0x40,
        kSquareCap = 0x80,
        kEndCapMask = 0x300,  // the same two bits higher
        kEndCapShift = 2,
        kJoinMask = 0x30,  // 0: round
        kBevelJoin = 0x10,
        kMiterJoin = 0x20,
    };
    char unk00[8];                      // 00
    unsigned short width;               // 08
    char unk0A[0x0E];                   // 0A
    unsigned short styleFlags;          // 18
    float miterSize;                    // 1C
};
static_assert(sizeof(LineStyle) == 0x20 && offsetof(LineStyle, miterSize) == 0x1C, "GFxLineStyle layout");

struct Stroker {  // GStroker
    enum LineCap : int { kButtCap = 0,
                         kSquareCap = 1,
                         kRoundCap = 2 };
    enum LineJoin : int { kMiterJoin = 0,
                          kRoundJoin = 3,
                          kBevelJoin = 4 };
    float width;                        // 00
    float absoluteWidth;                // 04
    int lineJoin;                       // 08
    int startCap;                       // 0C
    int endCap;                         // 10
    float miterLimit;                   // 14
    char unk18[0x28];                   // 18
};
struct StrokeTest {  // src: GUESS (confidence: medium) (class name)
    char unk00[0x10];                   // 00  GRefCountBaseNTS
    Stroker stroker;                    // 10
    gfx::CompoundShape lines;           // 50  the lines of the shape
    gfx::CompoundShape outline;         // C0  what one of them covers with its width
};
static_assert(sizeof(StrokeTest) == 0x130 && offsetof(StrokeTest, outline) == 0xC0, "layout");

struct Shape {  // GFxShapeBase
    const void* vtbl;                   // 00
    char unk08[0x30];                   // 08
    unsigned char flags;                // 38  gfx::ShapeFlags

    __forceinline const LineStyle* GetLineStyles(unsigned* count) {
        return (*(const LineStyle* (**)(Shape*, unsigned*))((const char*)vtbl + 0x50))(this, count);
    }
};
static_assert(offsetof(Shape, flags) == 0x38, "GFxShapeBase layout");
constexpr float kTwipsPerPixel = 20;
}  // namespace
struct GFxScale9GridInfo;

extern "C" void GFxSwfPathData_PathsIterator_ReadNext(ShapeReader* self);  // 140e2a5f0: ReadNext
extern "C" void GFxSwfPathData_PathsIterator_EdgesIterator_GetEdge(EdgeReader* self, Edge* edge, bool linesAsCurves);  // 140e27e20: GetEdge
extern "C" void GFxScale9GridInfo_Scale9Grid_TransformPoint(const GFxScale9GridInfo* grid, float* x, float* y);  // 140deefe0: Transform
extern "C" bool GFxShape_CheckCurveCrossing(float startX, float startY, float controlX, float controlY, float endX, float endY, float x, float y);  // 140e26a70: does the line from the point to the right cross a curve?
extern "C" StrokeTest* GFxRenderGenStroker_ctor(void* self);  // 140e247d0: the constructor
extern "C" void GCompoundShape_AddCurve(gfx::CompoundShape* self, float controlX, float controlY, float endX, float endY);  // 140e62780: AddCurve
extern "C" void sub_140e84130(Stroker* self, const gfx::ShapePath* path, gfx::CompoundShape* outline, bool isClosed);  // GenerateStroke
extern "C" bool GCompoundShape_PointInShape(const gfx::CompoundShape* self, float x, float y, bool isNonZero);  // 140e630a0: PointInShape

static __forceinline void ReadNextEdge(ShapeReader* paths) {
    do
        GFxSwfPathData_PathsIterator_ReadNext(paths);
    while (paths->record == ShapeReader::kNonEdge);
}

// Goes over a path without looking at it.
static __forceinline void SkipPath(ShapeReader* paths) {
    if (!paths->IsEdge() && !paths->IsFinished())
        ReadNextEdge(paths);
    while (paths->IsEdge()) {
        if (paths->record == ShapeReader::kStraightEdge) {
            paths->moveX += paths->lineX;
            paths->moveY += paths->lineY;
        } else if (paths->record == ShapeReader::kCurveEdge) {
            paths->moveX += paths->controlX + paths->endX;
            paths->moveY += paths->controlY + paths->endY;
        }
        GFxSwfPathData_PathsIterator_ReadNext(paths);
    }
}

static __forceinline void ReadStart(ShapeReader* paths, Point* start) {
    if (!paths->IsEdge() && !paths->IsFinished())
        ReadNextEdge(paths);
    start->x = paths->moveX;
    start->y = paths->moveY;
    if (paths->pathFlags < 0) {
        start->x *= paths->scale;
        start->y *= paths->scale;
    }
}

// Does the edge cross the line from the point to the right?
static __forceinline bool IsCrossed(const Point& start, const Edge& edge, float x, float y) {
    Point top = start;
    Point bottom = edge.end;
    if (start.y > edge.end.y) {
        top = edge.end;
        bottom = start;
    }
    if (edge.isCurve)
        return GFxShape_CheckCurveCrossing(top.x, top.y, edge.control.x, edge.control.y, bottom.x, bottom.y, x, y);
    return y >= top.y && bottom.y > y && (x - bottom.x) * (bottom.y - top.y) - (bottom.x - top.x) * (y - bottom.y) > 0;
}

static __forceinline StrokeTest* CreateStrokeTest() {
    void* block = gfx::AllocateIn(GMemory_pGlobalHeap, sizeof(StrokeTest));
    StrokeTest* strokes = block ? GFxRenderGenStroker_ctor(block) : nullptr;
    GCompoundShape_SetCurveTolerance(&strokes->lines, kTwipsPerPixel);
    GCompoundShape_SetCurveTolerance(&strokes->outline, strokes->lines.CurveTolerance);
    return strokes;
}

static __forceinline void AddToLine(gfx::CompoundShape* lines, const Edge& edge) {
    if (edge.isCurve) {
        GCompoundShape_AddCurve(lines, edge.control.x, edge.control.y, edge.end.x, edge.end.y);
    } else {
        gfx::AddShapePoint(lines, edge.end.x, edge.end.y);
    }
}

// Also collects the lines, if `strokes' is given.
static __forceinline bool TestFills(ShapeReader* paths, const GFxScale9GridInfo* grid, float x, float y, StrokeTest** strokes) {
    bool isInside = false;
    while (!paths->IsFinished()) {
        if (paths->record == ShapeReader::kNewShape) {
            if (isInside)
                return true;
            ReadNextEdge(paths);
            continue;
        }
        const int line = paths->line;
        const bool isBorderOfFill = (paths->fill0 == 0) != (paths->fill1 == 0);
        if (line == 0 && !isBorderOfFill) {
            SkipPath(paths);
            continue;
        }
        EdgeReader edges = {paths, 0};
        Point start;
        ReadStart(paths, &start);
        if (grid)
            GFxScale9GridInfo_Scale9Grid_TransformPoint(grid, &start.x, &start.y);
        if (strokes && line != 0) {
            if (!*strokes)
                *strokes = CreateStrokeTest();
            GCompoundShape_BeginPath_629a0(&(*strokes)->lines, -1, -1, line - 1, start.x, start.y);
        }
        while (edges.paths->IsEdge()) {
            Edge edge;
            GFxSwfPathData_PathsIterator_EdgesIterator_GetEdge(&edges, &edge, false);
            if (grid) {
                GFxScale9GridInfo_Scale9Grid_TransformPoint(grid, &edge.end.x, &edge.end.y);
                if (edge.isCurve)
                    GFxScale9GridInfo_Scale9Grid_TransformPoint(grid, &edge.control.x, &edge.control.y);
            }
            if (isBorderOfFill && IsCrossed(start, edge, x, y))
                isInside = !isInside;
            if (strokes && line != 0)
                AddToLine(&(*strokes)->lines, edge);
            start = edge.end;
        }
    }
    return isInside;
}

static __forceinline int CapOf(unsigned flags) {
    switch (flags & LineStyle::kCapMask) {
    case LineStyle::kNoCap:
        return Stroker::kButtCap;
    case LineStyle::kSquareCap:
        return Stroker::kSquareCap;
    default:
        return Stroker::kRoundCap;
    }
}

static __forceinline void SetStyle(Stroker* stroker, const LineStyle& style) {
    const float width = (float)style.width;
    stroker->width = (kTwipsPerPixel > width ? kTwipsPerPixel : width) * 0.5f;
    stroker->absoluteWidth = stroker->width < 0 ? -stroker->width : stroker->width;
    const unsigned join = style.styleFlags & LineStyle::kJoinMask;
    if (join == LineStyle::kBevelJoin)
        stroker->lineJoin = Stroker::kBevelJoin;
    else
        stroker->lineJoin = join == LineStyle::kMiterJoin ? Stroker::kMiterJoin : Stroker::kRoundJoin;
    stroker->startCap = CapOf(style.styleFlags);
    stroker->endCap = CapOf(style.styleFlags >> LineStyle::kEndCapShift);
    if (join == LineStyle::kMiterJoin)
        stroker->miterLimit = style.miterSize;
}

static __forceinline bool TestStrokes(StrokeTest* strokes, const LineStyle* styles, float x, float y) {
    for (unsigned i = 0; i < (unsigned)strokes->lines.Paths.size; ++i) {
        const gfx::ShapePath& path = strokes->lines.Paths[i];
        SetStyle(&strokes->stroker, styles[path.LineStyle]);
        GCompoundShape_ctor(&strokes->outline);
        sub_140e84130(&strokes->stroker, &path, &strokes->outline, true);
        if (GCompoundShape_PointInShape(&strokes->outline, x, y, true))
            return true;
    }
    return false;
}

extern "C" bool sub_140e227b0(Shape* self, ShapeReader* paths, const GFxScale9GridInfo* grid, float x, float y) {
    unsigned numLineStyles = 0;
    const LineStyle* lineStyles = self->GetLineStyles(&numLineStyles);
    const bool testsStrokes = numLineStyles != 0 && (self->flags & gfx::kHasStyles);
    StrokeTest* strokes = nullptr;
    const bool isInside = TestFills(paths, grid, x, y, testsStrokes ? &strokes : nullptr) || (strokes && TestStrokes(strokes, lineStyles, x, y));
    gfx::ReleaseLocal(strokes);
    return isInside;
}
