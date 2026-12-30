// hkpConvexTranslateShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpConvexTranslateShape.h
#include "types/hkpConvexTranslateShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkpShape.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b42470_m_col1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b42470_m_col1 {
    unsigned char _pad_0[0x4];
    unsigned int y;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140b42470_m_col2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b42470_m_col2 {
    unsigned char _pad_0[0x8];
    unsigned int z;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140b42370_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b42370_a3 {
    unsigned char _pad_0[0x10];
    unsigned char rayTo[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b42370_a3) == 0x28, "Struct_140b42370_a3 layout");
}

namespace {
// Struct_140b42370_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b42370_a4 {
    unsigned char _pad_0[0x20];
    unsigned char shapeKeys[0x20];  // +20  src: GUESS (medium)
    int shapeKeyIndex;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b42370_a4) == 0x44, "Struct_140b42370_a4 layout");
}

namespace {
// Struct_140b42470_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b42470_a3 {
    unsigned char _pad_0[0x10];
    void* motion;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b42470_a3) == 0x18, "Struct_140b42470_a3 layout");
}

namespace {
// Struct_140b42640_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b42640_this {
    unsigned char _pad_0[0x50];
    unsigned char inlineChildShape[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b42640_this) == 0x58, "Struct_140b42640_this layout");
}

namespace {
// Struct_140b42370_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b42370_p {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b42370_p) == 0x18, "Struct_140b42370_p layout");
}

namespace {
// Struct_140b42370_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b42370_q {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b42370_q) == 0x18, "Struct_140b42370_q layout");
}

namespace {
// Struct_140b42370_tv: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b42370_tv {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b42370_tv) == 0x20, "Struct_140b42370_tv layout");
}

