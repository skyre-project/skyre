// name: GFxShapeBase::ApplyScale9Grid  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833; declared void GFxShapeBase::ApplyScale9Grid(GCompoundShape *,GFxScale9GridInfo const &))
// Moves every point of the shape the way the scale-9 grid asks for.
#include <stddef.h>

namespace {
struct Point {
    float x;                            // 00
    float y;                            // 04
};

// field names: those of GFxShapeBase at the same offsets
struct CompoundShape {
    char __vftable[0x8];                    // 00
    unsigned count;                     // 08  number of points
    char unk0C[0x14];                   // 0C
    Point** pages;                      // 20  256 points each
};
static_assert(offsetof(CompoundShape, pages) == 0x20, "GCompoundShape layout");
}  // namespace

extern "C" void GFxScale9GridInfo_Scale9Grid_TransformPoint(const void* grid, float* x, float* y);  // 140deefe0: moves one point

extern "C" void sub_140e26920(CompoundShape* shape, const void* grid) {
    for (unsigned i = 0; i < shape->count; ++i) {
        Point& point = shape->pages[i >> 8][i & 0xFF];
        GFxScale9GridInfo_Scale9Grid_TransformPoint(grid, &point.x, &point.y);
    }
}
