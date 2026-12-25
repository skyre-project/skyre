// combat_swept_shapes.h -- the shapes that the combat code tests against each other: is an ally in the line of fire, does a
// projectile's path cross an actor? Each kind has a number, given out at start-up; a table indexed by two kinds holds the
// overlap test for the pair (filled by sub_140566ec0). A swept shape is a shape together with the way it moves.
// src: SHAPE (records as sub_140863ac0 builds them and the tests read them; the names are GUESS (confidence: high))
// (our file, GPL-3.0-or-later)
#pragma once

extern "C" unsigned int DAT_1432049a0;  // kind: Sphere
extern "C" unsigned int DAT_1432049a4;  // kind: Capsule
extern "C" unsigned int DAT_1432049a8;  // kind: SweptSphere
extern "C" unsigned int DAT_1432049b4;  // kind: SweptCapsule

namespace combatshape {

struct Vector3 {
    float x, y, z;
};

__forceinline Vector3 operator-(const Vector3& a, const Vector3& b) { return {a.x - b.x, a.y - b.y, a.z - b.z}; }
__forceinline Vector3 operator-(const Vector3& a) { return {-a.x, -a.y, -a.z}; }
__forceinline float LengthSquared(const Vector3& a) { return a.y * a.y + a.x * a.x + a.z * a.z; }

struct Sphere {
    unsigned int kind;  // 00
    Vector3 center;     // 04
    float radius;       // 10
};
static_assert(sizeof(Sphere) == 0x14, "Sphere layout");

struct Capsule {
    unsigned int kind;        // 00
    Vector3 start;            // 04
    Vector3 axis;             // 10  from the start to the other end
    float axisLengthSquared;  // 1C
    float radius;             // 20
};
static_assert(sizeof(Capsule) == 0x24, "Capsule layout");

struct SweptSphere {
    unsigned int kind;  // 00
    Sphere shape;       // 04
    Vector3 movement;   // 18
};
static_assert(sizeof(SweptSphere) == 0x24, "SweptSphere layout");

struct SweptCapsule {
    unsigned int kind;  // 00
    Capsule shape;      // 04
    Vector3 movement;   // 28
};
static_assert(sizeof(SweptCapsule) == 0x34, "SweptCapsule layout");

// The space a moving sphere passes through, seen from another moving shape: a capsule against the relative movement.
__forceinline Capsule RelativePath(const Sphere& sphere, const Vector3& relativeMovement) {
    Capsule path;
    path.kind = DAT_1432049a4;
    path.start = sphere.center;
    path.axis = -relativeMovement;
    path.axisLengthSquared = LengthSquared(path.axis);
    path.radius = sphere.radius;
    return path;
}

}  // namespace combatshape
