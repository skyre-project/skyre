// bhkQuadOrientationController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkQuadOrientationController.h
#include "types/hkpLinkedCollidable.h"
#include "types/ahkpWorld.h"
#include "types/MemoryManager.h"
#include "types/bhkQuadOrientationController.h"
#include <xmmintrin.h>
#include "types/hkpWorldObject.h"
#include "types/bhkCharRigidBodyController.h"
#include <intrin.h>
#include "types/bhkCharacterController.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "types/bhkWorld.h"
#include <emmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/hkpWorldRayCastInput.h"

namespace {
// Struct_1410ca420_this_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410ca420_this_h {
    unsigned char _pad_0[0x18];
    unsigned char supportPoints[0x8];  // 18  src: GUESS (low)
};
}

namespace {
// Struct_1410ca620_this_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410ca620_this_h {
    unsigned char _pad_0[0x50];
    unsigned char supportHeights[0x8];  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_1410c9fb0_altBasis_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410c9fb0_altBasis_el {
    unsigned char basisVector[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1410ca420_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410ca420_this_el {
    float height;                        // 00  src: GUESS (low)
    unsigned char _pad_4[0xC];          // 04
};
}

namespace {
// Struct_1410ca760_out_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410ca760_out_b {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x20];          // 60
    unsigned char unk80[0x8];           // 80
};
}

namespace {
// Struct_1410ca760_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410ca760_this_el {
    unsigned char supportPoint[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1410ca590_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410ca590_this {
    unsigned char _pad_0[0x50];
    unsigned char supportHeights[0x8];  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ca590_this) == 0x58, "Struct_1410ca590_this layout");
}

namespace {
// Struct_1410c9fb0_this_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c9fb0_this_el {
    unsigned char castPoint[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1410c9fb0_this_el) == 0x10, "Struct_1410c9fb0_this_el layout");
}

namespace {
// Struct_1410c9c50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c9c50_this {
    unsigned char _pad_0[0x50];
    unsigned char supportHeights[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410c9c50_this) == 0x58, "Struct_1410c9c50_this layout");
}

namespace {
// Struct_1410c9ca0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c9ca0_this {
    unsigned char _pad_0[0x10];
    unsigned char lengthSupportPoints[0x20];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char widthSupportPoints[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c9ca0_this) == 0x38, "Struct_1410c9ca0_this layout");
}

namespace {
// Struct_1410c9ca0_out: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1410c9ca0_out {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1410c9ca0_out) == 0x10, "Struct_1410c9ca0_out layout");
}

namespace {
// Struct_1410c9e60_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c9e60_this {
    unsigned char _pad_0[0x10];
    unsigned char firstSupportPoint[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondSupportPoint[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdSupportPoint[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    float supportHeights;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c9e60_this) == 0x54, "Struct_1410c9e60_this layout");
}

namespace {
// Struct_1410c9fb0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c9fb0_this {
    unsigned char _pad_0[0x18];
    float castPointZ;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c9fb0_this) == 0x1C, "Struct_1410c9fb0_this layout");
}

namespace {
// Struct_1410ca150_shape: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ca150_shape {
    unsigned char _pad_0[0x294];
    float height;  // 294  src: GUESS (low) (field of bhkCharacterController)
};
static_assert(sizeof(Struct_1410ca150_shape) == 0x298, "Struct_1410ca150_shape layout");
}

namespace {
// Struct_1410ca150_startDir: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ca150_startDir {
    unsigned char _pad_0[0x10];
    float direction;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ca150_startDir) == 0x14, "Struct_1410ca150_startDir layout");
}

namespace {
// Struct_1410ca460_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ca460_state {
    unsigned char _pad_0[0x218];
    unsigned int flags;  // 218  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ca460_state) == 0x21C, "Struct_1410ca460_state layout");
}

namespace {
// Struct_1410ca760_in: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ca760_in {
    unsigned char _pad_0[0x24];
    unsigned int filterInfo;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ca760_in) == 0x28, "Struct_1410ca760_in layout");
}

namespace {
// Struct_1410ca760_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ca760_out {
    unsigned char _pad_0[0x10];
    float hitFraction;                        // 10  src: GUESS (medium)
    unsigned char unk14[0xC];           // 14  src: SHAPE (embedded object: address only)
    unsigned int shapeKey;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x1C];
    unsigned int shapeKeyIndex;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0xC];
    unsigned long long collidable;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x18];
    unsigned long long unk70;           // 70
    void* collector;                        // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ca760_out) == 0x80, "Struct_1410ca760_out layout");
}

namespace {
// Struct_1410ca760_hc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ca760_hc {
    unsigned char _pad_0[0x8];
    float earlyOutHitFraction;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x14];
    float hitFraction;                        // 20  src: GUESS (medium)
    unsigned char unk24[0xC];           // 24  src: SHAPE (embedded object: address only)
    unsigned int shapeKey;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x1C];
    unsigned int shapeKeyIndex;  // 50  src: GUESS (low)
    unsigned char _pad_54[0xC];
    unsigned long long collidable;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ca760_hc) == 0x68, "Struct_1410ca760_hc layout");
}

