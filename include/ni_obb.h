// ni_obb.h -- the oriented boxes that NetImmerse's collision puts around the triangles of a mesh, in a tree.
// src: GUESS (confidence: high) for the helpers and field names (what the code does)
#pragma once
#include "ni_math.h"

namespace obb {

using namespace ni_math;

struct Box {  // NiOBBox  src: SHAPE
    Point3 center;      // 00
    Point3 axes[3];     // 0C
    float extents[3];   // 30  half of the size along each axis
};
static_assert(sizeof(Box) == 0x3C, "box layout");

struct Node {  // NiOBBNode  src: SHAPE
    const void* const* vtable;    // 00
    Box box;                      // 08
    Box worldBox;                 // 44
    void* root;                   // 80  the NiOBBRoot
    Node* left;                   // 88
    Node* right;                  // 90
    int unk98;                    // 98
};
static_assert(sizeof(Node) == 0xA0, "NiOBBNode layout");

struct Leaf : Node {  // NiOBBLeaf  src: SHAPE
    const Point3* worldCorners[3];  // A0
};
static_assert(sizeof(Leaf) == 0xB8, "NiOBBLeaf layout");

struct Transform {  // NiTransform
    float rotation[3][3];  // 00
    Point3 translation;    // 24
    float scale;           // 30
};
static_assert(sizeof(Transform) == 0x34, "NiTransform layout");

// The smallest and largest places of points along the axes, seen from the centre, which counts as well.
struct Bounds {
    float lowest[3] = {};
    float highest[3] = {};

    static __forceinline float Place(const Box& box, int i, const Point3& point) {
        const Point3 seen = point - box.center;
        const Point3& axis = box.axes[i];
        return seen.y * axis.y + seen.x * axis.x + seen.z * axis.z;
    }
    // For the first point.
    __forceinline void Begin(const Box& box, const Point3& point) {
        for (int i = 0; i < 3; ++i) {
            const float place = Place(box, i, point);
            highest[i] = place > 0.0f ? place : 0.0f;
            lowest[i] = place < 0.0f ? place : 0.0f;
        }
    }
    __forceinline void Include(const Box& box, const Point3& point) {
        for (int i = 0; i < 3; ++i) {
            const float place = Place(box, i, point);
            highest[i] = highest[i] > place ? highest[i] : place;
            lowest[i] = place < lowest[i] ? place : lowest[i];
        }
    }
    __forceinline float HalfSize(int axis) const { return (highest[axis] - lowest[axis]) * 0.5f; }
    __forceinline Point3 Middle(const Box& box) const {
        float along[3];
        for (int i = 0; i < 3; ++i) along[i] = (highest[i] + lowest[i]) * 0.5f;
        return box.axes[1] * along[1] + box.axes[0] * along[0] + box.axes[2] * along[2];
    }
};

}  // namespace obb

extern "C" void NiTransform_MakeIdentity(obb::Transform* transform);  // 140ef5b60: makes rotation and scale do nothing
extern "C" void NiOBBox_Transform(obb::Box* box, const obb::Transform* transform);  // 140f4a610: fills in the world box behind the box
