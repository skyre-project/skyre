// name: hkpTransformCollapseUtil::collapseTransform  // src: GUESS (confidence: medium) (sub_141101fb0 calls it for each shape that it has made)
// Does away with a shape that only moves another one: by moving the other shape itself, or by a simpler shape for the transform. Returns the
// shape to use, with a reference.
#include <math.h>
#include "havok_array_copy.h"
#include "havok_shared_shapes.h"
#include "havok_transform_shapes.h"
#include "global_names.h"  // global names

using namespace havok::shapes;
using namespace hksimd;
using ShapeMap = clib::hkArrayOf<havok::SharedShape>;
using PointArray = clib::hkArrayOf<__m128>;

namespace {
struct StridedVertices {  // hkStridedVertices
    const __m128* vertices;
    int numVertices;
    int striding;
};
struct ShapeWithPoints : Shape {  // hkpBoxShape, hkpCapsuleShape and hkpCylinderShape
    unsigned _pad_1C;
    float radius;  // 20
    unsigned _pad_24[3];
    __m128 points[2];  // 30  a box: half its extents
};
static_assert(offsetof(ShapeWithPoints, points) == 0x30, "ShapeWithPoints layout");

constexpr float kTolerance = 0.001f;
constexpr float kSmall = 0.0001f;
constexpr int kBoxShapeBytes = 0x40, kCapsuleShapeBytes = 0x50, kCylinderShapeBytes = 0x70, kConvexVerticesShapeBytes = 0x90, kListShapeBytes = 0x90;
}

extern "C" const clib::hkTransformf DAT_14325a850;  // the identity
extern "C" float DAT_1420c288c;  // hkConvexShapeDefaultRadius
extern "C" const bool* hkTransform_isApproximatelyEqual(const __m128* transform, bool* result, const clib::hkTransformf* other, float tolerance);  // 140aa42b0: hkTransform::isApproximatelyEqual
extern "C" const bool* hkMatrix3_isApproximatelyEqual(const __m128* rotation, bool* result, const clib::hkTransformf* other, float tolerance);  // 140aaaa50: hkMatrix3::isApproximatelyEqual
extern "C" const bool* hkRotation_isOrthonormal(const __m128* rotation, bool* result, float tolerance);  // 140aa4010: hkRotation::isOrthonormal
extern "C" const bool* hkRotation_isOk(const __m128* rotation, bool* result);  // 140aa4140: hkRotation::isOk
extern "C" void hkVector4_setTransformedPos_a71c0(__m128* result, const __m128* transform, const __m128* point);  // 140aa71c0: hkVector4::setTransformedPos
extern "C" void hkVector4_setRotatedDir(__m128* result, const __m128* transform, const __m128* direction);  // 140aa7180: hkVector4::setRotatedDir
extern "C" int hkpTransformCollapseUtil_getNumReferences(const ShapeMap* map, const Shape* shape);  // 141103110: getNumReferences
extern "C" int crt_SharedShapeData_setReplacement(ShapeMap* map, const Shape* oldShape, const Shape* newShape);  // 141103230: notes a pair
extern "C" float hkpCylinderShape_GetCylRadius(const Shape* cylinder);  // 140b42a40: getCylinderRadius
extern "C" void hkpConvexVerticesShape_getOriginalVertices(const Shape* convexVertices, PointArray* vertices);  // 140c3abd0: getOriginalVertices
extern "C" const PointArray* hkpConvexVerticesShape_GetPlaneEquationsAddress(const Shape* convexVertices);  // 140c3ac90: getPlaneEquations
// the constructors
extern "C" const Shape* hkpCylinderShape_ctor_42980(void* memory, const __m128* a, const __m128* b, float cylinderRadius, float radius);  // 140b42980
extern "C" const Shape* hkpCapsuleShape_ctor_3b6e0(void* memory, const __m128* a, const __m128* b, float radius);  // 140b3b6e0
extern "C" const Shape* hkpBoxShape_ctor(void* memory, const __m128* halfExtents, float radius);  // 140b36fe0
extern "C" const Shape* hkpConvexVerticesShape_ctor_3a870(void* memory, const StridedVertices* vertices, const PointArray* planes, float radius);  // 140c3a870
extern "C" const Shape* sub_141102430(const Shape* shape, const Options* options, ShapeMap* map, Results* results);

