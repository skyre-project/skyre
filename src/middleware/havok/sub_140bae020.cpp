// name: hkpInertiaTensorComputer::computeRecursiveShapeVolumeMassProperties  // src: GUESS (confidence: medium) (walks a shape tree and adds the volume mass properties of every convex primitive, unit density, through hkpInertiaTensorComputer::combineMassProperties 140c39070 (HAVOK_SDK); the library has a function of this kind)
// sub_140bae020: adds the mass properties of a shape (unit density, in the space `transform` puts it) to `sum`. A sphere,
// cylinder, box, capsule or convex hull counts by its volume, a triangle as a plate at least `thickness` thick;
// containers, wrappers that move a child and multi-sphere shapes pass their children on; other shapes add nothing.
#include <stdint.h>
#include "havok_mass_properties.h"
#include "havok_object.h"
#include "havok_shapes.h"
#include "havok_simd.h"
#include "types/hkpShape.h"

namespace {
struct Struct_140bae020_convex {  // the convex primitives, as far as their fields are read here  src: HAVOK_SDK (names only)
    unsigned char _pad_0[0x18];
    uint32_t type;  // 18
    unsigned char _pad_1C[0x4];
    float radius;  // 20 the convex radius (a sphere's own radius)
    unsigned char _pad_24[0xC];
    __m128 vertices[3];  // 30 cylinder and capsule ends, triangle corners, box half extents
};
static_assert(sizeof(Struct_140bae020_convex) == 0x60, "Struct_140bae020_convex layout");

struct Struct_140bae020_childAt30 {  // hkpConvexTranslateShape, hkpConvexTransformShape and the type 28 wrapper  src: HAVOK_SDK (names only)
    unsigned char _pad_0[0x30];
    const hkpShape* childShape;  // 30
    unsigned char _pad_38[0x8];
    union {
        __m128 translation;             // 40 hkpConvexTranslateShape
        clib::hkTransformf transform;   // 40 hkpConvexTransformShape
    };
};
static_assert(sizeof(Struct_140bae020_childAt30) == 0x80, "Struct_140bae020_childAt30 layout");

struct Struct_140bae020_transformShape {  // hkpTransformShape  src: HAVOK_SDK (names only)
    unsigned char _pad_0[0x28];
    const hkpShape* childShape;  // 28
    unsigned char _pad_30[0x20];
    clib::hkTransformf transform;  // 50
};
static_assert(sizeof(Struct_140bae020_transformShape) == 0x90, "Struct_140bae020_transformShape layout");

struct Struct_140bae020_multiSphere {  // hkpMultiSphereShape  src: HAVOK_SDK (names only)
    unsigned char _pad_0[0x20];
    int numSpheres;  // 20
    unsigned char _pad_24[0xC];
    __m128 spheres[8];  // 30 centre, radius in w
};
static_assert(sizeof(Struct_140bae020_multiSphere) == 0xB0, "Struct_140bae020_multiSphere layout");

struct Struct_140bae020_stridedVertices {  // hkStridedVertices  src: HAVOK_SDK (names only)
    const float* vertices;
    int numVertices;
    int striding;
};

struct alignas(16) Struct_140bae020_sphereShape {  // room for an hkpSphereShape built on the stack
    unsigned char bytes[0x38];
};

typedef Struct_140bae020_convex ConvexShape;
typedef Struct_140bae020_childAt30 ChildAt30;
typedef Struct_140bae020_transformShape TransformShape;
typedef Struct_140bae020_multiSphere MultiSphereShape;
typedef Struct_140bae020_stridedVertices StridedVertices;
typedef Struct_140bae020_sphereShape SphereShapeStorage;

enum ShapeType {  // hkpShapeType  src: HAVOK_SDK (names only; the less certain ones by what is done with them)
    kSphere = 1,
    kCylinder = 2,
    kTriangle = 3,
    kBox = 4,
    kCapsule = 5,
    kConvexVertices = 6,
    kCollection = 7,
    kBvTree = 8,
    kList = 9,
    kMopp = 10,
    kConvexTranslate = 11,
    kConvexTransform = 12,
    kExtendedMesh = 14,
    kTransform = 15,
    kContainer17 = 17,
    kMultiSphere = 22,
    kContainer23 = 23,
    kContainer24 = 24,
    kWrapper28 = 28,
};

const float kUnitMass = 1.0f;

__forceinline void SetIdentityRotation(clib::hkTransformf& transform) {
    hksimd::Vec(transform.rotation.col0) = _mm_setzero_ps();
    hksimd::Vec(transform.rotation.col1) = _mm_setzero_ps();
    hksimd::Vec(transform.rotation.col2) = _mm_setzero_ps();
}
}  // namespace

typedef void (*ConvexHullMassFunction)(const StridedVertices* vertices, float radius, havok::MassProperties* result);
extern "C" ConvexHullMassFunction DAT_1420c7958;  // hkpInertiaTensorComputer::computeConvexHullMassProperties, set at start-up