namespace {
// Struct_1410ca760_collidable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ca760_collidable {
    unsigned char _pad_0[0x20];
    signed char unk20;  // 20
};
static_assert(sizeof(Struct_1410ca760_collidable) == 0x21, "Struct_1410ca760_collidable layout");
}

// Opaque_1410c9ca0_lockSub: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410c9ca0_lockSub;

// Opaque_1410ca760_shape: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410ca760_shape;

// Opaque_1410ca760_shapeRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410ca760_shapeRef;

namespace {
// Struct_1410c9ca0_shape: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410c9ca0_shape {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x3C];
    void* childShape;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c9ca0_shape) == 0x60, "Struct_1410c9ca0_shape layout");
}
extern "C" char vtbl_141a92d08[];
extern "C" char DAT_141a92d80[];
extern "C" void hkVector4_setTransformedPos_a71c0(__m128* dst, const __m128* mat, const __m128* vec);  // 140aa71c0
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" char DAT_141b5be14[];
extern "C" char DAT_141b5c098[];
extern "C" char DAT_141b5c730[];
namespace {
__forceinline float hsum3(__m128 v /* src: GUESS (low) */) {
    return _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA)) +
           (_mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) + _mm_cvtss_f32(v));
}
}
extern "C" void bhkCharacterController_SetRotationModifier(void* self, float a2, float a3);  // 141066070
namespace {
inline float Sum3(__m128 v) {  // z + (y + x)
    return _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA)) + (_mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) + _mm_cvtss_f32(v));
}
inline __m128 Splat(float f) { return _mm_shuffle_ps(_mm_set_ss(f), _mm_set_ss(f), 0); }
// v * (1 / |v|) with the rsqrtss + one Newton step used by the engine's Normalize; zero length -> 0
inline __m128 NormalizeSS(__m128 v) {
    __m128 len2 = Splat(Sum3(_mm_mul_ps(v, v)));
    __m128 r = _mm_rsqrt_ss(len2);
    __m128 mask = _mm_cmpeq_ss(len2, _mm_setzero_ps());
    __m128 t = _mm_sub_ss(_mm_set_ss(3.0f), _mm_mul_ss(_mm_mul_ss(len2, r), r));
    __m128 h = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), r), t);
    h = _mm_andnot_ps(mask, h);
    return _mm_mul_ps(v, _mm_shuffle_ps(h, h, 0));
}
}
extern "C" float bhkQuadOrientationController_ComputeTiltUsingSupport(bhkQuadOrientationController*, float*, int, int, float, float);  // 1410ca620
extern "C" char CastRayAgainstLinkedCollisions(long long a, void* in);  // 1410542d0
extern "C" void hkpCachingShapePhantomRay_castRay_96bd0(char* self, const char* input, char* output);  // 141096bd0
extern "C" char vtbl_141a92d68[];
extern "C" char DAT_1419ba670[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_141b5be50[];
extern "C" void bhkICharOrientationController_dtor(void** a) throw(...);  // 1410687d0
extern "C" void crt_global_delete(void* p, unsigned long long size) throw(...);  // 141177a80
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void bhkQuadOrientationController_FindSupportPoint(bhkQuadOrientationController* self, bhkCharacterController* controller, int idx, void* out);
extern "C" float atanf_a9936(float x);
extern "C" float DAT_1418e2960;
extern "C" float DAT_1420d1984;
extern "C" float DAT_1418121c8;
extern "C" float DAT_141868894;

// sub_1410c9c50  name: bhkQuadOrientationController::bhkQuadOrientationController  // src: GUESS (confidence: medium) (Writes vtable at offset 0 and a 16-byte constant at +0x50, returns this; a constructor)
// sub_1410c9c50: ctor of the 0x60-byte sub-object (vptr = bhkQuadOrientationController vtbl; +0x50 = 16-byte constant). Returns this.
bhkQuadOrientationController* bhkQuadOrientationController::Construct() {
    SKD_FN(1410c9c50);
    *(void**)this = vtbl_141a92d08;
    *(__m128*)((Struct_1410c9c50_this*)this)->supportHeights = *(const __m128*)kInt4_800000_800000_800000_800000;
    return this;
}

// sub_1410c9ca0  name: bhkQuadOrientationController::UpdateSupportQueryLocationsImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of bhkICharOrientationController; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1410c9ca0: for the object a2 (vtbl +0x80 returns a pivot holder; its +0x10 object's +0x430 sub-object is
// locked via sub_14104fca0/sub_14104fcc0 while the shape type at holder+0x20 (->+0x58 if type 10) is read),
// compute four corner points of the box (half extents from a2+0x290/0x294) transformed by a2's transform (vtbl +0x20)
// into the four 16-byte slots at a1+0x10..+0x4f, adding a2's float at +0x30c to each z.
void bhkQuadOrientationController::UpdateSupportQueryLocationsImpl(bhkCharRigidBodyController* owner /* src: GUESS (medium) */) {
    SKD_FN(1410c9ca0);
    float halfX = owner->radius;  // src: GUESS (medium)
    float cornerY = owner->height * *(const float*)kFloat_0p5_copy3 - halfX;  // src: GUESS (medium)
    __m128 cornerYv = _mm_set_ss(cornerY);  // src: GUESS (medium)
    float negCornerY = _mm_cvtss_f32(_mm_xor_ps(cornerYv, *(const __m128*)kMask_AllS_copy3));  // src: GUESS (medium)

    hkpWorldObject* pivot = owner->GetBodyImpl();  // src: GUESS (medium)
    bool useHalf = true;  // src: GUESS (medium)
    if (pivot) {
        ahkpWorld* pivotObj = (ahkpWorld*)*(char**)&pivot->world;  // src: GUESS (medium)
        Opaque_1410c9ca0_lockSub* lockSub = 0;  // src: GUESS (medium)
        if (pivotObj) {
            lockSub = (Opaque_1410c9ca0_lockSub*)pivotObj->userData;
            if (lockSub)
                bhkWorld_LockForRead((char*)lockSub);
        }
        Struct_1410c9ca0_shape* shape = (Struct_1410c9ca0_shape*)pivot->collidable.shape;  // src: GUESS (medium)
        if (shape->shapeType == 10)
            shape = (Struct_1410c9ca0_shape*)shape->childShape;
        int shapeType = shape->shapeType;  // src: GUESS (medium)
        if (pivotObj) {
            lockSub = (Opaque_1410c9ca0_lockSub*)pivotObj->userData;
            if (lockSub)
                bhkWorld_UnlockForRead((char*)lockSub);
        }
        useHalf = (shapeType != 9);
        // type == 9 keeps halfX as read; anything else (or no pivot) uses halfX * *(float*)DAT_141b5c098
    }
    if (useHalf)
        halfX = owner->radius * *(const float*)kFloat_Neg0p5;

    __m128 xform[4];  // hkTransform out-buffer (0x40)  // src: GUESS (medium)
    owner->GetTransformImpl(xform);

    __declspec(align(16)) float corner[4] = {0.0f, cornerY, halfX, 0.0f};  // src: GUESS (medium)
    float zOffset = owner->stepHeight;  // src: GUESS (medium)
    Struct_1410c9ca0_out* out = (Struct_1410c9ca0_out*)((Struct_1410c9ca0_this*)this)->lengthSupportPoints;  // src: GUESS (medium)
    for (int i = 0; i < 2; ++i) {  // src: GUESS (medium)
        hkVector4_setTransformedPos_a71c0((__m128*)out, xform, (const __m128*)corner);
        out->z = out->z + zOffset;
        corner[1] = negCornerY;
        ++out;
    }
    corner[0] = negCornerY;
    corner[1] = 0.0f;
    corner[2] = halfX;
    corner[3] = 0.0f;
    out = (Struct_1410c9ca0_out*)((Struct_1410c9ca0_this*)this)->widthSupportPoints;
    for (int i = 0; i < 2; ++i) {  // src: GUESS (medium)
        hkVector4_setTransformedPos_a71c0((__m128*)out, xform, (const __m128*)corner);
        out->z = zOffset + out->z;
        corner[0] = cornerY;
        ++out;
    }
}

// sub_1410c9e60  name: bhkQuadOrientationController::AddToClosestSupportImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of bhkICharOrientationController; the LE vtable of the same class and base has the same number of slots (11) and this function there)
// SelectNearestPairAndBlendZ: self holds four 16-byte points at +0x10..+0x40 and four floats at +0x50..+0x5c.
// For each pair of points ((+0x10,+0x20) then (+0x30,+0x40)) pick index 1 if the squared distance (z zeroed) of the
// second point is <= that of the first (also when unordered), else 0, and fold query.z into float slot [pair*2 + idx]
// as a running average (a slot still equal to FLT_MIN is "unset": store the value directly).
// Returns the second index (full rax).
unsigned long long bhkQuadOrientationController::AddToClosestSupportImpl(void* query__p) {
    SKD_FN(1410c9e60);
    const __m128* query /* src: GUESS (medium) */ = (const __m128*)query__p;
    __m128 pt = *query;  // src: GUESS (medium)
    __m128 delta0 = _mm_sub_ps(pt, *(const __m128*)((Struct_1410c9e60_this*)this)->firstSupportPoint);  // src: GUESS (medium)
    __m128 delta1 = _mm_sub_ps(pt, *(const __m128*)((Struct_1410c9e60_this*)this)->secondSupportPoint);  // src: GUESS (medium)
    delta1.m128_f32[2] = 0.0f;
    delta0.m128_f32[2] = 0.0f;
    __m128 delta2 = _mm_sub_ps(pt, *(const __m128*)((Struct_1410c9e60_this*)this)->thirdSupportPoint);  // src: GUESS (medium)
    delta2.m128_f32[2] = 0.0f;
    __m128 delta3 = _mm_sub_ps(pt, *(const __m128*)((Struct_1410c9e60_this*)this)->unk40);  // src: GUESS (medium)
    delta3.m128_f32[2] = 0.0f;
    float* slots = &((Struct_1410c9e60_this*)this)->supportHeights;  // src: GUESS (medium)
    float z = _mm_cvtss_f32(_mm_shuffle_ps(pt, pt, 0xAA));  // src: GUESS (medium)

    u64 pickA = !(hsum3(_mm_mul_ps(delta1, delta1)) > hsum3(_mm_mul_ps(delta0, delta0)));  // src: GUESS (medium)
    float slotVal = slots[pickA];  // src: GUESS (medium)
    float newVal;  // src: GUESS (medium)
    if (slotVal != 1.1754944e-38f)
        newVal = (slotVal + z) * 0.5f;
    else
        newVal = z;
    slots[pickA] = newVal;

    float zB = query->m128_f32[2];  // src: GUESS (medium)
    u64 pickB = !(hsum3(_mm_mul_ps(delta3, delta3)) > hsum3(_mm_mul_ps(delta2, delta2)));  // src: GUESS (medium)
    float slotValB = slots[pickB + 2];  // src: GUESS (medium)
    if (slotValB != 1.1754944e-38f)
        zB = (zB + slotValB) * 0.5f;
    slots[pickB + 2] = zB;
    return pickB;  // src: GUESS (low)
}

// sub_1410c9fb0  name: bhkQuadOrientationController::AdjustCastBasedOnSupportImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of bhkICharOrientationController; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds two basis vectors via sub_140aa71c0, normalises their squared-length comparison, and copies out the selected vector.
// Retail frame: [rsp+0x20] point (16 B), [rsp+0x30] diff[2] (one 0x20-byte array, written through r15 = &diff - a1),
// [rsp+0x50] the 0x40-byte transform the a2 vfunc +0x20 fills (sub_140aa71c0 reads [rdx..rdx+0x30]).
__int64 bhkQuadOrientationController::AdjustCastBasedOnSupportImpl(bhkCharacterController* charCtrl /* src: GUESS (medium) */, char* altBasis /* src: GUESS (low) */, void* point__p, void* outVec /* src: GUESS (medium) */) {
    SKD_FN(1410c9fb0);
    __m128* point /* src: GUESS (medium) */ = (__m128*)point__p;
    float* rowPtr /* src: GUESS (medium) */ = &((Struct_1410c9fb0_this*)this)->castPointZ;
    unsigned int selected /* src: GUESS (medium) */ = 0;
    unsigned int idx /* src: GUESS (high) */ = 0;
    __m128 basisVec /* src: GUESS (medium) */;
    __m128 diff[2];  // src: GUESS (medium)
    __m128 xform[4];  // src: GUESS (medium)
    do {
        if (altBasis) {
            basisVec = _mm_loadu_ps((float*)&((Struct_1410c9fb0_altBasis_el*)altBasis)[((__int64)(int)idx + 3)]);
        } else {
            __m128 halfScale /* src: GUESS (medium) */ = _mm_set_ss(charCtrl->height * 0.5f);
            basisVec = _mm_unpacklo_ps(
                _mm_unpacklo_ps(_mm_setzero_ps(), _mm_load_ss(&charCtrl->radius)),
                _mm_unpacklo_ps(halfScale, _mm_setzero_ps()));
            if (idx == 1)
                basisVec.m128_f32[1] = basisVec.m128_f32[1] * -1.0f;
        }
        charCtrl->GetTransformImpl(xform);
        hkVector4_setTransformedPos_a71c0((__m128*)((Struct_1410c9fb0_this_el*)this)[(unsigned __int64)(++idx)].castPoint, xform, &basisVec);
        *rowPtr = *rowPtr + charCtrl->stepHeight;
        diff[idx - 1] = _mm_sub_ps(_mm_loadu_ps((float*)point), _mm_loadu_ps(rowPtr - 2));
        rowPtr += 4;
    } while (idx < 2);
    __m128 diffSqA /* src: GUESS (medium) */ = _mm_mul_ps(diff[0], diff[0]);
    __m128 diffSqB /* src: GUESS (medium) */ = _mm_mul_ps(diff[1], diff[1]);
    selected = !((float)(_mm_shuffle_ps(diffSqB, diffSqB, 0xAA).m128_f32[0] + (float)(_mm_shuffle_ps(diffSqB, diffSqB, 0x55).m128_f32[0] + diffSqB.m128_f32[0])) > (float)(_mm_shuffle_ps(diffSqA, diffSqA, 0xAA).m128_f32[0] + (float)(_mm_shuffle_ps(diffSqA, diffSqA, 0x55).m128_f32[0] + diffSqA.m128_f32[0])));  // setbe: NaN -> 1
    _mm_storeu_ps((float*)outVec, _mm_loadu_ps((float*)((Struct_1410c9fb0_this_el*)this)[((unsigned __int64)selected + 1)].castPoint));
    return selected;  // src: GUESS (low)
}

// sub_1410ca150  name: bhkQuadOrientationController::ApplyRotationForBumpedCharacterImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of bhkICharOrientationController; the LE vtable of the same class and base has the same number of slots (11) and this function there)
// sub_1410ca150 -- character-controller wall-slide helper: from the start position (startDir[0]), the motion direction
// (startDir[1]) and the shape's support point (vfunc +0x10 of shape) / axis (vfunc +0x30 of axisProvider) works out a
// clamped lateral fraction and a direction sign, and feeds 2*signed fraction to sub_141066070(shape, v, 0.2).
void bhkQuadOrientationController::ApplyRotationForBumpedCharacterImpl(char* axisProvider /* src: GUESS (low) */, void* startDir__p, char* shape /* src: GUESS (medium) */) {
    SKD_FN(1410ca150);
    __m128* startDir /* src: GUESS (medium) */ = (__m128*)startDir__p;
    __m128 supportBuf[7];  // src: GUESS (medium)
    __m128 axis;  // src: GUESS (medium)
    __m128 shapeAxis;  // src: GUESS (low)
    __m128 delta;  // src: GUESS (medium)
    __m128 start = _mm_loadu_ps((const float*)startDir);  // src: GUESS (medium)
    ((bhkCharacterController*)shape)->GetPositionImpl(supportBuf, 0);
    float scale = 2.0f / ((Struct_1410ca150_shape*)shape)->height;  // src: GUESS (low)
    shapeAxis = _mm_loadu_ps((const float*)&((bhkCharacterController*)shape)->forwardVec);
    delta = _mm_sub_ps(start, supportBuf[0]);
    ((int*)&shapeAxis)[2] = 0;
    ((int*)&delta)[2] = 0;
    __m128 deltaCopy = delta;  // src: GUESS (low)
    __m128 normAxis = NormalizeSS(shapeAxis);  // src: GUESS (low)
    float proj = Sum3(_mm_mul_ps(delta, normAxis));  // src: GUESS (low)
    __m128 projVec = _mm_mul_ps(normAxis, Splat(proj));  // src: GUESS (low)
    float threshold = (scale * proj) - 0.05f;  // src: GUESS (low)
    delta = _mm_loadu_ps(&((Struct_1410ca150_startDir*)startDir)->direction);
    ((int*)&delta)[2] = 0;
    __m128 dirNorm = NormalizeSS(delta);  // src: GUESS (low)
    ((bhkCharacterController*)axisProvider)->GetLinearVelocityImpl(&axis);
    float fraction = 0.0f;  // src: GUESS (medium)
    ((int*)&axis)[2] = 0;
    __m128 len2 = Splat(Sum3(_mm_mul_ps(axis, axis)));  // src: GUESS (low)
    __m128 negLen = _mm_sub_ps(_mm_setzero_ps(), len2);  // src: GUESS (low)
    if (_mm_movemask_ps(_mm_shuffle_ps(negLen, negLen, 0)) & 1) {
        __m128 rsq = _mm_rsqrt_ps(len2);  // src: GUESS (low)
        __m128 invScale = _mm_mul_ps(_mm_sub_ps(_mm_set1_ps(3.0f), _mm_mul_ps(_mm_mul_ps(len2, rsq), rsq)),  // src: GUESS (low)
                                     _mm_mul_ps(rsq, _mm_set1_ps(0.5f)));
        axis = _mm_mul_ps(axis, _mm_shuffle_ps(invScale, invScale, 0));
        __m128 dot = _mm_sub_ps(_mm_setzero_ps(), Splat(Sum3(_mm_mul_ps(axis, dirNorm))));  // src: GUESS (low)
        fraction = _mm_cvtss_f32(dot);
    }
    float clamped = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(fraction * threshold), _mm_setzero_ps()), _mm_set_ss(1.0f)));  // src: GUESS (low)
    if (clamped > 0.0f) {
        __m128 cross = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(deltaCopy, deltaCopy, 0xC9), _mm_shuffle_ps(projVec, projVec, 0xD2)),  // src: GUESS (low)
                                  _mm_mul_ps(_mm_shuffle_ps(deltaCopy, deltaCopy, 0xD2), _mm_shuffle_ps(projVec, projVec, 0xC9)));  // src: GUESS (low)
        if (_mm_cvtss_f32(_mm_shuffle_ps(cross, cross, 0xAA)) > 0.0f) clamped = -clamped;
        bhkCharacterController_SetRotationModifier(shape, clamped + clamped, 0.2f);
    }
}

