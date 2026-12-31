// name: hkpMountedBallGun::fireGun  // src: HAVOK_SDK (vtable slot 0x4 of hkpMountedBallGun, declared by hkpFirstPersonGun: void fireGun(hkpWorld* world, void* viewTransform))
// sub_140ba83a0: creates a Havok sphere rigid body, adds it to the world, and pushes it to a bounded ring buffer
#include "types/hkpRigidBodyCinfo.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140ba70a0.h"
#include "types/hkpSphereShape.h"
#include "types/hkpRigidBody.h"
#include "types/hkpMountedBallGun.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba83a0_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba83a0_body {
    unsigned char _pad_0[0xE8];
    unsigned int damageMultiplier;  // E8  src: GUESS (low) (field of hkpRigidBody)
};
static_assert(sizeof(Struct_140ba83a0_body) == 0xEC, "Struct_140ba83a0_body layout");
}

namespace {
// Struct_140ba83a0_oldBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba83a0_oldBody {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ba83a0_oldBody) == 0x18, "Struct_140ba83a0_oldBody layout");
}

namespace {
struct RefObj {
    void* pad;
};

}

extern "C" __m128 DAT_1419fb2c0;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_141b5bdf8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be44;
extern "C" float DAT_1417ed69c;
extern "C" float DAT_1418c1514;
extern "C" unsigned int DAT_14325a844;

extern "C" hkpRigidBodyCinfo* hkpRigidBodyCinfo_ctor(hkpRigidBodyCinfo* self);  // 140b69bd0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char* hkpSphereShape_ctor(hkpSphereShape* self, float radius);  // 140b3a8f0
extern "C" long long* hkpWorld_addEntity(long long self, long long* entity, unsigned int param_3);  // 140b54b70
extern "C" unsigned char* hkpWorld_RemoveEntity(char* s, unsigned char* out, char* o);  // 140b54d10
extern "C" void hkQueue_hkpRigidBody_setCapacity(long long* self, int newCap);  // 140ba7640
extern "C" long long hkpInertiaTensorComputer_setShapeVolumeMassProperties(long long shape, float mass, void* bodyInfo);  // 140badb60
extern "C" unsigned int hkpFirstPersonGun_sweepSphere(void* world, __m128* start, float f, __m128* end, __m128* out);  // 140ba6bf0
extern "C" void hkpFirstPersonGun_CalcAimVelocity(__m128* pos, __m128* b, __m128* c, float f, __m128* outVel);  // 140ba6de0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ba83a0(hkpMountedBallGun* gun /* src: GUESS (medium) */, __m128* worldPtr /* src: GUESS (medium) */, __m128* muzzle /* src: GUESS (medium) */) {
    __m128 fireDir = muzzle[0];
    __m128 startPos = _mm_add_ps(muzzle[3], fireDir);
    __m128 endPos = _mm_add_ps(_mm_mul_ps(kVec4_200, fireDir), startPos);
    __m128 nearCopy = startPos;
    __m128 farCopy = endPos;

    hkpRigidBodyCinfo info;
    hkpRigidBodyCinfo_ctor(&info);

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mem = tls->heap;
    hkpSphereShape* rawShape = (hkpSphereShape*)(char*)mem->blockAlloc(0x38);
    rawShape->memSizeAndFlags = 0x38;
    char* shape = hkpSphereShape_ctor(rawShape, gun->bulletRadius);

    float m = gun->bulletMass;
    info.mass = m;
    info.shape = (hkpShape*)shape;
    info.allowedPenetrationDepth = kFloat_0p01_copy3;
    info.restitution = kFloat_0p2_copy3;
    *(__m128*)&info.position = *(__m128*)&gun->position.x;
    info.friction = kFloat_1_copy10;
    info.qualityType = 6;
    info.motionType = 2;

    ((long long(__fastcall*)(void*, float, void*))hkpInertiaTensorComputer_setShapeVolumeMassProperties)(shape, m * kFloat_2_copy2, &info);

    info.mass = gun->bulletMass;
    info.angularDamping = kFloat_0p4;
    info.linearDamping = 0.0f;

    __m128 sweepHit[4];
    if (hkpFirstPersonGun_sweepSphere(worldPtr, &nearCopy, kFloat_0p05, &farCopy, sweepHit)) {
        __m128 s = _mm_load_ss(&gun->bulletVelocity);
        s = _mm_shuffle_ps(s, s, 0);
        *(__m128*)&info.linearVelocity = _mm_mul_ps(s, fireDir);
    } else {
        hkpFirstPersonGun_CalcAimVelocity((__m128*)&info.position, sweepHit, worldPtr + 2, gun->bulletVelocity, (__m128*)&info.linearVelocity);
    }

    __m128 aimPos = sweepHit[0];
    int count = gun->listeners.size;
    if (count > 0) {
        uintptr_t* arr = (uintptr_t*)gun->listeners.data;
        for (int i = 0; i < count; ++i) {
            uintptr_t obj = arr[i];
            (*(void(__fastcall**)(uintptr_t, char*, __m128*))(*(uintptr_t*)obj + 0x28))(obj, (char*)&gun->position, &aimPos);
        }
    }

    hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mem2 = tls2->heap;
    hkpRigidBody* rawBody = (hkpRigidBody*)(char*)mem2->blockAlloc(0x2D0);
    rawBody->memSizeAndFlags = 0x2D0;
    Struct_140ba83a0_body* body = (Struct_140ba83a0_body*)rawBody->ctor((char*)&info);

    hkReferencedObject_RemoveReference((RefObj*)info.shape);

    body->damageMultiplier = *(uint32_t*)&gun->damageMultiplier;
    if (gun->listeners.size > 0) {
        int i = 0;
        uintptr_t offset = 0;
        do {
            uintptr_t obj = *(uintptr_t*)(offset + (uintptr_t)gun->listeners.data);
            (*(void(__fastcall**)(uintptr_t, char*))(*(uintptr_t*)obj + 0x18))(obj, (char*)body);
            ++i;
            offset += 8;
        } while (i < gun->listeners.size);
    }

    hkpWorld_addEntity((long long)worldPtr, (long long*)body, 1);

    Struct_140ba70a0* q = (Struct_140ba70a0*)gun->addedBodies;
    int cap = q->capacity;
    if (q->count >= cap) {
        int newCap = cap ? (cap * 2) : 8;
        hkQueue_hkpRigidBody_setCapacity((long long*)q, newCap);
    }
    if (q->tail == q->capacity) {
        q->tail = 0;
    }
    ((char**)q->entries)[(q->tail)++] = (char*)body;
    ++q->count;

    Struct_140ba70a0* q2 = (Struct_140ba70a0*)gun->addedBodies;
    if (q2->count > gun->maxBulletsInWorld) {
        int head = q2->head;
        Struct_140ba83a0_oldBody* oldBody = (Struct_140ba83a0_oldBody*)((char**)q2->entries)[head];
        int nextHead = head + 1;
        if (nextHead == q2->capacity) {
            nextHead = 0;
        }
        --q2->count;
        q2->head = nextHead;

        for (int64_t i = gun->listeners.size - 1; i >= 0; --i) {
            uintptr_t obj = ((uintptr_t*)gun->listeners.data)[i];
            (*(void(__fastcall**)(uintptr_t, char*))(*(uintptr_t*)obj + 0x20))(obj, (char*)oldBody);
        }

        char* world = oldBody->world;
        if (world) {
            unsigned char dummy[8];
            hkpWorld_RemoveEntity(world, dummy, (char*)oldBody);
        }
        hkReferencedObject_RemoveReference((RefObj*)oldBody);
    }
}
