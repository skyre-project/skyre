// hkpBallGun: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpBallGun.h
#include "types/hkpWorld.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpBallGun.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkpRigidBody.h"
#include "types/hkpSphereShape.h"
#include "global_names.h"  // global names
namespace {
// Struct_140ba7190_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba7190_body {
    unsigned char _pad_0[0xE8];
    unsigned int damageMultiplier;  // E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba7190_body) == 0xEC, "Struct_140ba7190_body layout");
}
namespace {
// Struct_140ba7190_oldBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba7190_oldBody {
    unsigned char _pad_0[0x10];
    unsigned long long world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba7190_oldBody) == 0x18, "Struct_140ba7190_oldBody layout");
}
// hkpSphereShape in sub_140ba7190: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
namespace {
struct RefObj;

struct alignas(16) Cinfo {
    uint64_t pad0;                      // +0x00 (rsp+0x70)
    char* shape;                        // +0x08 (rsp+0x78)
    char pad10[0x10];                   // +0x10
    __m128 vec20;                       // +0x20 (rbp-0x70, rsp+0x90)
    __m128 pad30;                       // +0x30
    __m128 linVel;                      // +0x40 (rbp-0x50, rsp+0xB0)
    char pad50[0x50];                   // +0x50..0x9F
    float mass;                         // +0xA0 (rbp+0x10, rsp+0x110)
    float padA4;                        // +0xA4 (rbp+0x14, rsp+0x114)
    float friction;                     // +0xA8 (rbp+0x18, rsp+0x118)
    char padAC[0x08];                   // +0xAC..0xB3
    float restitution;                  // +0xB4 (rbp+0x24, rsp+0x124)
    int padB8;                          // +0xB8
    float maxLinVel;                    // +0xBC (rbp+0x2C, rsp+0x12C)
    char padC0[0x08];                   // +0xC0..0xC7
    float linearDamping;                // +0xC8 (rbp+0x38, rsp+0x138)
    char motionType;                    // +0xCC (rbp+0x3C, rsp+0x13C)
    char padCD[2];                      // +0xCD..0xCE
    char qualityType;                   // +0xCF (rbp+0x3F, rsp+0x13F)
    char padD0[0x10];                   // +0xD0..0xDF
    __m128 transform[4];                // +0xE0 (rbp+0x50, rsp+0x150)
    char pad120[0x20];
};

struct RingBuffer {
    char** data;
    int capacity;
    int head;
    int tail;
    int count;
};
}
extern "C" unsigned int DAT_14325a844;
extern "C" __m128 DAT_1419fb2c0;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_141b5bdf8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be44;
extern "C" float DAT_1418c1514;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);
extern "C" char* hkpSphereShape_ctor(char* self, float radius);
extern "C" char* hkpRigidBodyCinfo_ctor(char* self);
extern "C" int hkpFirstPersonGun_sweepSphere(hkpWorld* world, __m128* start, float radius, __m128* end, __m128* out);
extern "C" __m128* hkpFirstPersonGun_CalcAimVelocity(const __m128* a1, const __m128* targetPos, const __m128* gravVec, float maxSpeed, __m128* a5);
extern "C" void hkQueue_hkpRigidBody_setCapacity(long long* self, int newCap);
extern "C" long long hkpInertiaTensorComputer_setShapeVolumeMassProperties(long long shape, float mass, void* bodyInfo);