// sub_1410ca420  name: bhkQuadOrientationController::IsContactPointTooHighImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of bhkICharOrientationController; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1410ca420: a5 indexes 16-byte entries at a1 (float at +0x18); d = a4 - entry + *(float*)(a2+0x30c).
// d <= 0 -> 0; d > a3 -> 1; otherwise *a6 = 1 and 0.
// body: MUDCRAB (unmapped/support/FreeFunction_10ca420.cpp)
bool bhkQuadOrientationController::IsContactPointTooHighImpl(bhkCharRigidBodyController* self /* src: GUESS (medium) */, float threshold /* src: GUESS (medium) */, float value /* src: GUESS (medium) */, int index /* src: GUESS (high) */, unsigned char* outFlag /* src: GUESS (medium) */) {
    SKD_FN(1410ca420);
    // byte offset: the entry stride is 16 and the array starts at this+0x18
    unsigned char* entries = ((Struct_1410ca420_this_h*)this)->supportPoints;
    float entry = ((Struct_1410ca420_this_el*)(entries + (long long)index * sizeof(Struct_1410ca420_this_el)))->height;
    float d = (value - entry) + self->stepHeight;  // src: GUESS (medium)
    bool result = false;
    if (d > 0.0f) {
        if (d > threshold)
            result = true;
        else
            *outFlag = 1;
    }
    return result;
}