namespace {
// Struct_140b42370_tv2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b42370_tv2 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b42370_tv2) == 0x20, "Struct_140b42370_tv2 layout");
}
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419eb1e0[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkTransform_setMul(void* dst, void* rotation, void* transform);  // 140aa43a0
namespace {
struct RayInput {
    __m128 m_from;
    __m128 m_to;
    __m128 m_extra;
};

struct hkTransform {
    __m128 m_col0;
    __m128 m_col1;
    __m128 m_col2;
    __m128 m_col3;
};

struct TempCdBody {
    uint64_t m_shape;
    uint32_t m_shapeKey;
    uint32_t m_pad;
    void* m_motion;
    uint64_t m_parent;
};
}
extern "C" char DAT_143262090[];

// sub_140b42280  name: hkpConvexTranslateShape::getCollisionSpheresImpl  // src: HAVOK_SDK (vtable slot 0xc of hkpConvexTranslateShape, declared by hkpSphereRepShape: hkSphere* getCollisionSpheresImpl(hkSphere* sphereBuffer))
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls obj->vt[0x60]() for a __m128 array and obj->vt[0x58]() for its count, adds this+0x40 to each element into outSpheres, returns outSpheres.
void* hkpConvexTranslateShape::getCollisionSpheresImpl_140b42280(char* outSpheres /* src: GUESS (medium) */) {
    SKD_FN(140b42280);
    __m128* childSpheres = (__m128*)(*(void* (**)(void*))(*(char**)this->childShape.childShape + 0x60))(this->childShape.childShape);
    int n = (*(int (**)(void*))(*(char**)this->childShape.childShape + 0x58))(this->childShape.childShape);
    if (n > 0) {
        unsigned cnt = n;
        ptrdiff_t d = outSpheres - (char*)childSpheres;
        do {
            *(__m128*)((char*)childSpheres + d) = _mm_add_ps(*childSpheres, (*(__m128*)&this->translation.x));
            ++childSpheres;
            --cnt;
        } while (cnt);
    }
    return outSpheres;
}

// sub_140b42370  name: hkpConvexTranslateShape::castRayImpl  // src: HAVOK_SDK (vtable slot 0x8 of hkpConvexTranslateShape, declared by hkpShape)
// locals: src: GUESS (confidence: medium) (named from their use)
char* hkpConvexTranslateShape::castRayImpl_140b42370(char* hitFlag /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, char* castState /* src: GUESS (medium) */) {
    SKD_FN(140b42370);
    hkpConvexTranslateShape* convexTranslateShape = this;
    Struct_140b42370_tv* tv = (Struct_140b42370_tv*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b42370_p* p = (Struct_140b42370_p*)tv->timerCursor;
    if ((unsigned long long)p < tv->timerEnd) {
        p->label = str_TtrcConvTransl;
        p->timeStamp = __rdtsc();
        tv->timerCursor = (unsigned long long)&p->unk10;
    }
    __m128 localFrom = _mm_sub_ps(*(__m128*)object, *(__m128*)&convexTranslateShape->translation);
    __m128 localInput[3];
    localInput[2] = *(__m128*)((Struct_140b42370_a3*)object)->unk20;
    __m128 localTo = _mm_sub_ps(*(__m128*)((Struct_140b42370_a3*)object)->rayTo, *(__m128*)&convexTranslateShape->translation);
    ++((Struct_140b42370_a4*)castState)->shapeKeyIndex;
    hkpShape* obj = (hkpShape*)convexTranslateShape->childShape.childShape;
    localInput[0] = localFrom;
    localInput[1] = localTo;
    (*(void (**)(void*, char*, void*, void*))(*(char**)obj + 0x40))(obj, hitFlag, localInput, castState);
    --((Struct_140b42370_a4*)castState)->shapeKeyIndex;
    if (*hitFlag)
        ((int*)&((Struct_140b42370_a4*)castState)->shapeKeys[0])[((Struct_140b42370_a4*)castState)->shapeKeyIndex] = 0;
    Struct_140b42370_tv2* tv2 = (Struct_140b42370_tv2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b42370_q* q = (Struct_140b42370_q*)tv2->timerCursor;
    if ((unsigned long long)q < tv2->timerEnd) {
        q->label = str_Et;
        q->timeStamp = __rdtsc();
        tv2->timerCursor = (unsigned long long)&q->unk10;
    }
    return hitFlag;
}

// sub_140b42470  name: hkpConvexTranslateShape::castRayWithCollectorImpl  // src: HAVOK_SDK (vtable slot 0x9 of hkpConvexTranslateShape, declared by hkpShape: void castRayWithCollectorImpl(hkpShapeRayCastInput* input, hkpCdBody* cdBody, hkpRayHitCollector* collector))
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpConvexTranslateShape::castRayWithCollector implementation.
int64_t hkpConvexTranslateShape::castRayWithCollectorImpl_140b42470(void* a2__p, uintptr_t bodyCtx /* src: GUESS (medium) */, uintptr_t collector /* src: GUESS (medium) */) {
    SKD_FN(140b42470);
    __m128* shape = (__m128*)this;
    const RayInput* rayIn = (const RayInput*)a2__p;
    __m128 trans = shape[4];
    RayInput localRay;
    __m128 extra = rayIn->m_extra;
    __m128 from = _mm_sub_ps(rayIn->m_from, trans);
    localRay.m_extra = extra;
    __m128 to = _mm_sub_ps(rayIn->m_to, trans);
    void* motion = ((Struct_140b42470_a3*)bodyCtx)->motion;
    localRay.m_from = from;

    hkTransform t;
    __m128 zero = _mm_setzero_ps();
    t.m_col0 = zero;
    t.m_col1 = zero;
    t.m_col2 = zero;
    *(uint32_t*)((char*)&t.m_col0 + 0) = 0x3F800000;
    *(uint32_t*)&((Struct_140b42470_m_col1*)(&t.m_col1))->y = 0x3F800000;
    *(uint32_t*)&((Struct_140b42470_m_col2*)(&t.m_col2))->z = 0x3F800000;
    t.m_col3 = trans;
    localRay.m_to = to;

    __m128 outTransform[4];
    hkTransform_setMul(outTransform, motion, &t);

    uint64_t childShape = shape[3].m128_u64[0];
    TempCdBody tempBody;
    tempBody.m_parent = bodyCtx;
    tempBody.m_motion = outTransform;
    tempBody.m_shape = childShape;
    tempBody.m_shapeKey = 0;

    typedef int64_t (*CastRayFn)(uint64_t, RayInput*, TempCdBody*, uintptr_t);
    return (*(CastRayFn*)(*(uintptr_t*)childShape + 0x48))(childShape, &localRay, &tempBody, collector);
}

// sub_140b42540  name: hkpConvexTranslateShape::getFirstVertex  // src: HAVOK_SDK (vtable slot 0xd of hkpConvexTranslateShape, declared by hkpConvexShape: void getFirstVertex(void* v))
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b42540: virtual call on a1->+0x30, then *vertexOut = a1->+0x40 (ps) + *vertexOut; returns call result
long long hkpConvexTranslateShape::getFirstVertex_140b42540(void* a2__p) {
    SKD_FN(140b42540);
    __m128* vertexOut = (__m128*)a2__p;
    hkpShape* obj = this->childShape.childShape;
    long long result = (*(long long (**)(void*))(*(char**)obj + 0x68))(obj);
    *vertexOut = _mm_add_ps((*(__m128*)&this->translation.x), *vertexOut);
    return result;
}

// sub_140b42580  name: hkpConvexTranslateShape::getMaximumProjection  // src: HAVOK_SDK (vtable slot 0x3 of hkpConvexTranslateShape, declared by hkpShape: float getMaximumProjection(void* direction))
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b42580: calls this->obj->vfunc[+0x18]() and returns dot4(this+0x40, *direction) + that result (float).
float hkpConvexTranslateShape::getMaximumProjection(void* a2__p) {
    SKD_FN(140b42580);
    __m128* direction = (__m128*)a2__p;
    hkpShape* obj = this->childShape.childShape;
    float r = obj->getMaximumProjection(a2__p);
    __m128 v = _mm_mul_ps((*(__m128*)&this->translation.x), *direction);
    float t = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) + _mm_cvtss_f32(v);
    volatile float s = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA)) + t;
    return s + r;
}