// sub_140ba7190  name: hkpBallGun::fireGun  // src: LE_MAP (?fireGun@hkpBallGun@@UAEXPAVhkpWorld@@ABVhkTransform@@@Z, matched by vtable slot 0x4 of hkpBallGun)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ba7190: spawns and queues a Havok sphere rigid body in hkpWorld
void hkpBallGun::fireGun_140ba7190(hkpWorld* world /* src: GUESS (medium) */, void* a3__p) {
    SKD_FN(140ba7190);
    const __m128* a3 = (const __m128*)a3__p;
    __m128 dir = a3[0];
    __m128 pos0 = a3[3];
    __m128 frontPoint = _mm_add_ps(pos0, dir);
    __m128 farPoint = _mm_add_ps(_mm_mul_ps(kVec4_200, dir), frontPoint);
    __m128 rot;

    Cinfo cinfo;
    hkpRigidBodyCinfo_ctor((char*)&cinfo);

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mem = tls->heap;
    hkpSphereShape* rawShape = (hkpSphereShape*)mem->blockAlloc(0x38);
    rawShape->memSizeAndFlags = 0x38;

    char* shape = hkpSphereShape_ctor((char*)rawShape, this->bulletRadius);
    float m = this->bulletMass;
    cinfo.mass = m;
    cinfo.shape = shape;
    cinfo.linearDamping = kFloat_0p01_copy3;
    cinfo.maxLinVel = kFloat_0p2_copy3;
    cinfo.restitution = kFloat_1_copy10;
    cinfo.qualityType = 6;
    cinfo.motionType = 2;

    hkpInertiaTensorComputer_setShapeVolumeMassProperties((long long)shape, m * kFloat_2_copy2, &cinfo);

    float m2 = this->bulletMass;
    __m128 bulletPosition = _mm_add_ps(*(__m128*)&this->bulletOffsetFromCenter, frontPoint);
    float rad = this->bulletRadius;
    cinfo.mass = m2;
    cinfo.padA4 = 0.0f;
    cinfo.vec20 = bulletPosition;
    cinfo.friction = kFloat_0p4;

    if (hkpFirstPersonGun_sweepSphere(world, &frontPoint, rad, &farPoint, cinfo.transform)) {
        __m128 s = _mm_set_ss(this->bulletVelocity);
        cinfo.linVel = _mm_mul_ps(_mm_shuffle_ps(s, s, 0), dir);
    } else {
        hkpFirstPersonGun_CalcAimVelocity(&cinfo.vec20, cinfo.transform, (const __m128*)((const char*)world + 0x20), this->bulletVelocity, &cinfo.linVel);
    }

    rot = cinfo.transform[0];
    int nListeners = this->listeners.size;
    if (nListeners > 0) {
        for (int i = 0; i < nListeners; ++i) {
            void* listener = *(void**)((uint64_t)this->listeners.data + (int64_t)i * 8);
            (*(void (**)(void*, __m128*, __m128*))(*(uint64_t*)listener + 0x28))(listener, &pos0, &rot);
        }
    }

    hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mem2 = tls2->heap;
    hkpRigidBody* rawBody = (hkpRigidBody*)mem2->blockAlloc(0x2D0);
    rawBody->memSizeAndFlags = 0x2D0;

    Struct_140ba7190_body* body = (Struct_140ba7190_body*)rawBody->ctor((char*)&cinfo);
    hkReferencedObject_RemoveReference((RefObj*)cinfo.shape);

    body->damageMultiplier = *(uint32_t*)&this->damageMultiplier;
    if (this->listeners.size > 0) {
        for (int i = 0; i < this->listeners.size; ++i) {
            void* listener = *(void**)((uint64_t)this->listeners.data + (int64_t)i * 8);
            (*(void (**)(void*, char*))(*(uint64_t*)listener + 0x18))(listener, (char*)body);
        }
    }

    world->addEntity((long long*)body, 1);

    RingBuffer* rb = (RingBuffer*)this->addedBodies;
    int cap = rb->capacity;
    if (rb->count >= cap) {
        int newCap = cap ? (cap * 2) : 8;
        hkQueue_hkpRigidBody_setCapacity((long long*)rb, newCap);
    }
    if (rb->tail == rb->capacity)
        rb->tail = 0;
    rb->data[rb->tail++] = (char*)body;
    ++rb->count;

    RingBuffer* rb2 = (RingBuffer*)this->addedBodies;
    if (rb2->count > this->maxBulletsInWorld) {
        int h = rb2->head;
        Struct_140ba7190_oldBody* oldBody = (Struct_140ba7190_oldBody*)rb2->data[h];
        int nextH = h + 1;
        if (nextH == rb2->capacity)
            nextH = 0;
        --rb2->count;
        rb2->head = nextH;

        for (int64_t i = this->listeners.size - 1; i >= 0; --i) {
            void* listener = *(void**)((uint64_t)this->listeners.data + i * 8);
            (*(void (**)(void*, char*))(*(uint64_t*)listener + 0x20))(listener, (char*)oldBody);
        }
        if (oldBody->world != 0) {
            unsigned char outByte;
            world->RemoveEntity(&outByte, (char*)oldBody);
        }
        hkReferencedObject_RemoveReference((RefObj*)oldBody);
    }
}