// sub_1410ca460  name: bhkQuadOrientationController::CalculatePitchAndRollImpl  // src: LE_MAP (?CalculatePitchAndRollImpl@bhkQuadOrientationController@@EAEXAAVbhkCharacterController@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Float decay/recompute of state+0x24C/0x250 gated by flag word state+0x218 (bits 17/25/26).
__int64 bhkQuadOrientationController::CalculatePitchAndRollImpl(float* state /* src: GUESS (low) */) {
    SKD_FN(1410ca460);
    unsigned flags = ((Struct_1410ca460_state*)state)->flags;  // src: GUESS (high) flag word at +0x218
    bool bit17Set = (flags & 0x20000) != 0;  // src: GUESS (medium) bit 17 gates the 0x250 decay
    unsigned updatedFlags;  // src: GUESS (low)
    if ((flags & 0x2000000) != 0) {
        float newValue = bhkQuadOrientationController_ComputeTiltUsingSupport(this, state, 0, 1, state[0x93], state[0x95]);  // src: GUESS (medium) recomputed value
        updatedFlags = ((Struct_1410ca460_state*)state)->flags;
        state[0x93] = newValue;
    } else {
        updatedFlags = flags;
        if ((flags & 0x20000) == 0) {
            float decay = state[0x93];  // src: GUESS (medium) value decayed toward zero
            if (decay != 0.0f)
                state[0x93] = decay - decay * state[0x95];
        }
    }
    __int64 result = updatedFlags >> 0x1a;  // src: GUESS (low)
    if ((result & 1) != 0) {
        state[0x94] = bhkQuadOrientationController_ComputeTiltUsingSupport(this, state, 2, 3, state[0x94], state[0x95]);
    } else if (!bit17Set) {
        float decay = state[0x94];  // src: GUESS (medium) value decayed toward zero
        if (decay != 0.0f)
            state[0x94] = decay - decay * state[0x95];
    }
    return result;
}

