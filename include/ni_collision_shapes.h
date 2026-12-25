// ni_collision_shapes.h -- the shapes of NetImmerse collision and the objects that hold them. Class and member names:
// Fallout 4 (FO4_PDB), whose layouts agree with the offsets the Skyrim functions use. types/NiBoxBV.h and its
// neighbours hold the same objects flattened, with most floats typed as integers; these are the nested originals.
#pragma once
#include <stddef.h>
#include "ni_math.h"

namespace ni_collision {

using ni_math::Point3;

// src: FO4_PDB (NiSegment: m_kOrigin, m_kDirection)
struct Segment {
    Point3 origin;                      // 00
    Point3 direction;                   // 0C
};
static_assert(sizeof(Segment) == 0x18, "Segment layout");

// src: FO4_PDB (NiSphere: m_kCenter, m_fRadius)
struct Sphere {
    Point3 center;                      // 00
    float radius;                       // 0C
};
static_assert(sizeof(Sphere) == 0x10, "Sphere layout");

// src: FO4_PDB (NiBox: m_kCenter, m_akAxis, m_afExtent)
struct Box {
    Point3 center;                      // 00
    Point3 axis[3];                     // 0C
    float extent[3];                    // 30
};
static_assert(sizeof(Box) == 0x3C, "Box layout");

// src: FO4_PDB (NiTrigon: m_kOrigin, m_kEdge0, m_kEdge1)
struct Trigon {
    Point3 origin;                      // 00
    Point3 edge0;                       // 0C
    Point3 edge1;                       // 18
};
static_assert(sizeof(Trigon) == 0x24, "Trigon layout");

// src: FO4_PDB (NiSphereBV: m_kSphere)
struct SphereVolume {
    const void* vtbl;                   // 00
    Sphere sphere;                      // 08
};
static_assert(sizeof(SphereVolume) == 0x18, "SphereVolume layout");

// src: FO4_PDB (NiBoxBV: m_kBox)
struct BoxVolume {
    const void* vtbl;                   // 00
    Box box;                            // 08
};
static_assert(sizeof(BoxVolume) == 0x48, "BoxVolume layout");

// src: FO4_PDB (NiCapsuleBV: m_kCenter, m_kAxis, m_fExtent, m_kCapsule)
struct CapsuleVolume {
    const void* vtbl;                   // 00
    Point3 center;                      // 08
    Point3 axis;                        // 14
    float extent;                       // 20
    Segment segment;                    // 24  the capsule's core, derived from the three above
    float radius;                       // 3C
};
static_assert(sizeof(CapsuleVolume) == 0x40, "CapsuleVolume layout");

// Intersector::intersectionType; src: GUESS (high) (NiIntersector::Find: 1 when the solver gives up, 2 when it finds the time, 3 when the shapes overlap at time 0)
enum IntersectionType {
    kIntersection_None = 1,
    kIntersection_AtContactTime = 2,
    kIntersection_Initial = 3,
};

// src: FO4_PDB (NiIntersector: m_fMaxTime ... m_kContactNormal); the base of the five pair classes below
struct Intersector {
    const void* vtbl;                   // 00
    float maxTime;                      // 08
    float derivativeTimeStep;           // 0C
    float invDerivativeTimeStep;        // 10
    float pseudodistanceThreshold;      // 14
    int maxIterations;                  // 18
    int intersectionType;               // 1C  IntersectionType
    float contactTime;                  // 20
    Point3 contactPoint;                // 24
    Point3 contactNormal;               // 30
};
static_assert(sizeof(Intersector) == 0x40, "Intersector layout");

// src: FO4_PDB (NiBoxSphereIntersector)
struct BoxSphereIntersector : Intersector {
    BoxVolume* box;                     // 40
    SphereVolume* sphere;               // 48
    float invRadiusSqr;                 // 50
    float parameter[3];                 // 54  the closest point, in box axes
};
static_assert(sizeof(BoxSphereIntersector) == 0x60, "BoxSphereIntersector layout");

// src: FO4_PDB (NiBoxCapsuleIntersector)
struct BoxCapsuleIntersector : Intersector {
    BoxVolume* box;                     // 40
    CapsuleVolume* capsule;             // 48
    float invRadiusSqr;                 // 50
    float parameter[3];                 // 54  the closest point, in box axes
};
static_assert(sizeof(BoxCapsuleIntersector) == 0x60, "BoxCapsuleIntersector layout");

// src: FO4_PDB (NiCapsuleSphereIntersector)
struct CapsuleSphereIntersector : Intersector {
    CapsuleVolume* capsule;             // 40
    SphereVolume* sphere;               // 48
    float invRadiusSumSqr;              // 50
    float parameter;                    // 54  the closest point on the capsule's segment
};
static_assert(sizeof(CapsuleSphereIntersector) == 0x58, "CapsuleSphereIntersector layout");

// src: FO4_PDB (NiCapsuleCapsuleIntersector)
struct CapsuleCapsuleIntersector : Intersector {
    CapsuleVolume* capsule0;            // 40
    CapsuleVolume* capsule1;            // 48
    float invRadiusSumSqr;              // 50
    float parameter0;                   // 54  the closest points on the two segments
    float parameter1;                   // 58
};
static_assert(sizeof(CapsuleCapsuleIntersector) == 0x60, "CapsuleCapsuleIntersector layout");

// src: FO4_PDB (NiSphereTriIntersector and NiCapsuleTriIntersector, the same but for the class of the first volume)
template <class Volume> struct TriIntersector : Intersector {
    Volume* volume;                     // 40
    Trigon tri;                         // 48
    float invRadiusSqr;                 // 6C
    float parameter0;                   // 70  the closest point, along the triangle's edges
    float parameter1;                   // 74
};
static_assert(sizeof(TriIntersector<SphereVolume>) == 0x78, "TriIntersector layout");

// the sphere as the GJK shape functions of the collision groups take it; src: SHAPE (no class identity)
struct GjkSphere {
    unsigned int unk00;                 // 00
    Point3 center;                      // 04  // src: GUESS (confidence: high)
    float radius;                       // 10  // src: GUESS (confidence: high)
};
static_assert(sizeof(GjkSphere) == 0x14, "GjkSphere layout");

}  // namespace ni_collision
