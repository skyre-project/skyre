// name: `anonymous namespace'::PickSceneGraphFunctor::operator()  // src: LE_MAP (??RPickSceneGraphFunctor@?A0xa98330ce@@QAE?AW4BSVisitControl@BSVisit@@PAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 7.0)
// sub_140804930 -- ray probe against one reference's collision shape: resolves the reference's collision object
// (sub_1401900a0 -> sub_1402fa190 -> +0x10 collidable -> +0x20 broadphase handle -> shape), accepts only layers 8 /
// 0x21 (mask 0x7f) and rejects 0x1300 (mask 0x1f00; 0x100 too when the request's +0x20 flag is set), scales the
// request's start / start + dir * length into Havok units (0.0142875), builds the shape's world transform
// (vfunc +0x1d0, or the reference's own frame sub_1402fa390 composed with the body's local transform when the type
// chain contains DAT_1433377f8), takes both points into shape space and calls shape->castRay (vtable +0x40, hkBool
// returned through rdx). A hit closer than 1.0 shortens the request and records the reference at +0x18. Returns 0.
#include "types/hkpShape.h"
#include "types/bhkRigidBody.h"
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkBlendCollisionObject.h"
#include "types/NiObject.h"
#include "types/bhkRefObject.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140804930_handle: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140804930_handle {
    unsigned char _pad_0[0x10];
    char* shapeHolder;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140804930_coll_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140804930_coll_2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140804930_coll_2) == 0x28, "Struct_140804930_coll_2 layout");
}

namespace {
// Struct_140804930_coll: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140804930_coll {
    unsigned char _pad_0[0x4C];
    unsigned int collisionFilterInfo;  // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140804930_coll) == 0x50, "Struct_140804930_coll layout");
}

namespace {
// Struct_140804930_c2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140804930_c2 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140804930_c2) == 0x18, "Struct_140804930_c2 layout");
}

namespace {
// Struct_140804930_body: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140804930_body {
    unsigned char _pad_0[0x40];
    unsigned char rotation[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of bhkRigidBodyT)
    float translation;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140804930_body) == 0x54, "Struct_140804930_body layout");
}

namespace {
// Struct_140804930_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140804930_t {
    unsigned char _pad_0[0x8];
    char* baseType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140804930_t) == 0x10, "Struct_140804930_t layout");
}

namespace {
// Struct_140804930_shapeHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140804930_shapeHolder {
    unsigned char _pad_0[0x10];
    void* shape;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140804930_shapeHolder) == 0x18, "Struct_140804930_shapeHolder layout");
}
extern "C" char* bhkCollisionObject_func(void* p);  // 1402fa190
extern "C" void NiTransform_ToHavokMatrix(void* dst, void* src);  // 1402fa390
extern "C" void hkRotation_set(void* dst, void* src);  // 140aa3f40
extern "C" void hkTransform_setMul(void* dst, void* a, void* b);  // 140aa43a0
extern "C" void hkVector4_setTransformedInversePos(void* dst, void* m, void* v);  // 140aa7200
extern "C" char DAT_1433377f8[];

