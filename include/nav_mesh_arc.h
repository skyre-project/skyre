// nav_mesh_arc.h -- walking along a part of a circle over a navmesh, for the turns that round off a path.
// src: GUESS (confidence: medium) for the names (what the code does)
#pragma once
#include "nav_mesh_walk.h"
#include "quadrant_turn.h"

namespace navarc {

using namespace ni_math;

struct Circle {
    Point3 center;  // 00
    float radius;   // 0C
};
// Directions are points of the circle of radius 1 around the origin.
struct Crossing {  // src: SHAPE
    int isFound;     // 00
    int edge;        // 04
    turn::Point at;  // 08
};
static_assert(sizeof(Crossing) == 0x10, "crossing layout");

struct SideCut {  // where a circle cuts a side  src: SHAPE
    enum Kind { kNothing = 0, kIn = 1, kOut = 2, kTouches = 3, kTwice = 4 };  // src: GUESS (confidence: low) for 1 and 2: one place
    int kind;             // 00
    unsigned unk04;
    turn::Point first;    // 08
    float firstPart;      // 10  how far along the side
    unsigned unk14;
    turn::Point second;   // 18
    float secondPart;     // 20
    unsigned unk24;
};
static_assert(sizeof(SideCut) == 0x28, "side cut layout");

struct Side {
    Point3 from, to;
};

}  // namespace navarc

extern "C" void BSNavmeshMath_CircleSegmentIntersection(const navarc::Circle* circle, const navarc::Side* side, navarc::SideCut* cut);  // 1411fc6c0
extern "C" void* GetSharedRandomGenerator();  // 1401ea850: the random number generator
extern "C" unsigned BSRandom_UnsignedInt(void* generator, unsigned most);  // 140ce44e0: a random number

namespace navarc {

struct Corners {
    Point3 points[3];

    __forceinline Corners(const BSNavmesh* mesh, unsigned short triangle) {
        const navwalk::MeshView* view = (const navwalk::MeshView*)mesh;
        for (int i = 0; i < 3; ++i) points[i] = view->vertices[view->triangles[triangle].vertices[i]];
    }
    __forceinline Side GetSide(int edge) const { return { points[edge], points[(edge + 1) % 3] }; }
};

// A circle that only touches a side is made up to 0.1 larger or smaller by chance, and then tried again.
__forceinline void Jiggle(Circle* circle) {
    constexpr float kPart = 0.2f / 4294967296.0f;
    circle->radius = (float)BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xFFFFFFFF) * kPart + circle->radius - 0.1f;
}

constexpr float kNear = 0.01f;
__forceinline bool IsNear(const turn::Point& a, const turn::Point& b) {
    const float x = a.x - b.x, y = a.y - b.y;
    return (x < 0.0f ? -x : x) <= kNear && (y < 0.0f ? -y : y) <= kNear;
}

}  // namespace navarc
