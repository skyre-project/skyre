// name: hkpPhantom_Move  // src: GUESS (confidence: medium) (by phantom type: shifts the box of an AABB phantom, or multiplies the transform of a shape phantom and sets it)
// Moves a phantom by a transform. A phantom that is only a box is shifted, not turned.
#include <intrin.h>
#include "types/hkpAabbPhantom.h"
#include "types/hkpShapePhantom.h"

enum PhantomType {  // hkpPhantomType  src: HAVOK_SDK
    kAabb = 0,
    kSimpleShape = 1,
    kCachingShape = 2,
};

struct Transform {
    __m128 rotation[3];
    __m128 translation;
};
struct Aabb {
    __m128 min;
    __m128 max;
};

extern "C" void hkTransform_setMulEq(Transform* transform, const Transform* other);  // 140aa4540: hkTransform::setMulEq
extern "C" void hkpAabbPhantom_setAabb(hkpAabbPhantom* self, const Aabb* box);  // 140b4ef10: hkpAabbPhantom::setAabb
extern "C" void hkpShapePhantom_SetTransform(hkpShapePhantom* self, const Transform* transform);  // 140b65e30: hkpShapePhantom::setTransform

extern "C" void sub_140b7b2a0(hkpPhantom* phantom, const Transform* movement) {
    const int kGetType = 6;  // virtual slot
    const int type = (*(int (***)(hkpPhantom*))phantom)[kGetType](phantom);
    if (type == kAabb) {
        hkpAabbPhantom* boxPhantom = (hkpAabbPhantom*)phantom;
        const Aabb* box = (const Aabb*)&boxPhantom->aabb;
        Aabb moved;
        moved.max = _mm_add_ps(box->max, movement->translation);
        moved.min = _mm_add_ps(box->min, movement->translation);
        hkpAabbPhantom_setAabb(boxPhantom, &moved);
    } else if (type == kSimpleShape || type == kCachingShape) {
        hkpShapePhantom* shapePhantom = (hkpShapePhantom*)phantom;
        Transform transform = *(const Transform*)&shapePhantom->motionState.transform;
        hkTransform_setMulEq(&transform, movement);
        hkpShapePhantom_SetTransform(shapePhantom, &transform);
    }
}
