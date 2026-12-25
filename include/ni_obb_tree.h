// ni_obb_tree.h -- the nodes of a NetImmerse OBB tree and the record of one collision between two of them.
#pragma once
#include "ni_collision_shapes.h"
#include "types/NiAVObject.h"
#include "types/NiCollisionData.h"
#include "types/NiOBBRoot.h"

extern "C" ni_math::Point3 DAT_14331c458;                       // NiPoint3::ZERO

namespace ni_collision {

// src: FO4_PDB (NiOBBox: m_center, m_basis, m_extent, m_wCenter, m_wBasis, m_wExtent, m_pRoot)
struct OBBox {
    Point3 center;                      // 00
    Point3 basis[3];                    // 0C
    float extent[3];                    // 30
    Point3 worldCenter;                 // 3C
    Point3 worldBasis[3];               // 48
    float worldExtent[3];               // 6C
    NiOBBRoot* root;                    // 78
};
static_assert(sizeof(OBBox) == 0x80, "OBBox layout");

// src: FO4_PDB (NiCollisionGroup::Intersect: pkRoot0 ... appkTri2)
struct Intersect {
    NiAVObject* root0;                  // 00
    NiAVObject* root1;                  // 08
    NiAVObject* object0;                // 10
    NiAVObject* object1;                // 18
    float time;                         // 20
    Point3 point;                       // 24
    Point3 normal0;                     // 30
    Point3 normal1;                     // 3C
    Point3** triangle0;                 // 48
    Point3** triangle1;                 // 50

    __forceinline Intersect(NiAVObject* root0_, NiAVObject* root1_, NiAVObject* object0_, NiAVObject* object1_)
        : root0(root0_), root1(root1_), object0(object0_), object1(object1_), time(0.0f), point(DAT_14331c458), normal0(DAT_14331c458),
          normal1(DAT_14331c458), triangle0(nullptr), triangle1(nullptr)
    {
    }
};
static_assert(sizeof(Intersect) == 0x58, "Intersect layout");

// what a collision callback answers; src: GUESS (medium) (2 from either side wins over 1, and any answer >= 1 ends the walk over the tree)
enum CollideResult {
    kCollide_Continue = 0,
    kCollide_NextObject = 1,
    kCollide_Terminate = 2,
};
using CollideCallback = int (*)(Intersect*);

// src: FO4_PDB (NiOBBNode: m_box, m_pLeft, m_pRight, m_uiChangeStamp; the virtual functions by their FO4 slots)
struct OBBNode {
    virtual ~OBBNode();                                                                             // slot 0
    virtual bool IsLeaf();                                                                          // slot 1
    virtual bool TestCollision(OBBNode* other, NiAVObject* object0, NiAVObject* object1, int maxDepth, int otherMaxDepth, unsigned changeStamp0,
                               unsigned changeStamp1);                                              // slot 2
    virtual int FindCollisions(OBBNode* other, NiAVObject* root0, NiAVObject* root1, NiAVObject* object0, NiAVObject* object1, int maxDepth,
                               int otherMaxDepth, unsigned changeStamp0, unsigned changeStamp1, bool* collided);  // slot 3

    OBBox box;                          // 08
    OBBNode* left;                      // 88
    OBBNode* right;                     // 90
    unsigned changeStamp;               // 98
};
static_assert(sizeof(OBBNode) == 0xA0, "OBBNode layout");

// src: FO4_PDB (NiOBBLeaf: m_pWorldVertex)
struct OBBLeaf : OBBNode {
    Point3* worldVertex[3];             // A0
};
static_assert(sizeof(OBBLeaf) == 0xB8, "OBBLeaf layout");

}  // namespace ni_collision
