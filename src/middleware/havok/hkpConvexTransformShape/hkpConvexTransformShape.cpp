// hkpConvexTransformShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpConvexTransformShape.h
#include "havok_shapes.h"
#include "havok_timer.h"
#include "types/hkpSphereRepShape.h"
#include "types/hkpShape.h"
#include "types/hkpConvexTransformShape.h"
#include "types/hkpConvexShape.h"
#include <intrin.h>
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include <xmmintrin.h>
#include "types/hkpConvexTransformShapeBase.h"
#include "havok_simd.h"
#include "global_names.h"  // global names
#include "types/hkpRayHitCollector.h"

namespace {
// Struct_140b42040_a0: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140b42040_a0 {
    unsigned char _pad_0[0x50];
    unsigned char secondColumn[0x10];          // 50  src: GUESS (medium)
    unsigned char thirdColumn[0x10];          // 60  src: GUESS (medium)
    unsigned char translation[0x8];           // 70  src: GUESS (medium)
};
}

namespace {
// Struct_140b3e490_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b3e490_self {
    unsigned char _pad_0[0x80];
    unsigned char inlineChildShape[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3e490_self) == 0x88, "Struct_140b3e490_self layout");
}

namespace {
// Struct_140b41880_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b41880_src {
    unsigned char _pad_0[0x10];
    unsigned char secondColumn[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdColumn[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char translation[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b41880_src) == 0x38, "Struct_140b41880_src layout");
}

namespace {
// Struct_140b41880_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b41880_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    unsigned char firstColumn[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondColumn[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdColumn[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char translation[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b41880_self) == 0x78, "Struct_140b41880_self layout");
}

namespace {
// Struct_140b41c60_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b41c60_Value {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140b41c60_Value) == 0x20, "Struct_140b41c60_Value layout");
}
extern "C" hkpConvexTransformShapeBase* hkpConvexTransformShapeBase_ctor(char* self, int type, float radius, char* childShape, int reference);  // 140b37830
extern "C" char DAT_1419e9ed8[];
extern "C" void hkTransform_setMul(void*, void*, void*);  // 140aa43a0
extern "C" void hkVector4_setRotatedDir(void*, void*, void*);  // 140aa7180
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419eb1e0[];
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_143262090[];
extern "C" char str_1419e6c5c[];
namespace {
// Struct_140b41e20_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b41e20_cur {
    unsigned char _pad_0[0x8];
    unsigned int timestamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b41e20_cur) == 0xC, "Struct_140b41e20_cur layout");
}
namespace {
// Struct_140b41e20_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b41e20_curEnd {
    unsigned char _pad_0[0x8];
    unsigned int timestamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b41e20_curEnd) == 0xC, "Struct_140b41e20_curEnd layout");
}
// Opaque_140b41e20_parentTransform: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b41e20_parentTransform;
namespace {
// Struct_140b41e20_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b41e20_a3 {
    unsigned char _pad_0[0x10];
    void* parentTransform;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140b41e20_a3) == 0x18, "Struct_140b41e20_a3 layout");
}
namespace {
// Struct_140b41e20_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b41e20_tls {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b41e20_tls) == 0x20, "Struct_140b41e20_tls layout");
}
extern "C" char str_1419eb1f0[];
// 140aa43a0
namespace {
struct CastWrapper {
    void* childShape;
    int shapeKey;
    void* transform;
    void* parentCtx;
};
}

// sub_140b3e490  name: hkpConvexTransformShape::calcSizeForSpu  // src: HAVOK_SDK (vtable slot 0x6 of hkpConvexTransformShape, declared by hkpShape: std::int32_t calcSizeForSpu(hkpShape__CalcSizeForSpuInput* input, std::int32_t spuBufferSizeLeft))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b3e490: forwards (spuBudget-0x80) to vfunc+0x30 of [self+0x30], clamps result, updates self+0x38.
__int64 hkpConvexTransformShape::calcSizeForSpu_140b3e490(void* sizeInput /* src: GUESS (medium) */, int spuBudget /* src: GUESS (medium) */) {
    SKD_FN(140b3e490);
    hkpConvexTransformShape* shape = this;
    int edi = spuBudget - 0x80;
    hkpConvexTransformShape* self = shape;
    hkpShape* child = self->childShape.childShape;
    int v = child->calcSizeForSpu(sizeInput, edi);
    if (v < 0 || v > edi)
        return 0xFFFFFFFFULL;
    if ((char*)self->childShape.childShape == (char*)((Struct_140b3e490_self*)self)->inlineChildShape) {
        self->childShapeSize = 0;
        return (unsigned)v + 0x80LL;
    }
    self->childShapeSize = v;
    return 0x80;
}