namespace {
struct Req {  // the caller's ray request
    float* start;                       // +0x00
    float* dir;                         // +0x08
    float length;                       // +0x10
    char pad14[4];
    void* hitRef;                       // +0x18
    char onlySolid;                     // +0x20
};
struct RayIn {  // hkpShapeRayCastInput
    __m128 from, to;                    // +0x00, +0x10
    unsigned filterInfo;                // +0x20
    void* collector;                    // +0x28
};
struct alignas(16) RayOut {  // hkpShapeRayCastOutput
    char normal[0x10];
    float hitFraction;                  // +0x10
    unsigned extra[2];                  // +0x14 (retail stores -1 as one unaligned qword)
    char pad1c[4];
    unsigned shapeKey;  // +0x20
    char pad24[0x1c];
    unsigned keyIndex;  // +0x40
    char pad44[0xc];
};
static_assert(sizeof(RayOut) == 0x50, "RayOut");
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned long long sub_140804930(Req* req /* src: GUESS (high) */, BSFadeNode* ref /* src: GUESS (high) */) {
    if (ref == 0) return 0;
    NiObject* obj = ref->GetBhkCollisionObject();  // src: GUESS (medium)
    if (obj == 0) return 0;
    bhkRefObject* body = (bhkRefObject*)bhkCollisionObject_func(obj);  // src: GUESS (medium)
    if (body == 0) return 0;
    Struct_140804930_coll* coll = (Struct_140804930_coll*)*(char**)&body->referencedObject;  // src: GUESS (medium)
    char* handle = coll ? (char*)((Struct_140804930_coll_2*)coll)->unk20 : 0;  // src: GUESS (medium)
    if (handle == 0 || *(char**)handle == 0) return 0;
    Struct_140804930_shapeHolder* shapeHolder = (Struct_140804930_shapeHolder*)((Struct_140804930_handle*)(*(char**)handle))->shapeHolder;  // src: GUESS (medium)
    if (shapeHolder == 0) return 0;
    unsigned layer = coll ? coll->collisionFilterInfo : 0;  // src: GUESS (medium)
    if ((layer & 0x7f) != 8 && (layer & 0x7f) != 0x21) return 0;
    if ((layer & 0x1f00) == 0x1300) return 0;
    if (req->onlySolid != 0 && (layer & 0x1f00) == 0x100) return 0;

    const float k = 0.0142875f;  // src: GUESS (high) (Havok unit scale)
    float* s = req->start;  // src: GUESS (medium)
    float* d = req->dir;  // src: GUESS (medium)
    float len = req->length;  // src: GUESS (medium)
    alignas(16) float scaledStart[4] = {s[0] * k, s[1] * k, s[2] * k, 0};  // src: GUESS (medium)
    alignas(16) float scaledEnd[4] = {(len * d[0] + s[0]) * k, (d[1] * len + s[1]) * k, (d[2] * len + s[2]) * k, 0};  // src: GUESS (medium)
    RayIn in;  // src: GUESS (medium)
    in.filterInfo = 0;
    in.collector = 0;
    RayOut out;  // src: GUESS (medium)
    out.hitFraction = 1.0f;
    out.extra[0] = out.extra[1] = 0xffffffff;
    out.shapeKey = 0xffffffff;
    out.keyIndex = 0;
    alignas(16) __m128 xf[4];  // src: GUESS (medium) (world transform)
    bhkBlendCollisionObject* scale = obj->AsBhkBlendCollisionObject();  // src: GUESS (medium)
    Struct_140804930_c2* shapeInfo = (Struct_140804930_c2*)*(char**)&body->referencedObject;  // src: GUESS (low)
    if (scale != 0 && (shapeInfo == 0 || shapeInfo->unk10 == 0 || scale->heirGain == 1.0f)) {
        NiTransform_ToHavokMatrix(xf, &ref->world);
        for (Struct_140804930_t* t = (Struct_140804930_t*)body->GetRTTI(); t != 0; t = (Struct_140804930_t*)t->baseType) {  // src: GUESS (medium)
            if ((char*)t == bhkRigidBodyT_ms_RTTI) {
                alignas(16) __m128 a[4], b[4];  // src: GUESS (low)
                a[0] = xf[0];
                a[1] = xf[1];
                a[2] = xf[2];
                a[3] = xf[3];
                hkRotation_set(b, ((Struct_140804930_body*)body)->rotation);
                b[3] = _mm_loadu_ps(&((Struct_140804930_body*)body)->translation);
                hkTransform_setMul(xf, a, b);
                break;
            }
        }
    } else {
        ((bhkRigidBody*)body)->GetTransform((char*)xf);
    }
    hkVector4_setTransformedInversePos(&in.from, xf, scaledStart);
    hkVector4_setTransformedInversePos(&in.to, xf, scaledEnd);
    hkpShape* shape = (hkpShape*)shapeHolder->shape;  // src: GUESS (medium)
    char hit;  // src: GUESS (low) (cast result, unused afterwards)
    ((void (*)(void*, char*, RayIn*, RayOut*))(*(const hkpShape_vtbl**)shape)->castRayImpl)(shape, &hit, &in, &out);
    if (!(out.hitFraction >= 1.0f)) {
        req->length = out.hitFraction * req->length;
        req->hitRef = ref;
    }
    return 0;
}