extern "C" int hkpInertiaTensorComputer_computeSphereVolumeMassProperties(float radius, float mass, havok::MassProperties* result);  // 140c36420: hkpInertiaTensorComputer::computeSphereVolumeMassProperties  src: GUESS (high)
extern "C" int hkpInertiaTensorComputer_computeBoxVolumeMassProperties(const __m128* halfExtents, float mass, havok::MassProperties* result);  // 140c364c0: hkpInertiaTensorComputer::computeBoxVolumeMassProperties
extern "C" int hkpInertiaTensorComputer_computeCapsuleVolumeMassProperties(const __m128* startAxis, const __m128* endAxis, float radius, float mass, havok::MassProperties* result);  // 140c365d0: hkpInertiaTensorComputer::computeCapsuleVolumeMassProperties  src: GUESS (high)
extern "C" int hkpInertiaTensorComputer_computeTriangleSurfaceMassProperties(const __m128* vertA, const __m128* vertB, const __m128* vertC, float mass, float surfaceThickness, havok::MassProperties* result);  // 140c37200: hkpInertiaTensorComputer::computeTriangleSurfaceMassProperties  src: GUESS (high)
extern "C" int hkpInertiaTensorComputer_computeCylinderVolumeMassProperties(const __m128* startAxis, const __m128* endAxis, float radius, float mass, havok::MassProperties* result);  // 140c37c50: hkpInertiaTensorComputer::computeCylinderVolumeMassProperties  src: GUESS (high)
extern "C" void hkpConvexVerticesShape_getOriginalVertices(const hkpShape* shape, clib::hkArrayOf<__m128>* vertices);  // 140c3abd0: hkpConvexVerticesShape::getOriginalVertices  src: GUESS (medium)
extern "C" int hkpInertiaTensorComputer_combineMassProperties(const clib::hkArrayOf<havok::MassElement>* elements, havok::MassProperties* result);  // 140c39070: hkpInertiaTensorComputer::combineMassProperties  src: HAVOK_SDK
extern "C" void hkpMassProperties_scaleToMass_ae940(float density, havok::MassProperties* properties);  // 140bae940: hkpMassProperties::scaleToDensity  src: GUESS (medium)
extern "C" float hkpCylinderShape_GetCylRadius(const hkpShape* cylinder);  // 140b42a40: hkpCylinderShape::getCylinderRadius  src: GUESS (medium)
extern "C" void* hkpSphereShape_ctor(void* self, float radius);  // 140b3a8f0: hkpSphereShape::hkpSphereShape
extern "C" void hkTransform_setMul(clib::hkTransformf* out, const clib::hkTransformf* a, const clib::hkTransformf* b);  // 140aa43a0: hkTransform::setMul  src: GUESS (high)
extern "C" void hkVector4_setTransformedPos_a71c0(__m128* out, const clib::hkTransformf* transform, const __m128* point);  // 140aa71c0: hkVector4::setTransformedPos  src: GUESS (medium)

