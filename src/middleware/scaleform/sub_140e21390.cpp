// name: GFxShapeBase::DefPointTestLocalImpl<GFxSwfPathData>  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.444, 3 matched callees agree; declared bool GFxShapeBase::DefPointTestLocalImpl<GFxSwfPathData>(GPoint<float> const &,bool,GFxCharacter const *)const)
// Is a point inside of the shape? Without `testShape' its rectangle is enough. The character that shows the shape remembers the last
// result, and may stretch the shape with a 9-slice grid.
#include "gfx_object.h"

namespace {
struct Point {
    float x, y;
};
struct Shape {  // GFxShapeBase
    enum Flags : unsigned char { kHasExactBounds = 0x10 };  // src: GUESS (confidence: medium)
    const void* vtbl;                   // 00
    gfx::Rect bounds;                   // 08
    char unk18[0x20];                   // 18
    unsigned char flags;                // 38

    __forceinline void ComputeBound(gfx::Rect* result) { (*(void (**)(Shape*, gfx::Rect*))((const char*)vtbl + 0x28))(this, result); }
};
static_assert(offsetof(Shape, flags) == 0x38, "GFxShapeBase layout");
struct Character {  // GFxCharacter
    enum Flags : unsigned char { kHasScale9Grid = 0x1,
                                 kLastHitTestResult = 0x8 };
    char unk00[0x96];                   // 00
    unsigned char flags;                // 96
};
struct PathIterator {  // GFxSwfPathData::PathsIterator
    char unk00[0x90];
};
}  // namespace
struct GFxScale9GridInfo;

extern "C" GFxScale9GridInfo* GFxCharacter_CreateScale9Grid(const Character* character, float pixelScale);  // 140d31ec0: CreateScale9Grid
extern "C" void GFxScale9GridInfo_Compute(GFxScale9GridInfo* grid);  // 140dedb80: Compute
extern "C" const gfx::Rect* GFxScale9GridInfo_AdjustBounds(const GFxScale9GridInfo* grid, gfx::Rect* result, const gfx::Rect* bounds);  // 140deda30: AdjustBounds
extern "C" bool sub_140d313e0(const Character* character, float x, float y);  // is the last result for this point?
extern "C" void sub_140d37710(Character* character, float x, float y, bool isInside);  // SetLastHitTestResult
extern "C" void GFxSwfPathData_PathsIterator_ctor(PathIterator* iterator, const Shape* shape);  // 140e24b00
extern "C" bool GFxShapeBase_PointInShape(Shape* self, PathIterator* iterator, GFxScale9GridInfo* grid, float x, float y);  // 140e227b0: PointInShape

static __forceinline bool IsInside(const gfx::Rect& rect, const Point& point) {
    return rect.right >= point.x && point.x >= rect.left && rect.bottom >= point.y && point.y >= rect.top;
}

static __forceinline bool TestPaths(Shape* self, const Point* point, Character* character, GFxScale9GridInfo* grid) {
    if (character && !grid && sub_140d313e0(character, point->x, point->y))
        return (character->flags & Character::kLastHitTestResult) != 0;
    PathIterator iterator;
    GFxSwfPathData_PathsIterator_ctor(&iterator, self);
    const bool isInside = GFxShapeBase_PointInShape(self, &iterator, grid, point->x, point->y);
    if (character)
        sub_140d37710(character, point->x, point->y, isInside);
    return isInside;
}

extern "C" bool sub_140e21390(Shape* self, const Point* point, bool testShape, Character* character) {
    constexpr float kPixelScale = 1.0f;
    GFxScale9GridInfo* grid = nullptr;
    if (character && (character->flags & Character::kHasScale9Grid)) {
        grid = GFxCharacter_CreateScale9Grid(character, kPixelScale);
        if (grid)
            GFxScale9GridInfo_Compute(grid);
    }
    gfx::Rect bounds = self->bounds;
    if (!(self->flags & Shape::kHasExactBounds))
        self->ComputeBound(&bounds);
    if (grid) {
        gfx::Rect adjusted;
        bounds = *GFxScale9GridInfo_AdjustBounds(grid, &adjusted, &bounds);
    }
    const bool isInside = IsInside(bounds, *point) && (!testShape || TestPaths(self, point, character, grid));
    gfx::ReleaseLocal(grid);
    return isInside;
}
