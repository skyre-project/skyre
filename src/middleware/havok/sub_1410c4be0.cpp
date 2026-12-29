// name: _shrinkShape  // src: LE_MAP (matching code, _shrinkShape, matched by the unique string "hkpShapeShrinker has attempted to shrink a hkpCy...")
// sub_1410c4be0: The worker of hkpShapeShrinker::shrinkByConvexRadius (1410c3b30): makes a shape smaller by its convex
// radius, so that shape plus radius has the size the shape had before. A shape already in the list of done shapes gives
// the result it had then. Cylinders and boxes are changed in place (radius moved from the cylinder's radius or the box's
// half extents into the convex radius); a convex vertices shape is rebuilt smaller (with a second, smaller try when the
// first one moved its faces more than twice the radius); shapes that wrap one child (convex translate, convex transform,
// transform, bounding volume) get a new wrapper around the shrunk child; collections are walked child by child, and a
// list or convex list with a shrunk child is rebuilt from the new children. Each new or changed shape keeps the old
// one's user data and goes into the done list as (old, new). Returns the new shape, or null if nothing new was made.
#include <intrin.h>
#include <stdint.h>
#include "havok_error.h"
#include "havok_object.h"
#include "havok_simd.h"
#include "havok_thread_heap.h"
#include "types/_hk.h"
#include "global_names.h"  // global names

using namespace hksimd;

extern "C" char vtbl_1419e9fa8[];  // hkpConvexTranslateShape
extern "C" __m128 DAT_1418ea7a0;  // x, y and z lanes all ones, w zero