// sub_1410ca590  name: bhkQuadOrientationController::ResetSupportImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of bhkICharOrientationController; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1410ca590: reset the 16-byte field at +0x50 to the constant at DAT_141a92d80.
void bhkQuadOrientationController::ResetOrientation() {
    SKD_FN(1410ca590);
    *(__m128*)&((Struct_1410ca590_this*)this)->supportHeights[0] = *(const __m128*)kInt4_800000_800000_800000_800000;
}

// sub_1410ca760  name: bhkQuadOrientationController::FindSupportPoint  // src: LE_MAP (?FindSupportPoint@bhkQuadOrientationController@@AAE_NAAVbhkCharacterController@@IAAVhkVector4@@@Z, matched within its source file (tools: small pool), confidence: medium: score 18.0, gap 13.5)
// sub_1410ca760: ray cast straight down from a point (a1 + 16*(a3+1)) with a2's collision filter, via the shape of
// a2 (vtable +0x198 on its +0x78 object, or sub_1410542d0 / sub_141096bd0 on its +0x80 shape). Writes the start
// point to *a4 with z lowered by 2.5; on a hit raises z by (1 - hitFraction) * 2.5. Returns hit.
// The retail frame holds three records: input (S+0x30, hkpWorldRayCastInput-like: flag byte +0x20, filter dword
// +0x24), output (S+0x60..S+0xf7, hit fraction +0x10, extra +0x14, shapeKeys +0x20, key index +0x40, collidable
// +0x50, tail with a pointer to the collector at +0x78 and a flag byte at +0x90) and the hit collector (S+0x100,
// vtable vtbl_141a92d68).
char bhkQuadOrientationController::FindSupportPoint(bhkCharacterController* controller /* src: GUESS (high) */, unsigned int pointIndex /* src: GUESS (medium) */, void* outPos__p) {
    SKD_FN(1410ca760);
    __m128* outPos /* src: GUESS (medium) */ = (__m128*)outPos__p;
    struct Frame {
        alignas(16) char in[0x30];
        alignas(16) char out[0xa0];
        alignas(16) char hc[0x70];
    } fr;  // src: GUESS (medium)
    char* const in = fr.in;  // src: GUESS (medium)
    char* const out = fr.out;  // src: GUESS (medium)
    char* const hc = fr.hc;  // src: GUESS (medium)
    unsigned long long homeSlots[2];  // src: GUESS (medium) retail uses the caller's r8/r9 home area as the out int of vtable +0x40
    float one = *(float*)kFloat_1_copy10;  // src: GUESS (low)

    in[0x20] = 0;
    ((Struct_1410ca760_in*)in)->filterInfo = 0;
    ((Struct_1410ca760_out*)out)->hitFraction = 1.0f;
    *(unsigned long long*)((Struct_1410ca760_out*)out)->unk14 = 0xFFFFFFFFFFFFFFFFull;
    ((Struct_1410ca760_out*)out)->shapeKeyIndex = 0;
    ((Struct_1410ca760_out*)out)->shapeKey = 0xFFFFFFFFu;
    ((Struct_1410ca760_out*)out)->collidable = 0;
    ((Struct_1410ca760_out*)out)->unk70 = 0;
    out[0x90] = 0;
    ((Struct_1410ca760_hc*)hc)->collidable = 0;
    ((Struct_1410ca760_hc*)hc)->hitFraction = 1.0f;
    *(unsigned long long*)((Struct_1410ca760_hc*)hc)->unk24 = 0xFFFFFFFFFFFFFFFFull;
    ((Struct_1410ca760_hc*)hc)->shapeKeyIndex = 0;
    ((Struct_1410ca760_hc*)hc)->shapeKey = 0xFFFFFFFFu;
    ((Struct_1410ca760_hc*)hc)->earlyOutHitFraction = 1.0f;
    *(void**)hc = vtbl_141a92d68;
    ((Struct_1410ca760_out*)out)->collector = hc;
    _mm_store_si128((__m128i*)&((Struct_1410ca760_out_b*)out)->unk80[0], _mm_setzero_si128());

    __m128 p = _mm_loadu_ps((const float*)&((Struct_1410ca760_this_el*)this)[(pointIndex + 1ull)]);  // src: GUESS (low)
    _mm_store_ps((float*)in, p);
    __m128 pz = _mm_shuffle_ps(p, p, 0xaa);  // src: GUESS (low)
    _mm_storeu_ps((float*)outPos, p);
    float z = _mm_cvtss_f32(pz) - *(float*)kFloat_2p5;  // src: GUESS (medium)
    ((float*)outPos)[2] = z;
    _mm_store_ps((float*)&((Struct_1410ca760_out_b*)out)->unk60[0], _mm_load_ps((const float*)kVec4_Zero_copy2));
    _mm_store_ps((float*)&((hkpWorldRayCastInput*)in)->to, _mm_loadu_ps((const float*)outPos));

    controller->GetCollisionFilterInfo(homeSlots);
    ((Struct_1410ca760_in*)in)->filterInfo = *(unsigned int*)homeSlots;

    bhkWorld* world = controller->GetWorldImpl();  // src: GUESS (medium)
    char result = 0;  // src: GUESS (medium)
    bool skipPick = (controller->flags & 0x40000) != 0;  // src: GUESS (medium)
    if (!skipPick)
        result = world->PickObject(in);

    if (out[0x90] || skipPick) {
        hkpWorldObject* body = controller->GetBodyImpl();  // src: GUESS (medium)
        hkpLinkedCollidable* collidable = (hkpLinkedCollidable*)(body ? (char*)&body->collidable : nullptr);  // src: GUESS (medium)
        char shapeType = collidable->broadPhaseHandle.type;  // src: GUESS (low)
        Opaque_1410ca760_shape* shape = nullptr;  // src: GUESS (low)
        bool done = false;  // src: GUESS (medium)
        if (shapeType == 1) {
            Opaque_1410ca760_shapeRef* shapeRef = (Opaque_1410ca760_shapeRef*)((char*)collidable + (signed char)collidable->ownerOffset);  // src: GUESS (low)
            if (shapeRef) {
                result = CastRayAgainstLinkedCollisions((long long)shapeRef, in);
                done = true;
            }
        } else if (shapeType == 2) {
            shape = (Opaque_1410ca760_shape*)((char*)collidable + (signed char)collidable->ownerOffset);
        }
        if (!done) {
            hkpCachingShapePhantomRay_castRay_96bd0((char*)shape, in, out);
            result = ((Struct_1410ca760_out*)out)->collidable != 0;
        }
    }
    if (result)
        ((float*)outPos)[2] = (one - ((Struct_1410ca760_out*)out)->hitFraction) * *(float*)kFloat_2p5 + ((float*)outPos)[2];
    return result;
}

