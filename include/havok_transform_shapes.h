// havok_transform_shapes.h -- the shapes that move another shape, and what hkpTransformCollapseUtil needs to make them anew.
// Names src: HAVOK_SDK (hkpShapeType, hkpTransformShape, hkpConvexTransformShape, hkpListShape, hkpTransformCollapseUtil)
#pragma once
#include "havok_simd.h"
#include "havok_thread_heap.h"

namespace havok {
namespace shapes {

struct ShapeContainer {  // hkpShapeContainer  src: SHAPE
    virtual void Destroy(unsigned flags);
    virtual int getNumChildShapes() const;
};
struct Shape {  // hkpShape  src: HAVOK_SDK
    unsigned char _pad_0[0x18];
    int type;  // 18
};
enum ShapeType {  // hkpShapeType
    kSphere = 1,
    kCylinder = 2,
    kBox = 4,
    kCapsule = 5,
    kConvexVertices = 6,
    kList = 9,
    kConvexTranslate = 11,
    kConvexTransform = 12,
    kTransform = 15,
};

struct ChildInfo {  // hkpListShape::ChildInfo
    const Shape* shape;  // 00
    unsigned char unk08[0x18];
};
struct ListShape : Shape {  // hkpListShape
    unsigned _pad_1C;
    ShapeContainer container;              // 20
    unsigned long long unk28;
    clib::hkArrayOf<ChildInfo> children;   // 30
};
struct TransformShape : Shape {  // hkpTransformShape
    unsigned _pad_1C[3];
    const Shape* child;                   // 28
    unsigned char _pad_30[0x20];
    clib::hkTransformf transform;         // 50
};
struct ConvexTransformShape : Shape {  // hkpConvexTransformShape and hkpConvexTranslateShape
    unsigned _pad_1C;
    float radius;                         // 20
    unsigned _pad_24[3];
    const Shape* child;                   // 30
    int childSizeForSpu;                  // 38
    unsigned _pad_3C;
    union {
        __m128 translation;               // 40
        clib::hkTransformf transform;     // 40
    };
};
static_assert(offsetof(ListShape, children) == 0x30 && offsetof(TransformShape, child) == 0x28 && offsetof(TransformShape, transform) == 0x50, "shape layout");
static_assert(offsetof(ConvexTransformShape, child) == 0x30 && offsetof(ConvexTransformShape, translation) == 0x40, "convex transform shape layout");

struct Options {                   // hkpTransformCollapseUtil::Options
    int sharedShapeBehaviour;      // 00
    int sharedShapeThreshold;      // 04
    bool propagateTransformInList;  // 08
};
enum SharedShapeBehaviour { kAlwaysCollapse, kNeverCollapse, kCollapseIfLessThanThreshold };
struct Results {                                 // hkpTransformCollapseUtil::Results
    int numCollapsedShapes;                      // 00
    int numIdentityTransformsRemoved;            // 04
    int numSpecializedTransformShapes;           // 08
    int numPropagatedTransformsToLists;          // 0C
};

constexpr int kTranslateShapeBytes = 0x50;
constexpr int kReferenceChild = 1;  // hkpSingleShapeContainer::ReferencePolicy

}  // namespace shapes
}  // namespace havok

namespace havok {
namespace shapes {

extern "C" const Shape* hkpTransformShape_ctor(void* memory, const Shape* child, const clib::hkTransformf* transform);  // 140b46670: hkpTransformShape
extern "C" const Shape* hkpConvexTransformShape_ctor(void* memory, const Shape* child, const clib::hkTransformf* transform, int policy);  // 140b41880: hkpConvexTransformShape
extern "C" void* hkpConvexTransformShapeBase_ctor(void* memory, int type, float radius, const Shape* child, int policy);  // 140b37830: hkpConvexTransformShapeBase
extern "C" const Shape* hkpListShape_ctor_3ffa0(void* memory, const Shape* const* children, int count, int policy);  // 140b3ffa0: hkpListShape
extern "C" char vtbl_1419e9fa8[];                                                                      // hkpConvexTranslateShape

__forceinline void AddReference(const Shape* shape) { hkReferencedObject_AddReference((void*)shape); }
__forceinline void RemoveReference(const Shape* shape) { hkReferencedObject_RemoveReference((void*)shape); }

__forceinline const Shape* NewTranslateShape(const Shape* child, const __m128& translation) {
    void* memory = havok::AllocateObject<kTranslateShapeBytes>();
    hkpConvexTransformShapeBase_ctor(memory, kConvexTranslate, ((const ConvexTransformShape*)child)->radius, child, kReferenceChild);
    ConvexTransformShape* shape = (ConvexTransformShape*)memory;
    havok::SetVtbl(shape, vtbl_1419e9fa8);
    shape->translation = _mm_and_ps(translation, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1)));
    shape->childSizeForSpu = 0;
    return shape;
}

}  // namespace shapes
}  // namespace havok