namespace {
// Names src: HAVOK_SDK (hkpShapeType, hkpShape and its subclasses, hkpShapeShrinker::ShapePair, hkpMassProperties)
enum ShapeType {
    kShapeCylinder = 2,
    kShapeBox = 4,
    kShapeConvexVertices = 6,
    kShapeCollection = 7,
    kShapeList = 9,
    kShapeConvexTranslate = 11,
    kShapeConvexTransform = 12,
    kShapeTransform = 15,
    kShapeConvexList = 23,
    kShapeBv = 28,
};

constexpr unsigned int kEndKey = 0xFFFFFFFF;  // HK_INVALID_SHAPE_KEY
constexpr int kReferenceIncrement = 1;  // hkpShapeContainer::REFERENCE_POLICY_INCREMENT

struct Shape;

struct ShapeContainer {  // hkpShapeContainer
    virtual ~ShapeContainer();
    virtual int getNumChildShapes() const;                    // 08
    virtual unsigned int getFirstKey() const;                 // 10
    virtual unsigned int getNextKey(unsigned int key) const;  // 18
    virtual unsigned int getCollisionFilterInfo(unsigned int key) const;  // 20
    virtual Shape* getChildShape(unsigned int key, void* buffer) const;  // 28
};

struct ShapeVtbl {
    void* slots[4];
    ShapeContainer* (*getContainer)(Shape* self);  // 20
};

struct Shape {  // hkpShape
    const ShapeVtbl* vtbl;              // 00
    uint16_t memSizeAndFlags;           // 08
    int16_t referenceCount;             // 0A
    uint64_t userData;                  // 10
    int type;                           // 18
};

struct ConvexShape : Shape {  // hkpConvexShape
    float radius;  // 20
};

struct CylinderShape : ConvexShape {  // hkpCylinderShape
    float cylRadius;                                    // 28
    float cylBaseRadiusFactorForHeightFieldCollisions;  // 2C
    __m128 vertexA;                                     // 30
    __m128 vertexB;                                     // 40
};

struct BoxShape : ConvexShape {  // hkpBoxShape
    __m128 halfExtents;  // 30
};

struct SingleShapeContainer {  // hkpSingleShapeContainer
    const void* vtbl;
    Shape* childShape;
};

struct ConvexTransformShapeBase : ConvexShape {  // hkpConvexTransformShapeBase
    SingleShapeContainer childShape;    // 28
    int childShapeSize;                 // 38
};
struct ConvexTranslateShape : ConvexTransformShapeBase {  // hkpConvexTranslateShape
    __m128 translation;  // 40
};
struct ConvexTransformShape : ConvexTransformShapeBase {  // hkpConvexTransformShape
    clib::hkTransformf transform;  // 40
};

struct TransformShape : Shape {  // hkpTransformShape
    SingleShapeContainer childShape;    // 20
    int childShapeSize;                 // 30
    __m128 rotation;                    // 40
    clib::hkTransformf transform;       // 50
};

struct BvShape : Shape {  // hkpBvShape
    Shape* boundingVolumeShape;         // 20
    SingleShapeContainer childShape;    // 28
};

struct ListChildInfo {  // hkpListShape::ChildInfo
    Shape* shape;                       // 00
    unsigned int collisionFilterInfo;   // 08
    char unk0C[0x14];
};
struct ListShape : Shape {  // hkpListShape
    char unk20[0x10];                          // 20 hkpShapeCollection
    clib::hkArrayOf<ListChildInfo> childInfo;  // 30
};

struct ConvexVerticesConnectivity {  // hkpConvexVerticesConnectivity
    char unk00[0x10];
    clib::hkArrayOf<uint16_t> vertexIndices;      // 10
    clib::hkArrayOf<uint8_t> numVerticesPerFace;  // 20
};
struct ConvexVerticesShape : ConvexShape {  // hkpConvexVerticesShape
    char unk28[0x60];
    const ConvexVerticesConnectivity* connectivity;  // 88
};

struct ShapePair {  // hkpShapeShrinker::ShapePair
    Shape* originalShape;
    Shape* newShape;
};

struct MassProperties {  // hkpMassProperties
    float volume;                       // 00
    float mass;                         // 04
    __m128 centerOfMass;                // 10
    __m128 inertiaTensor[3];            // 20
};

static_assert(offsetof(CylinderShape, vertexB) == 0x40 && offsetof(BoxShape, halfExtents) == 0x30, "convex shape layouts");
static_assert(offsetof(ConvexTranslateShape, translation) == 0x40 && offsetof(TransformShape, transform) == 0x50, "wrapper layouts");
static_assert(offsetof(BvShape, childShape) == 0x28 && offsetof(ListShape, childInfo) == 0x30, "container layouts");
static_assert(offsetof(ConvexVerticesShape, connectivity) == 0x88 && sizeof(ListChildInfo) == 0x20, "vertices shape layout");

const char kShrinkerFile[] = "Collide\\ShapeUtils\\ShapeShrinker\\hkpShapeShrinker.cpp";

__forceinline float Smaller(float a, float b) { return a < b ? a : b; }
}  // namespace

extern "C" float hkpCylinderShape_GetCylRadius(CylinderShape* self);  // 140b42a40: hkpCylinderShape::getCylinderRadius
extern "C" void sub_140b42a50(CylinderShape* self, float radius);  // hkpCylinderShape::setCylinderRadius
extern "C" void hkpBoxShape_setHalfExtents(BoxShape* self, const __m128* halfExtents);  // 140b37030: hkpBoxShape::setHalfExtents
extern "C" int hkpConvexVerticesConnectivityUtil_ensureConnectivity(ConvexVerticesShape* shape);  // 1410eed80: the shape's connectivity, built when missing
extern "C" ConvexVerticesShape* crt_shrinkConvexVerticesShape(ConvexVerticesShape* shape, float radius, unsigned char optimize);  // 1410c4840: _shrinkConvexVerticesShape
extern "C" void hkpInertiaTensorComputer_computeShapeVolumeMassProperties(Shape* shape, float mass, MassProperties* out);  // 140bada50: the shape's mass properties
extern "C" __m128 hkpShapeShrinker_GetConvexCentre(ConvexVerticesShape* shrunk, ConvexVerticesShape* original, __m128* centerOfMass);  // 1410c4630: how far the faces moved
extern "C" clib::hkArrayOf<__m128>* hkpConvexVerticesShape_GetPlaneEquationsAddress(ConvexVerticesShape* self);  // 140c3ac90: hkpConvexVerticesShape::getPlaneEquations
extern "C" void hkpConvexVerticesShape_setPlaneEquations(ConvexVerticesShape* self, const clib::hkArrayOf<__m128>* planes);  // 140c3aca0: hkpConvexVerticesShape::setPlaneEquations
extern "C" void hkpConvexVerticesShape_getOriginalVertices(ConvexVerticesShape* self, clib::hkArrayOf<__m128>* vertices);  // 140c3abd0: hkpConvexVerticesShape::getOriginalVertices
extern "C" void sub_1410c4340(const ConvexVerticesConnectivity* connectivity, const clib::hkArrayOf<__m128>* vertices, float radius,
                              clib::hkArrayOf<__m128>* planesOut);  // the plane equations of the faces