// sub_140b41880  name: hkpConvexTransformShape::hkpConvexTransformShape  // src: EXE (RTTI hkpConvexTransformShape; constructor stores vtbl_1419e9ed8)
// hkpConvexTransformShape::hkpConvexTransformShape(hkpConvexShape*, const hkTransform*, int) - sub_140b41880
// Base ctor sub_140b37830(self, type, radius, childShape /*r9*/, refPolicy /*[rsp+0x20]*/): r8 is not a
// parameter (retail leaves the transform there untouched), so it must not be declared -- a 6-param decl
// shifted the child into r9 = transform and the policy onto the stack slot = child pointer.
void* hkpConvexTransformShape::Construct_140b41880(hkpConvexShape* convexShape, void* transform /* src: GUESS (medium) */, int flag) {
    SKD_FN(140b41880);
    hkpConvexTransformShapeBase_ctor((char*)this, 0xC, convexShape->radius, (char*)convexShape, flag);
    *(void**)this = hkpConvexTransformShape_vftable;
    Struct_140b41880_self* self = (Struct_140b41880_self*)this;
    Struct_140b41880_src* src = (Struct_140b41880_src*)transform;
    (*(__m128*)&self->firstColumn) = *(__m128*)(src);
    (*(__m128*)&self->secondColumn) = *(__m128*)src->secondColumn;
    (*(__m128*)&self->thirdColumn) = *(__m128*)src->thirdColumn;
    *(__m128*)&self->translation = *(__m128*)src->translation;
    return this;
}

// sub_140b41b30  name: hkpConvexTransformShape::getCollisionSpheresImpl  // src: HAVOK_SDK (vtable slot 0xc of hkpConvexTransformShape, declared by hkpSphereRepShape: hkSphere* getCollisionSpheresImpl(hkSphere* sphereBuffer))
// The spheres of the child, moved by the transform. The radii in the w lanes stay.
long long hkpConvexTransformShape::getCollisionSpheresImpl_140b41b30(long long sphereBuffer) {
    SKD_FN(140b41b30);
    auto* spheres = (__m128*)sphereBuffer;
    const auto& child = havok::Calls(this->childShape.childShape);
    const __m128* childSpheres = child.getCollisionSpheresImpl(spheres);
    int i = child.getNumCollisionSpheresImpl() - 1;
    const clib::hkTransformf transform = this->transform;
    do {  // there is always at least one
        spheres[i] = hksimd::WithW(hksimd::TransformPoint(transform, childSpheres[i]), childSpheres[i]);
    } while (--i >= 0);
    return sphereBuffer;
}

// sub_140b41c00  name: hkpConvexTransformShape::getAabbImpl  // src: HAVOK_SDK (vtable slot 0x7 of hkpConvexTransformShape, declared by hkpShape: void getAabbImpl(void* localToWorld, float tolerance, hkAabb* out))
// locals: src: GUESS (confidence: medium) (named from their use)
// Fills a temp from this+0x40, then forwards it to vfunc +0x38 of this->+0x30 (float arg in xmm2).
long long hkpConvexTransformShape::getAabbImpl_140b41c00(void* parentToWorld /* src: GUESS (medium) */, float value /* src: GUESS (low) */, void* aabbOut /* src: GUESS (medium) */) {
    SKD_FN(140b41c00);
    __m128 childToWorld[4];
    hkTransform_setMul(childToWorld, parentToWorld, &this->transform);
    hkpShape* obj = this->childShape.childShape;
    return ((long long (*)(hkpShape*, void*, float, void*))(*(const hkpShape_vtbl**)obj)->getAabbImpl)(obj, childToWorld, value, aabbOut);
}

// sub_140b41c60  name: hkpConvexTransformShape::castRayImpl  // src: HAVOK_SDK (vtable slot 0x8 of hkpConvexTransformShape, declared by hkpShape)
// Finds where a ray hits the child: turns the ray into the child's space and the normal of the hit back.
char* hkpConvexTransformShape::castRayImpl_140b41c60(char* result, __int64 rayCastInput, void* rayCastOutput) {
    SKD_FN(140b41c60);
    const auto& input = *(const hkpShapeRayCastInput*)rayCastInput;
    auto& output = *(hkpShapeRayCastOutput*)rayCastOutput;
    havok::TimerScope timer("TtrcConvTransl");

    const __m128 translation = hksimd::Vec(this->transform.translation);
    hkpShapeRayCastInput childInput = input;
    hksimd::Vec(childInput.from) = hksimd::RotateInverse(this->transform.rotation, _mm_sub_ps(hksimd::Vec(input.from), translation));
    hksimd::Vec(childInput.to) = hksimd::RotateInverse(this->transform.rotation, _mm_sub_ps(hksimd::Vec(input.to), translation));
    ++output.shapeKeyIndex;
    havok::Calls(this->childShape.childShape).castRayImpl((bool*)result, childInput, output);
    --output.shapeKeyIndex;
    if (*result) {
        clib::hkVector4f childNormal = output.normal;
        hkVector4_setRotatedDir(&output.normal, &this->transform, &childNormal);
        output.shapeKeys[output.shapeKeyIndex] = 0;
    }
    return result;
}