// sub_140b425e0  name: hkpConvexTranslateShape::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkpConvexTranslateShape, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// sub_140b425e0: calls collector->vt[0x18]("Child", *(a1+0x30), 0), then tail-calls sub_140aa2c40(a1, collector, &DAT_143262090).
void hkpConvexTranslateShape::calcContentStatistics_140b425e0(void* collector /* src: GUESS (high) */) {
    SKD_FN(140b425e0);
    (*(void (**)(void*, const char*, unsigned long long, int))(*(char**)collector + 0x18))(
        collector, "Child", (unsigned long long)this->childShape.childShape, 0);
    this->hkReferencedObject::calcContentStatistics(collector, hkpConvexShapeClass);
}

// sub_140b42640  name: hkpConvexTranslateShape::calcSizeForSpu  // src: HAVOK_SDK (vtable slot 0x6 of hkpConvexTranslateShape, declared by hkpShape: std::int32_t calcSizeForSpu(hkpShape__CalcSizeForSpuInput* input, std::int32_t spuBufferSizeLeft))
// locals: src: GUESS (confidence: medium) (named from their use)
long long hkpConvexTranslateShape::calcSizeForSpu_140b42640(long long sizeInput /* src: GUESS (medium) */, int spuBudget /* src: GUESS (medium) */) {
    SKD_FN(140b42640);
    int remainingSize = spuBudget - 0x50;
    hkpShape* obj = this->childShape.childShape;
    int childShapeSize = obj->calcSizeForSpu((void*)sizeInput, remainingSize);
    if (childShapeSize < 0 || childShapeSize > remainingSize)
        return 0xFFFFFFFFu;
    if ((char*)this->childShape.childShape == (char*)((Struct_140b42640_this*)this)->inlineChildShape) {
        this->childShapeSize = 0;
        return (long long)childShapeSize + 0x50;
    }
    this->childShapeSize = childShapeSize;
    return 0x50;
}