extern "C" void sub_140bae020(const hkpShape* shape /* src: GUESS (high) */, const clib::hkTransformf* transform /* src: GUESS (high) */,
                              float thickness /* src: GUESS (medium) */, havok::MassProperties* sum /* src: GUESS (high) */) {
    using namespace hksimd;
    alignas(16) havok::MassProperties properties;
    properties.volume = 0.0f;
    properties.mass = 0.0f;
    Vec(properties.centerOfMass) = _mm_setzero_ps();
    Vec(properties.inertiaTensor.col0) = _mm_setzero_ps();
    Vec(properties.inertiaTensor.col1) = _mm_setzero_ps();
    Vec(properties.inertiaTensor.col2) = _mm_setzero_ps();

    const ConvexShape* convex = (const ConvexShape*)shape;
    switch (shape->type) {
    case kSphere:
        hkpInertiaTensorComputer_computeSphereVolumeMassProperties(convex->radius, kUnitMass, &properties);
        break;
    case kCylinder: {  // the ends moved out by the convex radius
        const __m128 start = convex->vertices[0];
        const __m128 end = convex->vertices[1];
        const float radius = convex->radius;
        const __m128 axis = _mm_sub_ps(end, start);
        const __m128 out = _mm_mul_ps(_mm_set1_ps(radius), _mm_mul_ps(axis, _mm_set1_ps(FastReciprocalSqrt(Dot3(axis, axis)))));
        alignas(16) __m128 ends[2];
        ends[0] = _mm_sub_ps(start, out);
        ends[1] = _mm_add_ps(end, out);
        hkpInertiaTensorComputer_computeCylinderVolumeMassProperties(&ends[0], &ends[1], hkpCylinderShape_GetCylRadius(shape) + radius, kUnitMass, &properties);
        break;
    }
    case kTriangle: {
        alignas(16) __m128 corners[3];
        corners[1] = convex->vertices[1];
        corners[0] = convex->vertices[0];
        corners[2] = convex->vertices[2];
        const float radius = convex->radius;
        hkpInertiaTensorComputer_computeTriangleSurfaceMassProperties(&corners[0], &corners[1], &corners[2], kUnitMass, radius > thickness ? radius : thickness, &properties);
        break;
    }
    case kBox: {
        alignas(16) __m128 halfExtents = _mm_add_ps(_mm_set1_ps(convex->radius), convex->vertices[0]);
        hkpInertiaTensorComputer_computeBoxVolumeMassProperties(&halfExtents, kUnitMass, &properties);
        break;
    }
    case kCapsule:
        hkpInertiaTensorComputer_computeCapsuleVolumeMassProperties(&convex->vertices[0], &convex->vertices[1], convex->radius, kUnitMass, &properties);
        break;
    case kConvexVertices: {
        clib::hkArrayOf<__m128> vertices;
        vertices.items = nullptr;
        vertices.size = 0;
        vertices.capacityAndFlags = havok::kArrayDontFree;
        hkpConvexVerticesShape_getOriginalVertices(shape, &vertices);
        StridedVertices strided;
        strided.vertices = (const float*)vertices.items;
        strided.numVertices = vertices.size;
        strided.striding = sizeof(__m128);
        DAT_1420c7958(&strided, convex->radius, &properties);
        havok::FreeArray<(int)sizeof(__m128)>(vertices);
        break;
    }
    case kCollection:
    case kBvTree:
    case kList:
    case kMopp:
    case kExtendedMesh:
    case kContainer17:
    case kContainer23:
    case kContainer24: {  // every child
        const havok::ContainerCalls* container = havok::Calls(shape).getContainer();
        alignas(16) char buffer[havok::kShapeBufferSize];
        for (unsigned int key = container->getFirstKey(); key != havok::kNoShapeKey; key = container->getNextKey(key)) {
            const hkpShape* child = container->getChildShape(key, buffer);
            if (child)
                sub_140bae020(child, transform, thickness, sum);
        }
        return;
    }
    case kConvexTranslate: {
        alignas(16) clib::hkTransformf translate;
        SetIdentityRotation(translate);
        Vec(translate.translation) = ((const ChildAt30*)shape)->translation;
        translate.rotation.col0.x = 1.0f;
        translate.rotation.col1.y = 1.0f;
        translate.rotation.col2.z = 1.0f;
        alignas(16) clib::hkTransformf childTransform;
        hkTransform_setMul(&childTransform, transform, &translate);
        sub_140bae020(((const ChildAt30*)shape)->childShape, &childTransform, thickness, sum);
        return;
    }
    case kConvexTransform: {
        alignas(16) clib::hkTransformf childTransform;
        hkTransform_setMul(&childTransform, transform, &((const ChildAt30*)shape)->transform);
        sub_140bae020(((const ChildAt30*)shape)->childShape, &childTransform, thickness, sum);
        return;
    }
    case kTransform: {
        alignas(16) clib::hkTransformf childTransform;
        hkTransform_setMul(&childTransform, transform, &((const TransformShape*)shape)->transform);
        sub_140bae020(((const TransformShape*)shape)->childShape, &childTransform, thickness, sum);
        return;
    }
    case kMultiSphere: {  // one sphere shape after the other, each moved to its centre
        const MultiSphereShape* multi = (const MultiSphereShape*)shape;
        for (int i = 0; i < multi->numSpheres; ++i) {
            alignas(16) clib::hkTransformf sphereTransform = *transform;
            hkVector4_setTransformedPos_a71c0(&Vec(sphereTransform.translation), &sphereTransform, &multi->spheres[i]);
            SphereShapeStorage sphere;
            hkpSphereShape_ctor(&sphere, W(multi->spheres[i]));
            sub_140bae020((const hkpShape*)&sphere, &sphereTransform, thickness, sum);
        }
        return;
    }
    case kWrapper28:
        sub_140bae020(((const ChildAt30*)shape)->childShape, transform, thickness, sum);
        return;
    default:
        return;
    }

    if (properties.volume != 0.0f) {  // add it to the sum
        hkpMassProperties_scaleToMass_ae940(properties.volume, &properties);
        havok::MassElement elements[2];
        elements[0].properties.volume = sum->volume;
        elements[0].properties.mass = sum->mass;
        elements[0].properties.centerOfMass = sum->centerOfMass;
        elements[0].properties.inertiaTensor = sum->inertiaTensor;
        elements[1].properties.volume = properties.volume;
        elements[1].properties.mass = properties.mass;
        elements[1].properties.centerOfMass = properties.centerOfMass;
        elements[1].properties.inertiaTensor = properties.inertiaTensor;
        elements[1].transform = *transform;
        SetIdentityRotation(elements[0].transform);
        clib::hkArrayOf<havok::MassElement> list;
        list.items = elements;
        list.capacityAndFlags = havok::kArrayDontFree | 2;
        elements[0].transform.rotation.col0.x = 1.0f;
        elements[0].transform.rotation.col1.y = 1.0f;
        elements[0].transform.rotation.col2.z = 1.0f;
        Vec(elements[0].transform.translation) = _mm_setzero_ps();
        list.size = 2;
        hkpInertiaTensorComputer_combineMassProperties(&list, sum);
        havok::FreeArray<(int)sizeof(havok::MassElement)>(list);
    }
}