// sub_140b41fe0  name: hkpConvexTransformShape::getFirstVertex  // src: HAVOK_SDK (vtable slot 0xd of hkpConvexTransformShape, declared by hkpConvexShape: void getFirstVertex(void* v))
// The first vertex of the child shape, moved by this shape's transform.
__int64 hkpConvexTransformShape::getFirstVertex_140b41fe0(void* vertexOut) {
    SKD_FN(140b41fe0);
    struct ChildShape {
        void* (*const* vtbl)(ChildShape* shape, __m128* vertexOut);
    };
    constexpr int kGetFirstVertex = 13;
    ChildShape* child = (ChildShape*)childShape.childShape;
    __m128 vertex;
    __int64 result = (__int64)child->vtbl[kGetFirstVertex](child, &vertex);
    *(__m128*)vertexOut = hksimd::TransformPoint(transform, vertex);
    return result;
}

// sub_140b42040  name: hkpConvexTransformShape::getMaximumProjection  // src: HAVOK_SDK (vtable slot 0x3 of hkpConvexTransformShape, declared by hkpShape: float getMaximumProjection(void* direction))
// local = R^T * dir; s = child->vf3(child, &local); p = R * (s * local) + T; return dot3(p, dir).
// Transform at +0x40 (columns +0x40/+0x50/+0x60, translation +0x70), child shape at +0x30.
float hkpConvexTransformShape::getMaximumProjection(void* dir__p) {
    SKD_FN(140b42040);
    __m128* dir = (__m128*)dir__p;
    __m128 d = *dir;
    __m128 c2 = *(__m128*)&((Struct_140b42040_a0*)this)->thirdColumn[0];
    __m128 c0 = *(__m128*)&this->transform;
    __m128 c1 = *(__m128*)&((Struct_140b42040_a0*)this)->secondColumn[0];
    __m128 hi = _mm_unpackhi_ps(c0, c1);
    __m128 lo = _mm_unpacklo_ps(c0, c1);
    void** child = *(void***)&this->childShape.childShape;
    __m128 r0 = _mm_movelh_ps(lo, c2);
    __m128 r2 = _mm_shuffle_ps(hi, c2, 0xe4);
    __m128 r1 = _mm_shuffle_ps(_mm_movehl_ps(r0, lo), c2, 0xd4);
    __m128 local = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(r1, _mm_shuffle_ps(d, d, 0x55)), _mm_mul_ps(_mm_shuffle_ps(d, d, 0x00), r0)),
        _mm_mul_ps(_mm_shuffle_ps(d, d, 0xaa), r2));
    float s = ((float (*)(void**, __m128*))((void**)*child)[0x18 / 8])(child, &local);
    __m128 sv = _mm_set_ss(s);
    __m128 v = _mm_mul_ps(_mm_shuffle_ps(sv, sv, 0), local);
    __m128 a = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), *(__m128*)&((Struct_140b42040_a0*)this)->secondColumn[0]),
                          _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), *(__m128*)&this->transform));
    __m128 b = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xaa), *(__m128*)&((Struct_140b42040_a0*)this)->thirdColumn[0]), *(__m128*)&((Struct_140b42040_a0*)this)->translation[0]);
    __m128 p = _mm_mul_ps(_mm_add_ps(a, b), *dir);
    __m128 y = _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p);
    __m128 z = _mm_add_ss(_mm_shuffle_ps(p, p, 0xaa), y);
    return _mm_cvtss_f32(z);
}

// sub_140b42120  name: hkpConvexTransformShape::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkpConvexTransformShape, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// sub_140b42120: calls collector->vtbl[0x18](collector, "Child", *(a1+0x30), 0), then tail-calls sub_140aa2c40(a1, collector, &DAT_143262090).
void hkpConvexTransformShape::calcContentStatistics_140b42120(void* collector /* src: GUESS (high) */) {
    SKD_FN(140b42120);
    (*(void (**)(void*, const char*, void*, int))(*(char**)collector + 0x18))(
        collector,
        str_Child,
        this->childShape.childShape,
        0);
    return this->hkReferencedObject::calcContentStatistics(collector, hkpConvexShapeClass);
}