namespace {
// Whether every axis lands on an axis; `sources` then has the old axis for each new one.
__forceinline bool IsPermutation(const __m128* rotation, int (&sources)[3]) {
    const float(*const columns)[4] = (const float(*)[4])rotation;
    for (int column = 0; column < 3; ++column) {
        bool isFound = false;
        float sum = 0.0f;
        for (int row = 0; row < 3; ++row) {
            const float size = fabsf(columns[column][row]);
            sum += size;
            const bool isOne = fabsf(size - 1.0f) < kSmall;
            if (!(size < kSmall) && !isOne)
                return false;
            if (isOne) {
                sources[row] = column;
                isFound = true;
            }
        }
        if (!isFound || sum - 1.0f >= kSmall)
            return false;
    }
    return true;
}

__forceinline const Shape* MoveCylinder(const Shape* shape, const __m128* transform) {
    const ShapeWithPoints* const cylinder = (const ShapeWithPoints*)shape;
    const float cylinderRadius = hkpCylinderShape_GetCylRadius(shape), radius = cylinder->radius;
    __m128 a, b;
    hkVector4_setTransformedPos_a71c0(&a, transform, &cylinder->points[0]);
    hkVector4_setTransformedPos_a71c0(&b, transform, &cylinder->points[1]);
    return hkpCylinderShape_ctor_42980(havok::AllocateObject<kCylinderShapeBytes>(), &a, &b, cylinderRadius, radius);
}
__forceinline const Shape* MoveCapsule(const Shape* shape, const __m128* transform) {
    const ShapeWithPoints* const capsule = (const ShapeWithPoints*)shape;
    const float radius = capsule->radius;
    __m128 a, b;
    hkVector4_setTransformedPos_a71c0(&a, transform, &capsule->points[0]);
    hkVector4_setTransformedPos_a71c0(&b, transform, &capsule->points[1]);
    return hkpCapsuleShape_ctor_3b6e0(havok::AllocateObject<kCapsuleShapeBytes>(), &a, &b, radius);
}
// Only for turns that bring the axes onto each other; null for all others and for none. A box can't move, so it may need a shape that moves it.
__forceinline const Shape* MoveBox(const Shape* shape, const __m128* transform, bool* isTranslated) {
    bool buffer;
    if (!*hkRotation_isOrthonormal(transform, &buffer, kTolerance) || !*hkRotation_isOk(transform, &buffer) || *hkMatrix3_isApproximatelyEqual(transform, &buffer, &hkTransformIdentity, kTolerance))
        return nullptr;
    int sources[3];
    if (!IsPermutation(transform, sources))
        return nullptr;
    const float* const old = (const float*)&((const ShapeWithPoints*)shape)->points[0];
    const __m128 halfExtents = _mm_setr_ps(old[sources[0]], old[sources[1]], old[sources[2]], 0.0f);
    const Shape* const box = hkpBoxShape_ctor(havok::AllocateObject<kBoxShapeBytes>(), &halfExtents, hkConvexShapeDefaultRadius);
    if (Sqrt(Dot3(transform[3], transform[3])) < kSmall)
        return box;
    const Shape* const moved = NewTranslateShape(box, transform[3]);
    *isTranslated = true;
    RemoveReference(box);
    return moved;
}
__forceinline const Shape* MoveConvexVertices(const Shape* shape, const __m128* transform, const Shape* oldShape, ShapeMap* map, Results* results) {
    PointArray vertices;
    havok::InitArray(vertices);
    hkpConvexVerticesShape_getOriginalVertices(shape, &vertices);
    for (int i = vertices.size - 1; i >= 0; --i) {
        const __m128 v = vertices.items[i];
        const __m128 xy = _mm_add_ps(_mm_mul_ps(Splat<1>(v), transform[1]), _mm_mul_ps(Splat<0>(v), transform[0]));
        vertices.items[i] = _mm_add_ps(xy, _mm_add_ps(_mm_mul_ps(Splat<2>(v), transform[2]), transform[3]));
    }
    const StridedVertices strided = {vertices.items, vertices.size, (int)sizeof(__m128)};

    const PointArray* const oldPlanes = hkpConvexVerticesShape_GetPlaneEquationsAddress(shape);
    const int planeCount = oldPlanes->size;
    PointArray planes;
    havok::InitArray(planes);
    if (planeCount > 0)
        hkArrayUtil_reserve(havok::ContainerHeap(), &planes, planeCount, sizeof(__m128));
    planes.size = planeCount;
    for (int i = 0; i < oldPlanes->size; ++i) {
        __m128 plane = oldPlanes->items[i];
        const float distance = W(plane);
        hkVector4_setRotatedDir(&plane, transform, &plane);
        planes.items[i] = WithW(plane, _mm_set1_ps(distance - Dot3(plane, transform[3])));
    }
    const float radius = ((const ShapeWithPoints*)shape)->radius;
    const Shape* const moved = hkpConvexVerticesShape_ctor_3a870(havok::AllocateObject<kConvexVerticesShapeBytes>(), &strided, &planes, radius);
    crt_SharedShapeData_setReplacement(map, oldShape, moved);
    ++results->numCollapsedShapes;
    havok::FreeArray<sizeof(__m128)>(planes);
    havok::FreeArray<sizeof(__m128)>(vertices);
    return moved;
}

// Moves each shape of a list instead of the list.
__forceinline const Shape* MoveList(const Shape* shape, const __m128* transform, const Shape* oldShape, const Options* options, ShapeMap* map, Results* results) {
    const ListShape* const list = (const ListShape*)shape;
    clib::hkArrayOf<const Shape*> children;
    havok::InitArray(children);
    ++results->numPropagatedTransformsToLists;
    for (int i = 0; i < list->container.getNumChildShapes(); ++i) {
        const Shape* const child = list->children.items[i].shape;
        const Shape* const moved = hkpTransformShape_ctor(havok::AllocateObject<sizeof(TransformShape)>(), child, (const clib::hkTransformf*)transform);
        const Shape* const collapsed = sub_141102430(moved, options, map, results);
        havok::ReserveOneMore<sizeof(void*)>(children);
        children.items[children.size] = collapsed;
        ++children.size;
        RemoveReference(moved);
    }
    const Shape* const moved = hkpListShape_ctor_3ffa0(havok::AllocateObject<kListShapeBytes>(), children.items, children.size, kReferenceChild);
    for (int i = 0; i < children.size; ++i) RemoveReference(children.items[i]);
    crt_SharedShapeData_setReplacement(map, oldShape, moved);
    havok::FreeArray<sizeof(void*)>(children);
    return moved;
}

// The shapes that are convex, so that a convex shape can move them.
__forceinline bool IsConvex(int type) {
    constexpr int kUser = 0x13;  // a convex shape of the game  src: GUESS (low)
    return type == kSphere || type == kCylinder || type == kBox || type == kCapsule || type == kConvexVertices || type == kUser;
}
}