namespace {
// the vptr is reset when the destructor chain starts; leaving the scope runs the base destructor
struct QuadOrientationDtor1410ca9c0 {
    void** self;
    explicit QuadOrientationDtor1410ca9c0(void** obj) : self(obj) {
        *self = vtbl_141a92d08;
    }
    ~QuadOrientationDtor1410ca9c0() throw(...) {
        bhkICharOrientationController_dtor(self);
    }
};
}

// sub_1410ca9c0  name: bhkQuadOrientationController::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of bhkICharOrientationController; 2 of 2 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1410ca9c0: scalar deleting destructor of the 0x60-byte object (vptr vtbl_141a92d08):
// reset vptr, run base dtor sub_1410687d0, then if (flags & 1) free: flags & 4 -> sized delete (sub_141177a80(p, 0x60)),
// else MemoryManager::Free (sub_140cde6a0(mm, p, true)).
// body: MUDCRAB (unmapped/support/Obj10ca9c0.cpp)
bhkQuadOrientationController* bhkQuadOrientationController::DeletingDtor(unsigned flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1410ca9c0);
    {
        // the base destructor runs when this scope ends, after the vptr is reset
        QuadOrientationDtor1410ca9c0 dtor((void**)this);
    }
    if ((flags & 1) == 0)
        return this;  // src: GUESS (low)
    // bit 2 selects the sized delete path for the fixed 0x60-byte size
    if ((flags & 4) == 0) {
        // lazily initialise the memory manager's once-guard before freeing
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(this, true);  // src: GUESS (low)
        return this;  // src: GUESS (low)
    }
    crt_global_delete(this, 0x60);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1410ca620  name: bhkQuadOrientationController::ComputeTiltUsingSupport  // src: LE_MAP (?ComputeTiltUsingSupport@bhkQuadOrientationController@@AAEMAAVbhkCharacterController@@HHMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// body: MUDCRAB (bshavok/bhkQuadOrientationController_10ca620.cpp)