// sub_140b41e20  name: hkpConvexTransformShape::castRayWithCollectorImpl  // src: LE_MAP (?castRayWithCollectorImpl@hkpConvexTransformShape@@UBEXABUhkpShapeRayCastInput@@ABVhkpCdBody@@AAVhkpRayHitCollector@@@Z, matched by vtable slot 0x9 of hkpConvexTransformShape)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b41e20: transforms ray/cast endpoints into child shape space and dispatches virtual cast (+0x48)
void hkpConvexTransformShape::castRayWithCollectorImpl_140b41e20(void* a2__p, void* a3__p, hkpRayHitCollector* collector /* src: GUESS (medium) */) {
    SKD_FN(140b41e20);
    __m128* shape = (__m128*)this;
    const __m128* rayIn = (const __m128*)a2__p;
    Struct_140b41e20_a3* castCtx = (Struct_140b41e20_a3*)a3__p;  // src: GUESS (confidence: low) (read off the code: collector -> hkpRayHitCollector)
    Struct_140b41e20_tls* tls = (Struct_140b41e20_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b41e20_cur* cur = (Struct_140b41e20_cur*)tls->writeCursor;
    if ((uint64_t)cur < tls->bufferEnd) {
        *(char**)cur = str_TtrcCxTransform;
        cur->timestamp = __rdtsc();
        tls->writeCursor = (uint64_t)cur + 0x10;
    }

    __m128 localRay[3];
    __m128 localTransform[4];

    const __m128* t = shape + 4;
    __m128 c2 = shape[6];
    __m128 c0 = t[0];
    __m128 r2 = rayIn[2];
    __m128 lo0 = _mm_unpacklo_ps(c0, t[1]);
    __m128 hi0 = _mm_unpackhi_ps(c0, t[1]);
    __m128 d0 = _mm_sub_ps(rayIn[0], t[3]);
    const Opaque_140b41e20_parentTransform* parentTransform = (Opaque_140b41e20_parentTransform*)castCtx->parentTransform;
    localRay[2] = r2;

    __m128 row2_a = _mm_shuffle_ps(hi0, c2, 0xE4);
    __m128 row0_a = _mm_movelh_ps(lo0, c2);
    __m128 row1_a = _mm_shuffle_ps(_mm_movehl_ps(row0_a, lo0), c2, 0xD4);
    __m128 rayOrigin = _mm_add_ps(
        _mm_mul_ps(row1_a, _mm_shuffle_ps(d0, d0, 0x55)),
        _mm_mul_ps(_mm_shuffle_ps(d0, d0, 0x00), row0_a));
    __m128 p0_z = _mm_mul_ps(_mm_shuffle_ps(d0, d0, 0xAA), row2_a);

    __m128 c0_b = t[0];
    __m128 hi1 = _mm_unpackhi_ps(c0_b, t[1]);
    __m128 lo1 = _mm_unpacklo_ps(c0_b, t[1]);
    __m128 row2_b = _mm_shuffle_ps(hi1, c2, 0xE4);
    __m128 row0_b = _mm_movelh_ps(lo1, c2);
    rayOrigin = _mm_add_ps(rayOrigin, p0_z);
    __m128 d1 = _mm_sub_ps(rayIn[1], t[3]);
    localRay[0] = rayOrigin;

    __m128 row1_b = _mm_shuffle_ps(_mm_movehl_ps(row0_b, lo1), c2, 0xD4);
    localRay[1] = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(row1_b, _mm_shuffle_ps(d1, d1, 0x55)),
            _mm_mul_ps(_mm_shuffle_ps(d1, d1, 0x00), row0_b)),
        _mm_mul_ps(_mm_shuffle_ps(d1, d1, 0xAA), row2_b));

    ((void (*)(void* outTransform, const void* parentTransform, const void* localTransform))hkTransform_setMul)(localTransform, parentTransform, t);

    void* child = (void*)shape[3].m128_u64[0];
    CastWrapper wrapper;
    wrapper.parentCtx = castCtx;
    wrapper.transform = localTransform;
    wrapper.childShape = child;
    wrapper.shapeKey = 0;

    ((void(__fastcall*)(void*, __m128*, CastWrapper*, hkpRayHitCollector*))(*(const hkpShape_vtbl**)child)->castRayWithCollectorImpl)(  // class: GUESS (confidence: medium) (read, not recorded)
        child, localRay, &wrapper, collector);

    Struct_140b41e20_tls* tlsEnd = (Struct_140b41e20_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b41e20_curEnd* curEnd = (Struct_140b41e20_curEnd*)tlsEnd->writeCursor;
    if ((uint64_t)curEnd < tlsEnd->bufferEnd) {
        *(char**)curEnd = str_Et;
        curEnd->timestamp = __rdtsc();
        tlsEnd->writeCursor = (uint64_t)curEnd + 0x10;
    }
}
