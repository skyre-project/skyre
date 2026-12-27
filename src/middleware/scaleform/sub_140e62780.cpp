// name: GCompoundShape::AddCurve  // src: GUESS (confidence: medium) (adds a curve to the current path, given its control point and its end)
// Adds a curve to the path. If its control point lies on the line from start to end, one more vertex is enough.
#include <math.h>
#include "gfx_paged_array.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
struct Point {
    float x, y;
};
struct Path {  // GCompoundShape::SPath
    char unk00[8];                      // 00
    int numVertices;                    // 08
};
struct CompoundShape {  // GCompoundShape
    char unk00[8];                       // 00
    gfx::PagedArray<Point, 8> vertices;  // 08
    char unk28[0x20];                    // 28
    Path* lastPath;                      // 48
};
static_assert(offsetof(CompoundShape, lastPath) == 0x48, "GCompoundShape layout");
}  // namespace

extern "C" void GArrayPagedBase_allocatePage_2bf20(gfx::PagedArray<Point, 8>* array, size_t page);  // 140e2bf20: allocatePage
extern "C" void GCompoundShape_AddCurve_Recursive(CompoundShape* self, float startX, float startY, float controlX, float controlY, float endX, float endY);  // 140e63760

extern "C" void sub_140e62780(CompoundShape* self, float controlX, float controlY, float endX, float endY) {
    constexpr float kCollinearityEpsilon = 0.0001f;
    const Point start = self->vertices[self->vertices.size - 1];
    const float area = (controlY - start.y) * (endX - controlX) - (controlX - start.x) * (endY - controlY);
    if (fabsf(area) >= kCollinearityEpsilon) {
        GCompoundShape_AddCurve_Recursive(self, start.x, start.y, controlX, controlY, endX, endY);
        return;
    }
    self->vertices.Append(Point{endX, endY}, GArrayPagedBase_allocatePage_2bf20);
    ++self->lastPath->numVertices;
}
