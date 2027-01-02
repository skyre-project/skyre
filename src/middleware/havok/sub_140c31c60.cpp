// name: hkpMapPointsToSubShapeContactMgr::addContactPointImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of hkpContactMgr; the LE vtable of the class has the same number of slots and this function there; 1 of 2 other sourced functions in this slot have the name; CommonLib: AddContactPointImpl)
// sub_140c31c60: when a body is a convex list (shape type 0x17), checks that all GSK cache vertices of that body come from one
// child shape; if so the body is replaced by a temporary body for that child, else the manager is flagged and 0xFFFF returned.
// The (possibly replaced) bodies are then passed on to the wrapped contact manager.
#include "types/hkpMapPointsToSubShapeContactMgr.h"
#include "types/hkpCdBody.h"
#include "polymorphic_object.h"
#include <cstddef>

namespace {
// hkpShape as used here; src: SHAPE (type at 0x18, hkpShapeContainer subobject at 0x28)
struct Struct_140c31c60_shape {
    unsigned char _pad_0[0x18];
    int type;  // 18  // src: GUESS (confidence: high) (compared with the convex list type 0x17)
    unsigned char _pad_1c[0xC];
    void** containerVtbl;  // 28  // src: GUESS (confidence: high) (hkpShapeContainer base; slot 5 = getChildShape)
};
static_assert(offsetof(Struct_140c31c60_shape, type) == 0x18, "type");
static_assert(offsetof(Struct_140c31c60_shape, containerVtbl) == 0x28, "container");
static_assert(sizeof(Struct_140c31c60_shape) == 0x30, "Struct_140c31c60_shape layout");

// hkpCdBody; src: SHAPE

// hkpGskCache; src: SHAPE
struct Struct_140c31c60_gskCache {
    unsigned char vertexIdBytes[8];     // 00  // src: GUESS (confidence: medium) (four 16-bit vertex ids; the high byte is the child shape index)
    unsigned char dimA;                 // 08  // src: GUESS (confidence: high) (vertices of body A)
    unsigned char dimB;                 // 09  // src: GUESS (confidence: high) (vertices of body B)
};
static_assert(offsetof(Struct_140c31c60_gskCache, dimA) == 0x8, "dimA");
static_assert(offsetof(Struct_140c31c60_gskCache, dimB) == 0x9, "dimB");
static_assert(sizeof(Struct_140c31c60_gskCache) == 0xA, "Struct_140c31c60_gskCache layout");

// hkpContactMgr: only its vtable is used; src: SHAPE

// the manager itself; src: SHAPE
struct Struct_140c31c60_self {
    unsigned char _pad_0[0x18];
    PolymorphicObject* wrapped;  // 18  // src: GUESS (confidence: high) (the contact manager calls are forwarded to)
    unsigned char invalidSubShape;         // 20  // src: GUESS (confidence: medium) (set when cache vertices span several child shapes)
};
static_assert(offsetof(Struct_140c31c60_self, wrapped) == 0x18, "wrapped");
static_assert(offsetof(Struct_140c31c60_self, invalidSubShape) == 0x20, "invalidSubShape");
static_assert(sizeof(Struct_140c31c60_self) == 0x28, "Struct_140c31c60_self layout");

const int kShapeType_ConvexList = 0x17;  // src: GUESS (confidence: medium) (hkcdShapeType CONVEX_LIST)

typedef Struct_140c31c60_shape* (*GetChildShapeFn)(void* container, unsigned int key, void* buffer);
typedef int (*AddContactPointFn)(PolymorphicObject* self, hkpCdBody* a,
                                 hkpCdBody* b, void* input, void* output,
                                 Struct_140c31c60_gskCache* cache, void* contactPoint);

__forceinline unsigned int SubShapeOf(const Struct_140c31c60_gskCache* cache, long long vertex) {
    return cache->vertexIdBytes[vertex * 2 + 1];
}

// true if vertices [first, end) all belong to child shape `id`
__forceinline bool AllInSubShape(const Struct_140c31c60_gskCache* cache, long long first, long long end, unsigned int id) {
    for (long long i = first; i < end; ++i) {
        if (SubShapeOf(cache, i) != id)
            return false;
    }
    return true;
}

__forceinline hkpCdBody* MakeChildBody(hkpCdBody* body, hkpCdBody* child,
                                                     unsigned int key, void* buffer) {
    Struct_140c31c60_shape* shape = (Struct_140c31c60_shape *)body->shape;
    void* container = &shape->containerVtbl;
    Struct_140c31c60_shape* childShape = ((GetChildShapeFn)shape->containerVtbl[0x28 / 8])(container, key, buffer);
    child->parent = body;
    child->motion = body->motion;
    child->shape = (hkpShape *)childShape;
    child->shapeKey = key;
    return child;
}
}  // namespace

extern "C" int sub_140c31c60(hkpMapPointsToSubShapeContactMgr* self /* src: GUESS (high) */,
                             hkpCdBody* bodyA /* src: GUESS (high) */,
                             hkpCdBody* bodyB /* src: GUESS (high) */,
                             void* input /* src: GUESS (high) */,
                             void* output /* src: GUESS (high) */,
                             Struct_140c31c60_gskCache* cache /* src: GUESS (high) */,
                             void* contactPoint /* src: GUESS (high) */) {
    alignas(16) unsigned char shapeBuffer[512];
    hkpCdBody childA;
    hkpCdBody childB;

    if (((Struct_140c31c60_shape *)bodyA->shape)->type == kShapeType_ConvexList) {
        unsigned int id = SubShapeOf(cache, 0);
        if (!AllInSubShape(cache, 1, cache->dimA, id)) {
            self->hasMixedSubShapes = 1;
            return 0xFFFF;
        }
        bodyA = MakeChildBody(bodyA, &childA, id, shapeBuffer);
    }

    if (((Struct_140c31c60_shape *)bodyB->shape)->type == kShapeType_ConvexList) {
        unsigned int dimA = cache->dimA;
        unsigned int id = SubShapeOf(cache, dimA);
        long long first = (int)(dimA + 1);
        long long end = (int)(dimA + cache->dimB);
        if (!AllInSubShape(cache, first, end, id)) {
            self->hasMixedSubShapes = 1;
            return 0xFFFF;
        }
        bodyB = MakeChildBody(bodyB, &childB, id, shapeBuffer);
    }

    PolymorphicObject* wrapped = (PolymorphicObject*)self->contactMgr;
    return ((AddContactPointFn)(*(void ***)wrapped)[0x18 / 8])(wrapped, bodyA, bodyB, input, output, cache, contactPoint);
}