extern "C" const Shape* sub_141102430(const Shape* shape, const Options* options, ShapeMap* map, Results* results) {
    __m128 transform[4];
    const Shape* child;
    const auto keep = [](const Shape* kept) {
        AddReference(kept);
        return kept;
    };
    switch (shape->type) {
    case kTransform: {
        const __m128* const own = (const __m128*)&((const TransformShape*)shape)->transform;
        for (int i = 0; i < 4; ++i) transform[i] = own[i];
        child = ((const TransformShape*)shape)->child;
        break;
    }
    case kConvexTransform: {
        const __m128* const own = (const __m128*)&((const ConvexTransformShape*)shape)->transform;
        for (int i = 0; i < 4; ++i) transform[i] = own[i];
        child = ((const ConvexTransformShape*)shape)->child;
        break;
    }
    case kConvexTranslate:
        transform[0] = _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f);
        transform[1] = _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f);
        transform[2] = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);
        transform[3] = ((const ConvexTransformShape*)shape)->translation;
        child = ((const ConvexTransformShape*)shape)->child;
        break;
    default:
        return keep(shape);
    }
    const int childType = child->type;
    if (childType == kSphere)  // turning it changes nothing
        for (int i = 0; i < 3; ++i) transform[i] = ((const __m128*)&hkTransformIdentity)[i];

    bool buffer;
    if (*hkTransform_isApproximatelyEqual(transform, &buffer, &hkTransformIdentity, kTolerance)) {
        ++results->numIdentityTransformsRemoved;
        AddReference(child);
        crt_SharedShapeData_setReplacement(map, shape, child);
        return child;
    }

    bool mayCollapse = true;
    if (options->sharedShapeBehaviour == kNeverCollapse)
        mayCollapse = false;
    else if (options->sharedShapeBehaviour == kCollapseIfLessThanThreshold)
        mayCollapse = hkpTransformCollapseUtil_getNumReferences(map, child) < options->sharedShapeThreshold;

    if (childType == kList) {
        // Retail has it the wrong way round: lists are only gone into if the option is off.
        if (options->propagateTransformInList || !mayCollapse)
            return keep(shape);
        return MoveList(child, transform, shape, options, map, results);
    }
    if (mayCollapse) {
        const Shape* moved = nullptr;
        bool isTranslatedBox = false;
        switch (childType) {
        case kCylinder:
            moved = MoveCylinder(child, transform);
            break;
        case kBox:
            moved = MoveBox(child, transform, &isTranslatedBox);
            break;
        case kCapsule:
            moved = MoveCapsule(child, transform);
            break;
        case kConvexVertices:
            return MoveConvexVertices(child, transform, shape, map, results);
        }
        if (moved) {
            crt_SharedShapeData_setReplacement(map, shape, moved);
            ++(isTranslatedBox ? results->numSpecializedTransformShapes : results->numCollapsedShapes);
            return moved;
        }
    }
    if (!IsConvex(childType))
        return keep(shape);

    // At least a shape that is made for only this.
    bool isUnturned;
    hkMatrix3_isApproximatelyEqual(transform, &isUnturned, &hkTransformIdentity, kTolerance);
    const Shape* special;
    if (isUnturned && shape->type != kConvexTranslate)
        special = NewTranslateShape(child, transform[3]);
    else if (shape->type == kTransform)
        special = hkpConvexTransformShape_ctor(havok::AllocateObject<sizeof(ConvexTransformShape)>(), child, (const clib::hkTransformf*)transform, kReferenceChild);
    else
        return keep(shape);
    crt_SharedShapeData_setReplacement(map, shape, special);
    ++results->numSpecializedTransformShapes;
    return special;
}