extern "C" void* hkpConvexTransformShapeBase_ctor(void* self, int type, float radius, Shape* child, int referencePolicy);  // 140b37830: hkpConvexTransformShapeBase::hkpConvexTransformShapeBase
extern "C" void* hkpConvexTransformShape_ctor(void* self, Shape* child, const clib::hkTransformf* transform, int referencePolicy);  // 140b41880: hkpConvexTransformShape::hkpConvexTransformShape
extern "C" void* hkpTransformShape_ctor(void* self, Shape* child, const clib::hkTransformf* transform);  // 140b46670: hkpTransformShape::hkpTransformShape
extern "C" void* hkpListShape_ctor_3ffa0(void* self, Shape* const* shapes, int count, int referencePolicy);  // 140b3ffa0: hkpListShape::hkpListShape
extern "C" void* hkpConvexListShape_ctor(void* self, Shape* const* shapes, int count);  // 140b450e0: hkpConvexListShape::hkpConvexListShape

extern "C" Shape* sub_1410c4be0(Shape* shape /* src: HAVOK_SDK */, clib::hkArrayOf<ShapePair>* doneShapes /* src: HAVOK_SDK */,
                                unsigned char optimize /* src: HAVOK_SDK */) {
    for (int i = 0; i < doneShapes->size; ++i) {
        if (doneShapes->items[i].originalShape == shape) return doneShapes->items[i].newShape;
    }

    ShapePair pair;
    pair.originalShape = shape;
    Shape* result = nullptr;
    switch (shape->type) {
    case kShapeCylinder: {
        CylinderShape* cylinder = (CylinderShape*)shape;
        const float radius = cylinder->radius;
        const float cylRadius = hkpCylinderShape_GetCylRadius(cylinder);
        const __m128 axis = _mm_sub_ps(cylinder->vertexA, cylinder->vertexB);
        const float length = Sqrt(Dot3(axis, axis));
        if (!(cylRadius > radius) || !(length > radius * 2.0f)) {
            havok::ErrorText error;
            error.stream << "hkpShapeShrinker has attempted to shrink a hkpCylinderShape too far, and the resulting shape is invalid. "
                            "The shape has not been modified.";
            hkSingleton_hkError_s_instance->message(havok::kMessageReport, -1, error.text, kShrinkerFile, 0x1BA);
            return nullptr;
        }
        sub_140b42a50(cylinder, cylRadius - radius);
        const __m128 vertexB = cylinder->vertexB;
        result = shape;
        const __m128 towardsB = _mm_sub_ps(vertexB, cylinder->vertexA);
        const __m128 step =
            _mm_mul_ps(_mm_mul_ps(_mm_set1_ps(FastReciprocalSqrt(Dot3(towardsB, towardsB))), towardsB), _mm_set1_ps(radius));
        const __m128 vertexA = _mm_add_ps(step, cylinder->vertexA);
        cylinder->vertexB = _mm_sub_ps(vertexB, step);
        cylinder->vertexA = vertexA;
        break;
    }
    case kShapeBox: {
        BoxShape* box = (BoxShape*)shape;
        const __m128 halfExtents = box->halfExtents;
        const float radius = Smaller(Smaller(Smaller(Y(halfExtents), Z(halfExtents)), X(halfExtents)) * 0.5f, box->radius);
        const __m128 smaller = _mm_sub_ps(halfExtents, _mm_set1_ps(radius));
        hkpBoxShape_setHalfExtents(box, &smaller);
        box->radius = radius;
        result = shape;
        break;
    }
    case kShapeConvexVertices: {
        ConvexVerticesShape* vertices = (ConvexVerticesShape*)shape;
        hkpConvexVerticesConnectivityUtil_ensureConnectivity(vertices);
        if (!(vertices->radius > 0.0f)) {
            vertices->radius = 0.0f;
            return nullptr;
        }
        ConvexVerticesShape* shrunk = crt_shrinkConvexVerticesShape(vertices, vertices->radius, optimize);
        if (!shrunk) {
            vertices->radius = 0.0f;
            return nullptr;
        }
        MassProperties massProperties;
        massProperties.volume = 0.0f;
        massProperties.mass = 0.0f;
        massProperties.centerOfMass = _mm_setzero_ps();
        massProperties.inertiaTensor[0] = _mm_setzero_ps();
        massProperties.inertiaTensor[1] = _mm_setzero_ps();
        massProperties.inertiaTensor[2] = _mm_setzero_ps();
        hkpInertiaTensorComputer_computeShapeVolumeMassProperties(vertices, 1.0f, &massProperties);
        const float displacement = _mm_cvtss_f32(hkpShapeShrinker_GetConvexCentre(shrunk, vertices, &massProperties.centerOfMass));
        const float radius = vertices->radius;
        const float allowed = radius * 2.0f;
        if (displacement > allowed) {  // the faces moved too far: shrink by less
            vertices->radius = ((allowed * 0.9f) / displacement) * radius;
            hkReferencedObject_RemoveReference(shrunk);
            shrunk = crt_shrinkConvexVerticesShape(vertices, vertices->radius, optimize);
            if (!shrunk) {
                havok::ReportWarning("Suspicous convex vertices shape", 0xDD12EE34, kShrinkerFile, 0x204);
                vertices->radius = 0.0f;
                return nullptr;
            }
        }
        clib::hkArrayOf<__m128>* planes = hkpConvexVerticesShape_GetPlaneEquationsAddress(vertices);
        if (planes->size < shrunk->connectivity->numVerticesPerFace.size) {  // not one plane per face: new planes
            clib::hkArrayOf<__m128> shrunkVertices;
            shrunkVertices.data = nullptr;
            shrunkVertices.size = 0;
            shrunkVertices.capacityAndFlags = havok::kArrayDontFree;
            hkpConvexVerticesShape_getOriginalVertices(shrunk, &shrunkVertices);
            clib::hkArrayOf<__m128> shrunkPlanes;
            shrunkPlanes.data = nullptr;
            shrunkPlanes.size = 0;
            shrunkPlanes.capacityAndFlags = havok::kArrayDontFree;
            sub_1410c4340(shrunk->connectivity, &shrunkVertices, shrunk->radius, &shrunkPlanes);
            hkpConvexVerticesShape_setPlaneEquations(shrunk, &shrunkPlanes);
            havok::FreeArray<16>(shrunkPlanes);
            havok::FreeArray<16>(shrunkVertices);
        } else {
            hkpConvexVerticesShape_setPlaneEquations(shrunk, planes);
        }
        result = shrunk;
        break;
    }
    case kShapeCollection:
    case kShapeList:
    case kShapeConvexList: {
        ShapeContainer* container = shape->vtbl->getContainer(shape);
        const bool rebuildable = shape->type == kShapeList || shape->type == kShapeConvexList;
        clib::hkArrayOf<Shape*> children;
        children.data = nullptr;
        children.size = 0;
        children.capacityAndFlags = havok::kArrayDontFree;
        const int count = container->getNumChildShapes();
        if ((children.capacityAndFlags & havok::kArrayCapacityMask) < count) hkArrayUtil_reserve(havok::ContainerHeap(), &children, count, 8);
        bool anyShrunk = false;
        for (unsigned int key = container->getFirstKey(); key != kEndKey; key = container->getNextKey(key)) {
            alignas(16) char buffer[0x200];
            Shape* child = container->getChildShape(key, buffer);
            Shape* shrunkChild = sub_1410c4be0(child, doneShapes, optimize);
            if (shrunkChild) anyShrunk = true;
            if (shrunkChild) child = shrunkChild;
            havok::PushBack(children, child);
        }
        if (anyShrunk && rebuildable) {
            if (shape->type == kShapeList) {
                ListShape* list = (ListShape*)hkpListShape_ctor_3ffa0(havok::AllocateObject<0x90>(), children.items, children.size, kReferenceIncrement);
                result = list;
                const ListShape* original = (const ListShape*)shape;
                for (int i = 0; i < children.size; ++i) {
                    list->childInfo.items[i].collisionFilterInfo = original->childInfo.items[i].collisionFilterInfo;
                    // a new child: the list holds the only reference now
                    if (list->childInfo.items[i].shape != original->childInfo.items[i].shape) hkReferencedObject_RemoveReference(list->childInfo.items[i].shape);
                }
            } else if (shape->type == kShapeConvexList) {
                result = (Shape*)hkpConvexListShape_ctor(havok::AllocateObject<0x80>(), children.items, children.size);
            }
        }
        children.size = 0;
        if (children.capacityAndFlags >= 0)
            havok::ContainerHeap()->bufFree(children.data, (children.capacityAndFlags & havok::kArrayCapacityMask) * 8);
        break;
    }
    case kShapeConvexTranslate: {
        const ConvexTranslateShape* translate = (const ConvexTranslateShape*)shape;
        Shape* child = sub_1410c4be0(translate->childShape.childShape, doneShapes, optimize);
        if (!child) return nullptr;
        ConvexTranslateShape* created = (ConvexTranslateShape*)havok::AllocateObject<0x50>();
        hkpConvexTransformShapeBase_ctor(created, kShapeConvexTranslate, ((ConvexShape*)child)->radius, child, kReferenceIncrement);
        havok::SetVtbl(created, vtbl_1419e9fa8);
        created->translation = _mm_and_ps(translate->translation, kMask_FFF0);
        created->childShapeSize = 0;
        result = created;
        break;
    }
    case kShapeConvexTransform: {
        ConvexTransformShape* transform = (ConvexTransformShape*)shape;
        Shape* child = sub_1410c4be0(transform->childShape.childShape, doneShapes, optimize);
        if (!child) return nullptr;
        result = (Shape*)hkpConvexTransformShape_ctor(havok::AllocateObject<0x80>(), child, &transform->transform, kReferenceIncrement);
        break;
    }
    case kShapeTransform: {
        TransformShape* transform = (TransformShape*)shape;
        Shape* child = sub_1410c4be0(transform->childShape.childShape, doneShapes, optimize);
        if (!child) return nullptr;
        result = (Shape*)hkpTransformShape_ctor(havok::AllocateObject<0x90>(), child, &transform->transform);
        break;
    }
    case kShapeBv:  // the bounding volume goes; the shrunk child takes the shape's place
        result = sub_1410c4be0(((BvShape*)shape)->childShape.childShape, doneShapes, optimize);
        break;
    default:
        return nullptr;
    }

    pair.newShape = result;
    if (result) {
        result->userData = shape->userData;
        havok::ReserveOneMore<16>(*doneShapes);
        ShapePair* slot = &doneShapes->items[doneShapes->size];
        if (slot) *slot = pair;
        ++doneShapes->size;
    }
    return result;
}