float bhkQuadOrientationController::ComputeTiltUsingSupport(bhkCharRigidBodyController* ctx /* src: GUESS (low) */, int idxA /* src: GUESS (medium) */, int idxB /* src: GUESS (medium) */, float baseAngle /* src: GUESS (low) */, float blendWeight /* src: GUESS (low) */) {
    SKD_FN(1410ca620);
    float angle = baseAngle;
    float clampedAngle = 0.0f;  // src: GUESS (medium)
    float angleA = ((float*)((Struct_1410ca620_this_h*)this)->supportHeights)[idxA];  // src: GUESS (medium)
    float angleB = ((float*)((Struct_1410ca620_this_h*)this)->supportHeights)[idxB];  // src: GUESS (medium)
    __m128 tmp;  // src: GUESS (medium)
    // Sentinel value means the angle must be recomputed from the helper.
    if (angleA == 1.175494351e-38f) {  // FLT_MIN: not known yet
        bhkQuadOrientationController_FindSupportPoint(this, ctx, idxA, &tmp);
        angleA = _mm_cvtss_f32(_mm_shuffle_ps(tmp, tmp, 0xAA));
    }
    if (angleB == 1.175494351e-38f) {  // FLT_MIN: not known yet
        bhkQuadOrientationController_FindSupportPoint(this, ctx, idxB, &tmp);
        angleB = _mm_cvtss_f32(_mm_shuffle_ps(tmp, tmp, 0xAA));
    }
    const float angleDelta = angleB - angleA;  // src: GUESS (medium)
    // ctx fields at +0x290/+0x294 are not yet named in the header.
    const float range = ctx->height - ctx->radius * 2.0f;  // src: GUESS (medium)
    if (angleDelta != 0.0f && range != 0.0f) {
        clampedAngle = atanf_a9936(angleDelta / range);  // src: GUESS (medium)
        const float degrees = bhkCharacterController_fMaxSlopeDefaultS;
        const float maxTilt = degrees * 0.01745329238474369f;
        const float minTilt = -degrees * 0.01745329238474369f;  // src: GUESS (low)
        if (clampedAngle > maxTilt) {
            clampedAngle = maxTilt;
        } else if (clampedAngle < minTilt) {
            clampedAngle = minTilt;
        }
    }
    const float diff = clampedAngle - angle;  // src: GUESS (medium)
    if (diff != 0.0f)
        angle += diff * blendWeight;
    return angle;
}
