// name: hkpMapPointsToSubShapeContactMgr::addToiImpl  // src: LE_MAP (matching code,  vtable slot 0x7 of hkpMapPointsToSubShapeContactMgr)
// sub_140c31dd0: for convex-list bodies, maps the TOI contact to the one child shape that all GSK cache vertices
// of that side come from and forwards the call to the wrapped contact manager; if the vertices span several
// children it flags the event as skipped and returns failure.
#include "types/hkpMapPointsToSubShapeContactMgr.h"
#include <cstddef>

namespace {

// hkpShape prefix as this function reads it; src: SHAPE (Havok hkpShape layout, type at 0x18)
struct Struct_140c31dd0_shape {
    void* vtbl;  // 00
    unsigned char _pad_8[0x10];
    int type;  // 18  // src: GUESS (confidence: high) (hkpShape::m_type; 0x17 = convex list)
    unsigned char _pad_1c[0xC];
    void** containerVtbl;  // 28  // src: GUESS (confidence: medium) (hkpShapeContainer sub-object of hkpConvexListShape)
};
static_assert(offsetof(Struct_140c31dd0_shape, type) == 0x18, "type");
static_assert(offsetof(Struct_140c31dd0_shape, containerVtbl) == 0x28, "container");

// hkpCdBody; src: SHAPE (Havok hkpCdBody layout)
struct Struct_140c31dd0_cdBody {
    Struct_140c31dd0_shape* shape;      // 00  // src: GUESS (confidence: high) (m_shape)
    unsigned int shapeKey;              // 08  // src: GUESS (confidence: high) (m_shapeKey)
    unsigned char _pad_c[0x4];
    void* motion;                           // 10  // src: GUESS (confidence: high) (m_motion)
    const Struct_140c31dd0_cdBody* parent;  // 18  // src: GUESS (confidence: high) (m_parent)
};
static_assert(sizeof(Struct_140c31dd0_cdBody) == 0x20, "Struct_140c31dd0_cdBody layout");
static_assert(offsetof(Struct_140c31dd0_cdBody, motion) == 0x10, "motion");

// one 16-bit GSK cache vertex id; the high byte is the child shape index; src: SHAPE
struct Struct_140c31dd0_vertex {
    unsigned char vertexInChild;        // 00  // src: GUESS (confidence: medium)
    unsigned char childIndex;           // 01  // src: GUESS (confidence: medium) (passed to getChildShape)
};

// hkpGskCache; src: SHAPE (Havok hkpGskCache layout)
struct Struct_140c31dd0_gskCache {
    Struct_140c31dd0_vertex vertices[4];  // 00  // src: GUESS (confidence: high) (m_vertices)
    unsigned char dimA;                   // 08  // src: GUESS (confidence: high) (m_dimA)
    unsigned char dimB;                   // 09  // src: GUESS (confidence: high) (m_dimB)
};
static_assert(offsetof(Struct_140c31dd0_gskCache, dimA) == 0x8, "dimA");
static_assert(offsetof(Struct_140c31dd0_gskCache, dimB) == 0x9, "dimB");

// the wrapped contact manager (any hkpContactMgr); src: SHAPE
struct Struct_140c31dd0_contactMgr {
    void** vtbl;  // 00
};

const int kShapeTypeConvexList = 0x17;  // src: GUESS (confidence: medium) (hkpShapeType value of hkpConvexListShape)

typedef Struct_140c31dd0_shape* (*GetChildShapeFn)(void* container, unsigned int key, void* buffer);
typedef int (*AddToiFn)(Struct_140c31dd0_contactMgr* self, const Struct_140c31dd0_cdBody* a,
                        const Struct_140c31dd0_cdBody* b, void* input, void* output, float toi, void* cp,
                        const Struct_140c31dd0_gskCache* gskCache, void* projectedVelocity, void* properties);

// builds a child body for the shape with the given key
static __forceinline const Struct_140c31dd0_cdBody* ChildBody(Struct_140c31dd0_cdBody* child,
                                                              const Struct_140c31dd0_cdBody* body,
                                                              unsigned int key, void* buffer) {
    Struct_140c31dd0_shape* shape = body->shape;
    Struct_140c31dd0_shape* childShape =
        ((GetChildShapeFn)shape->containerVtbl[0x28 / 8])(&shape->containerVtbl, key, buffer);
    child->parent = body;
    child->motion = body->motion;
    child->shape = childShape;
    child->shapeKey = key;
    return child;
}

}  // namespace

extern "C" int sub_140c31dd0(hkpMapPointsToSubShapeContactMgr* self /* src: GUESS (high) */,
                             const Struct_140c31dd0_cdBody* bodyA /* src: GUESS (high) */,
                             const Struct_140c31dd0_cdBody* bodyB /* src: GUESS (high) */,
                             void* input /* src: GUESS (high) */,
                             void* output /* src: GUESS (high) */,
                             float toi /* src: GUESS (high) */,
                             void* contactPoint /* src: GUESS (high) */,
                             const Struct_140c31dd0_gskCache* gskCache /* src: GUESS (high) */,
                             void* projectedVelocity /* src: GUESS (high) */,
                             void* properties /* src: GUESS (high) */) {
    alignas(16) unsigned char shapeBuffer[512];
    Struct_140c31dd0_cdBody childA;
    Struct_140c31dd0_cdBody childB;

    if (bodyA->shape->type == kShapeTypeConvexList) {
        unsigned int child = gskCache->vertices[0].childIndex;
        for (long long i = 1; i < gskCache->dimA; ++i) {
            if (gskCache->vertices[i].childIndex != child) {
                self->hasMixedSubShapes = 1;
                return 1;
            }
        }
        bodyA = ChildBody(&childA, bodyA, child, shapeBuffer);
    }

    if (bodyB->shape->type == kShapeTypeConvexList) {
        unsigned int dimA = gskCache->dimA;
        unsigned int child = gskCache->vertices[dimA].childIndex;
        long long end = (int)(gskCache->dimB + dimA);
        for (long long i = (int)(dimA + 1); i < end; ++i) {
            if (gskCache->vertices[i].childIndex != child) {
                self->hasMixedSubShapes = 1;
                return 1;
            }
        }
        bodyB = ChildBody(&childB, bodyB, child, shapeBuffer);
    }

    Struct_140c31dd0_contactMgr* inner = (Struct_140c31dd0_contactMgr*)self->contactMgr;
    return ((AddToiFn)inner->vtbl[0x38 / 8])(inner, bodyA, bodyB, input, output, toi, contactPoint, gskCache,
                                             projectedVelocity, properties);
}
