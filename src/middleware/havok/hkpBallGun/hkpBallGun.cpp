// hkpBallGun: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpBallGun.h
#include "types/hkpRigidBodyCinfo.h"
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
extern "C" hkpRigidBodyCinfo* hkpRigidBodyCinfo_ctor(hkpRigidBodyCinfo* self);  // 140b69bd0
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

    hkpRigidBodyCinfo cinfo;
    hkpRigidBodyCinfo_ctor(&cinfo);

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mem = tls->heap;
    hkpSphereShape* rawShape = (hkpSphereShape*)mem->blockAlloc(0x38);
    rawShape->memSizeAndFlags = 0x38;

    char* shape = hkpSphereShape_ctor((char*)rawShape, this->bulletRadius);
    float m = this->bulletMass;
    cinfo.mass = m;
    cinfo.shape = (hkpShape*)shape;
    cinfo.allowedPenetrationDepth = kFloat_0p01_copy3;
    cinfo.restitution = kFloat_0p2_copy3;
    cinfo.friction = kFloat_1_copy10;
    cinfo.qualityType = 6;
    cinfo.motionType = 2;

    hkpInertiaTensorComputer_setShapeVolumeMassProperties((long long)shape, m * kFloat_2_copy2, &cinfo);

    float m2 = this->bulletMass;
    __m128 bulletPosition = _mm_add_ps(*(__m128*)&this->bulletOffsetFromCenter, frontPoint);
    float rad = this->bulletRadius;
    cinfo.mass = m2;
    cinfo.linearDamping = 0.0f;
    *(__m128*)&cinfo.position = bulletPosition;
    cinfo.angularDamping = kFloat_0p4;

    __m128 sweepHit[4];
    if (hkpFirstPersonGun_sweepSphere(world, &frontPoint, rad, &farPoint, sweepHit)) {
        __m128 s = _mm_set_ss(this->bulletVelocity);
        *(__m128*)&cinfo.linearVelocity = _mm_mul_ps(_mm_shuffle_ps(s, s, 0), dir);
    } else {
        hkpFirstPersonGun_CalcAimVelocity((__m128*)&cinfo.position, sweepHit, (const __m128*)((const char*)world + 0x20), this->bulletVelocity, (__m128*)&cinfo.linearVelocity);
    }

    __m128 aimPosition = sweepHit[0];
    int nListeners = this->listeners.size;
    if (nListeners > 0) {
        for (int i = 0; i < nListeners; ++i) {
            void* listener = *(void**)((uint64_t)this->listeners.data + (int64_t)i * 8);
            (*(void (**)(void*, __m128*, __m128*))(*(uint64_t*)listener + 0x28))(listener, &pos0, &aimPosition);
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
