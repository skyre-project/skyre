// name: hkpRigidBody_MoveOrigin  // src: GUESS (confidence: medium) (sub_1410c7640 calls it to bring a body's origin to a pivot)
// Gives a body another origin and other axes while everything stays where it is: the shape gets the opposite transform.
#include "havok_error.h"
#include "havok_object.h"
#include "havok_qs_transform.h"
#include "global_names.h"  // global names

namespace {
struct Entity {  // hkpWorldObject's functions
    virtual void slot000();
    virtual void slot001();
    virtual void slot002();
    virtual int setShape(const void* shape);  // slot 003
};
struct Body : Entity {  // hkpRigidBody  src: SHAPE
    unsigned char _pad_8[0x18];
    const void* shape;  // 20
    unsigned char _pad_28[0x138];
    unsigned char motionType;  // 160
    unsigned char _pad_161[0xF];
    clib::hkTransformf transform;  // 170
    unsigned char _pad_1B0[0x10];
    clib::hkVector4f centerOfMassInWorld;  // 1C0
};
static_assert(offsetof(Body, transform) == 0x170 && offsetof(Body, centerOfMassInWorld) == 0x1C0, "rigid body prefix layout");
struct Options {  // src: SHAPE
    unsigned long long unk00;
    unsigned char unk08;
    unsigned char _pad_9[7];
};
constexpr int kTransformShapeBytes = 0x90;
constexpr unsigned char kMotionFixed = 5;  // hkpMotion::MOTION_FIXED  src: HAVOK_SDK
constexpr int kShapeChangeWarning = 0x2FF8C16F;
}

extern "C" const clib::hkQsTransformf DAT_14325a8b0;  // the identity
extern "C" const bool* NiTransform_IsApproximatelyEqual(const clib::hkQsTransformf* self, bool* result, const clib::hkQsTransformf* other, float epsilon);  // 140aa8470: isApproximatelyEqual
extern "C" void hkQsTransform_SetFromMatrix(clib::hkQsTransformf* self, const clib::hkTransformf* transform);  // 140aa8220: setFromTransformNoScale
extern "C" void hkQsTransform_copyToTransformNoScale(const clib::hkQsTransformf* self, clib::hkTransformf* transform);  // 140aa8260: copyToTransformNoScale
extern "C" void* hkpTransformShape_ctor(void* memory, const void* childShape, const clib::hkTransformf* transform);  // 140b46670: hkpTransformShape's constructor
extern "C" void* sub_1411016d0(Options* memory);
extern "C" void* hkgpConvexHull_simplify(Options* memory);  // 1411016f0
extern "C" unsigned sub_1411018e0(Body* body, const Options* options, Options* results);  // simplifies shapes with several transforms
extern "C" void hkpRigidBody_setRotation_4cf20(Body* self, const clib::hkTransformf* transform);  // 140b4cf20: setTransform
extern "C" void hkVector4_setTransformedInversePos(__m128* result, const clib::hkTransformf* transform, const __m128* point);  // 140aa7200: hkVector4::setTransformedInversePos
extern "C" void hkpRigidBody_setCenterOfMassLocal(Body* self, const __m128* center);  // 140b4ce50: setCenterOfMassLocal

extern "C" int sub_1410c7860(Body* body, const clib::hkQsTransformf* newFrame) {
    using namespace havok;
    bool isSame;
    if (*NiTransform_IsApproximatelyEqual(newFrame, &isSame, &hkQsTransformIdentity, 0.001f))
        return 0;
    clib::hkQsTransformf frame;
    hkQsTransform_SetFromMatrix(&frame, &body->transform);
    clib::hkQsTransformf newWorldFrame, inverse;
    Store(newWorldFrame, Multiply(Load(frame), Load(*newFrame)));
    Store(inverse, Inverse(Load(*newFrame)));
    const __m128 centerOfMass = hksimd::Vec(body->centerOfMassInWorld);

    // Havok does not like a body's shape to change.
    bool wasEnabled;
    hkSingleton_hkError_s_instance->isEnabled(&wasEnabled, kShapeChangeWarning);
    hkSingleton_hkError_s_instance->setEnabled(kShapeChangeWarning, false);
    clib::hkTransformf transform;
    const void* shape = body->shape;
    hkQsTransform_copyToTransformNoScale(&inverse, &transform);
    void* moved = hkpTransformShape_ctor(AllocateObject<kTransformShapeBytes>(), shape, &transform);
    body->setShape(moved);
    hkReferencedObject_RemoveReference(moved);
    Options options, results;
    sub_1411016d0(&options);
    hkgpConvexHull_simplify(&results);
    sub_1411018e0(body, &options, &results);
    hkSingleton_hkError_s_instance->setEnabled(kShapeChangeWarning, wasEnabled);

    hkQsTransform_copyToTransformNoScale(&newWorldFrame, &transform);
    hkpRigidBody_setRotation_4cf20(body, &transform);
    if (body->motionType != kMotionFixed) {
        __m128 center;
        hkVector4_setTransformedInversePos(&center, &transform, &centerOfMass);
        hkpRigidBody_setCenterOfMassLocal(body, &center);
    }
    return 0;
}
