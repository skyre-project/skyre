// hkpReportContactMgr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpReportContactMgr.h
#include "types/hkMemoryAllocator.h"
#include "types/hkpRigidBody.h"
#include "types/hkpEntity.h"
#include "types/hkpReportContactMgr.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "types/hkpReportContactMgr__Factory.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b7ea80_toiEvent: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7ea80_toiEvent {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140b7e730_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7e730_a1_2 {
    unsigned char _pad_0[0x20];
    unsigned long long bodyA;           // 20  src: GUESS (medium)
    unsigned long long bodyB;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7e730_a1_2) == 0x30, "Struct_140b7e730_a1_2 layout");
}

namespace {
// Struct_140b7e580_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7e580_a1_2 {
    unsigned char _pad_0[0x22];
    unsigned short contactPointDelay;  // 22  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7e580_a1_2) == 0x24, "Struct_140b7e580_a1_2 layout");
}

namespace {
// Struct_140b7e580_bodyA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7e580_bodyA {
    unsigned char _pad_0[0x298];
    unsigned short listenerCount;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7e580_bodyA) == 0x29A, "Struct_140b7e580_bodyA layout");
}

namespace {
// Struct_140b7e580_a5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7e580_a5 {
    unsigned char _pad_0[0x8];
    unsigned long long constraintOwner;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7e580_a5) == 0x10, "Struct_140b7e580_a5 layout");
}

namespace {
// Struct_140b7e7b0_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7e7b0_a3 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7e7b0_a3) == 0x21, "Struct_140b7e7b0_a3 layout");
}

namespace {
// Struct_140b7e8c0_a10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7e8c0_a10 {
    unsigned char _pad_0[0x10];
    int propertyFlags;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140b7e8c0_a10) == 0x14, "Struct_140b7e8c0_a10 layout");
}

namespace {
// Struct_140b7e8c0_a5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7e8c0_a5 {
    unsigned char _pad_0[0x8];
    void* constraintOwner;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7e8c0_a5) == 0x10, "Struct_140b7e8c0_a5 layout");
}

namespace {
// Struct_140b7ea80_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7ea80_a2 {
    unsigned char _pad_0[0x4];
    unsigned char separatingVelocity[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b7ea80_a2) == 0x8, "Struct_140b7ea80_a2 layout");
}

namespace {
// Struct_140b7e730_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7e730_v3 {
    unsigned char _pad_0[0x298];
    unsigned short listenerCount;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7e730_v3) == 0x29A, "Struct_140b7e730_v3 layout");
}

namespace {
// Struct_140b7e730_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7e730_v4 {
    unsigned char _pad_0[0x298];
    unsigned short listenerCount;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7e730_v4) == 0x29A, "Struct_140b7e730_v4 layout");
}

namespace {
// Struct_140b7e9f0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7e9f0_v4 {
    unsigned char _pad_0[0x298];
    short contactListenerCount;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7e9f0_v4) == 0x29A, "Struct_140b7e9f0_v4 layout");
}

namespace {
// Struct_140b7e580_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7e580_a1 {
    unsigned char _pad_0[0x20];
    void* bodyA;                        // 20  src: GUESS (low)
    void* bodyB;                        // 28  src: GUESS (low)
    unsigned short delay;               // 30  src: GUESS (medium)
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_140b7e580_a1) == 0x38, "Struct_140b7e580_a1 layout");
}

namespace {
// Struct_140b7e7b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7e7b0_a1 {
    unsigned char _pad_0[0x30];
    unsigned short contactPointCallbackDelay;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140b7e7b0_a1) == 0x32, "Struct_140b7e7b0_a1 layout");
}

namespace {
// Struct_140b7e9f0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7e9f0_v3 {
    unsigned char _pad_0[0x10];
    long long world;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x280];
    short contactListenerCount;  // 298  src: GUESS (medium)
    unsigned char _pad_29A[0x6];
};
static_assert(sizeof(Struct_140b7e9f0_v3) == 0x2A0, "Struct_140b7e9f0_v3 layout");
}

namespace {
// Struct_140b7ea80_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7ea80_v7 {
    unsigned char _pad_0[0x298];
    short listenerCount;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7ea80_v7) == 0x29A, "Struct_140b7ea80_v7 layout");
}

namespace {
// Struct_140b7ea80_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7ea80_v8 {
    unsigned char _pad_0[0x298];
    short listenerCount;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7ea80_v8) == 0x29A, "Struct_140b7ea80_v8 layout");
}

namespace {
// Struct_140b7eb80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7eb80_a1 {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7eb80_a1) == 0x18, "Struct_140b7eb80_a1 layout");
}

namespace {
// Struct_140b7eb80_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7eb80_v7 {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7eb80_v7) == 0xA, "Struct_140b7eb80_v7 layout");
}

namespace {
// Struct_140b7e730_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7e730_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_140b7e730_a1) == 0x30, "Struct_140b7e730_a1 layout");
}

namespace {
// Struct_140b7e8c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7e8c0_a1 {
    unsigned char _pad_0[0x20];
    void* bodyA;                        // 20  src: GUESS (low)
    void* entity;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140b7e8c0_a1) == 0x30, "Struct_140b7e8c0_a1 layout");
}

namespace {
// Struct_140b7e9f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7e9f0_a1 {
    unsigned char _pad_0[0x20];
    long long entity;                    // 20  src: GUESS (low)
    long long entityB;                    // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140b7e9f0_a1) == 0x30, "Struct_140b7e9f0_a1 layout");
}
extern "C" unsigned __int64 hkpWorldCallbackUtil_fireContactPointAdded(void* world, void* event);  // 140b6c830
extern "C" unsigned __int64 hkpEntityCallbackUtil_fireContactPointAddedInternal(void* entity, void* event);  // 140b68ab0
namespace {
struct ContactEvent {
    uint64_t a2;
    uint64_t a3;
    int32_t flag;
    int32_t pad14;
    uint64_t pad18;
    __m128* a7;
    uint64_t a6;
    uint64_t zero30;
    float sepVel;
    int32_t status;
    uint64_t self;
    uint64_t a4;
    uint64_t a5;
    uint16_t zero58;
    uint16_t delay;
};
}
extern "C" unsigned __int64 hkpWorldCallbackUtil_fireContactPointRemoved(__int64 self, void* frame);  // 140b6c9a0
extern "C" unsigned __int64 hkpEntityCallbackUtil_fireContactPointRemovedInternal(__int64 self, void* frame);  // 140b68c30
namespace {
struct CallFrame {
    short w;
    char pad[6];
    unsigned __int64 z;
    __int64 v9;
    __int64 v10;
    __int64 v11;
    __int64 v12;
};
}
extern "C" unsigned long long hkpWorldCallbackUtil_fireContactProcess(void* a, void* b);  // 140b6cb10
extern "C" unsigned long long hkpEntityCallbackUtil_fireContactProcessInternal(void* a, void* b);  // 140b68db0
namespace {
struct Ctx {
    void* p0;
    void* p1;
    unsigned v17;
    char pad0[0xc];
    void* v18;
    void* v19;
    void* v20;
    float v21;
    unsigned v22;
    void* v23;
    void* v24;
    void* v25;
    float v26;
};
}
namespace {
struct Frame {
    short w;
    char pad[6];
    __int64 a3;
    __int64 v3;
    __int64 v4;
    __int64 pad2;
    __int64 a1;
    __int64 a2;
};
}
extern "C" unsigned long long hkpWorldCallbackUtil_fireContactPointCallback(void*, void*);  // 140b6b0a0
extern "C" unsigned long long hkpEntityCallbackUtil_fireContactPointCallbackInternal(void*, void*);  // 140b68940
namespace {
struct Blk {
    int v9;
    int pad0;
    unsigned long long v10, v11, v12;
    int v13;
    int pad1;
    unsigned long long* v14;
    unsigned long long* v15;
    short v16;
    char v17;
    char pad2[5];
    char* v18;
    float* v19;
    unsigned long long* v20;
    unsigned long long v21, v22;
};
}
extern "C" __int64 hkpReportContactMgr_ctor(void* a, void* b, void* c, void* d);  // 140b7e510
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141820b98[];
extern "C" void crt_global_delete();  // 141177a80

// sub_140b7e580  name: hkpReportContactMgr::addContactPointImpl  // src: HAVOK_SDK (vtable slot 0x3 of hkpReportContactMgr, declared by hkpContactMgr: std::uint16_t addContactPointImpl(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* output, hkpGskCache* contactCache, hkContactPoint* cp))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b7e580: dispatch contact point event to world and bodies
uint64_t hkpReportContactMgr::addContactPointImpl_140b7e580(uint64_t ctxA /* src: GUESS (medium) */, uint64_t ctxB /* src: GUESS (medium) */, uint64_t propsIn /* src: GUESS (medium) */, uint64_t ownerRec /* src: GUESS (medium) */, uint64_t gskCache /* src: GUESS (medium) */, void* a7__p) {
    SKD_FN(140b7e580);
    Struct_140b7e580_a1* a1 = (Struct_140b7e580_a1*)this;
    __m128* contactPt = (__m128*)a7__p;
    __m128* bodyA = (__m128*)a1->bodyA;
    __m128* bodyB = (__m128*)a1->bodyB;

    __m128 pos = contactPt[0];
    __m128 relA = _mm_sub_ps(pos, bodyA[0x1C]);
    __m128 relB = _mm_sub_ps(pos, bodyB[0x1C]);

    __m128 angA = bodyA[0x24];
    __m128 angB = bodyB[0x24];

    __m128 crossA = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(angA, angA, 0xC9), _mm_shuffle_ps(relA, relA, 0xD2)),
        _mm_mul_ps(_mm_shuffle_ps(angA, angA, 0xD2), _mm_shuffle_ps(relA, relA, 0xC9)));
    __m128 velA = _mm_add_ps(crossA, bodyA[0x23]);

    __m128 crossB = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(relB, relB, 0xD2), _mm_shuffle_ps(angB, angB, 0xC9)),
        _mm_mul_ps(_mm_shuffle_ps(angB, angB, 0xD2), _mm_shuffle_ps(relB, relB, 0xC9)));
    __m128 velB = _mm_add_ps(crossB, bodyB[0x23]);

    ContactEvent ev;
    ev.a2 = ctxA;
    ev.a3 = ctxB;
    ev.flag = 1;
    ev.a7 = contactPt;
    ev.zero30 = 0;

    __m128 prod = _mm_mul_ps(_mm_sub_ps(velB, velA), contactPt[1]);
    ev.a6 = gskCache;

    __m128 sumXY = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);
    __m128 dot = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), sumXY);
    volatile float tmpVel;
    _mm_store_ss((float*)&tmpVel, dot);
    ev.sepVel = tmpVel;

    ev.self = (uint64_t)a1;
    ev.a4 = propsIn;
    ev.a5 = ownerRec;
    ev.status = 0;
    ev.zero58 = 0;

    if ((uint32_t)this->type == 0) {
        ev.delay = ((Struct_140b7e580_a1_2*)a1)->contactPointDelay;
    } else {
        ev.delay = 0;
    }

    hkpWorldCallbackUtil_fireContactPointAdded(this->world, &ev);

    if (((Struct_140b7e580_bodyA*)bodyA)->listenerCount != 0) {
        hkpEntityCallbackUtil_fireContactPointAddedInternal(bodyA, &ev);
    }
    if (((Struct_140b7e580_bodyA*)bodyB)->listenerCount != 0) {
        hkpEntityCallbackUtil_fireContactPointAddedInternal(bodyB, &ev);
    }

    if (ev.status == 1) {
        (*(void (**)(char*, uint64_t, uint64_t))(*(uint64_t*)a1 + 0x28))(
            (char*)a1, 0, ((Struct_140b7e580_a5*)ownerRec)->constraintOwner);
        return 0xFFFF;
    }

    a1->delay = ev.delay;
    return 0;
}

// sub_140b7e730  name: hkpReportContactMgr::removeContactPointImpl  // src: HAVOK_SDK (vtable slot 0x5 of hkpReportContactMgr, declared by hkpContactMgr: void removeContactPointImpl(std::uint16_t cpId, hkpConstraintOwner* constraintOwner))
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned __int64 hkpReportContactMgr::removeContactPointImpl_140b7e730(short cpId /* src: GUESS (medium) */, __int64 constraintOwner /* src: GUESS (medium) */) {
    SKD_FN(140b7e730);
    hkpReportContactMgr* reportContactMgr = this;
    CallFrame f;
    Struct_140b7e730_v3* entity = (Struct_140b7e730_v3*)(((Struct_140b7e730_a1_2*)reportContactMgr)->bodyA);
    Struct_140b7e730_v4* unk28 = (Struct_140b7e730_v4*)(((Struct_140b7e730_a1_2*)reportContactMgr)->bodyB);
    f.w = cpId;
    f.v11 = (__int64)reportContactMgr;
    __int64 world = (__int64)reportContactMgr->world;
    f.v9 = (__int64)entity;
    f.v10 = (__int64)unk28;
    f.z = 0;
    f.v12 = constraintOwner;
    unsigned __int64 result = hkpWorldCallbackUtil_fireContactPointRemoved(world, &f);
    if (entity->listenerCount)
        result = hkpEntityCallbackUtil_fireContactPointRemovedInternal((__int64)entity, &f);
    if (unk28->listenerCount)
        return hkpEntityCallbackUtil_fireContactPointRemovedInternal((__int64)unk28, &f);
    return result;
}

// sub_140b7e7b0  name: hkpReportContactMgr::processContactImpl  // src: HAVOK_SDK (vtable slot 0x6 of hkpReportContactMgr, declared by hkpContactMgr: void processContactImpl(hkpCollidable* a, hkpCollidable* b, hkpProcessCollisionInput* input, hkpProcessCollisionData* collisionData))
// sub_140b7e7b0: decrements a1->+0x30 counter; on zero, builds a zeroed 0x830-byte frame from a5's container and dispatches sub_140b6cb10 / sub_140b68db0 on the two objects.
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned long long hkpReportContactMgr::processContactImpl_140b7e7b0(char* collidableA /* src: GUESS (medium) */, char* collidableB /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, void** input) {
    SKD_FN(140b7e7b0);
    Struct_140b7e7b0_a1* self = (Struct_140b7e7b0_a1*)this;
    unsigned int unk30 = self->contactPointCallbackDelay;
    unsigned long long result = (unsigned int)(unk30 - 1);
    self->contactPointCallbackDelay = unk30 - 1;
    if ((unsigned short)unk30 == 0) {
        hkpEntity* entity = (hkpEntity*)(collidableB + ((Struct_140b7e7b0_a3*)collidableB)->ownerOffset);
        unsigned long long event[262];
        event[0] = (unsigned long long)collidableA;
        hkpEntity* firstEntity = (hkpEntity*)(collidableA + ((Struct_140b7e7b0_a3*)collidableA)->ownerOffset);
        event[1] = (unsigned long long)collidableB;
        unsigned short contactPointCallbackDelay = entity->contactPointCallbackDelay;
        if (firstEntity->contactPointCallbackDelay < contactPointCallbackDelay)
            contactPointCallbackDelay = firstEntity->contactPointCallbackDelay;
        event[3] = (unsigned long long)input;
        self->contactPointCallbackDelay = contactPointCallbackDelay;
        event[0x104] = (unsigned long long)self;
        long long pointBytes = (long long)(*(unsigned long long*)input) - (long long)input - 0x10;
        long long i = (int)(pointBytes / 0x30) - 1;
        for (; i >= 0; i--)
            event[i + 4] = 0;
        result = hkpWorldCallbackUtil_fireContactProcess(this->world, event);
        if (firstEntity->contactListeners.size)
            result = hkpEntityCallbackUtil_fireContactProcessInternal(firstEntity, event);
        if (entity->contactListeners.size)
            return hkpEntityCallbackUtil_fireContactProcessInternal(entity, event);
    }
    return result;
}

// sub_140b7e8c0  name: hkpReportContactMgr::addToiImpl  // src: HAVOK_SDK (vtable slot 0x7 of hkpReportContactMgr, declared by hkpContactMgr: std::int32_t addToiImpl(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* output, float toi, hkContactPoint* cp, hkpGskCache* gskCache, void* projectedVelocity, hkpContactPointProperties* propertiesOut))
// sub_140b7e8c0: seed a stack context, run two sub-object updates, then dispatch a vtable call or write back *projVel.
// locals: src: GUESS (confidence: medium) (named from their use)
int hkpReportContactMgr::addToiImpl_140b7e8c0(void* bodyA /* src: GUESS (medium) */, void* bodyB /* src: GUESS (medium) */, void* inputIn /* src: GUESS (medium) */, void* outputRec /* src: GUESS (medium) */, float value /* src: GUESS (low) */, void* contactPoint /* src: GUESS (medium) */, void* gskCache /* src: GUESS (medium) */, float* projVel /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */) {
    SKD_FN(140b7e8c0);
    Struct_140b7e8c0_a1* self = (Struct_140b7e8c0_a1*)this;
    Ctx c;
    c.p0 = bodyA;
    c.p1 = bodyB;
    c.v17 = 0;
    c.v18 = contactPoint;
    ((Struct_140b7e8c0_a10*)out)->propertyFlags = 0x1000000;
    c.v21 = *projVel;
    hkpRigidBody* entity = (hkpRigidBody*)self->entity;
    hkpRigidBody* unk20 = (hkpRigidBody*)self->bodyA;
    c.v19 = gskCache;
    c.v20 = out;
    c.v23 = self;
    c.v24 = inputIn;
    c.v25 = outputRec;
    c.v22 = 0;
    c.v26 = value;
    hkpWorldCallbackUtil_fireContactPointAdded(this->world, &c);
    if (unk20->contactListeners.size != 0)
        hkpEntityCallbackUtil_fireContactPointAddedInternal(unk20, &c);
    if (entity->contactListeners.size != 0)
        hkpEntityCallbackUtil_fireContactPointAddedInternal(entity, &c);
    if (c.v22 == 1) {
        this->removeToiImpl(((Struct_140b7e8c0_a5*)outputRec)->constraintOwner, out);
    } else {
        *projVel = c.v21;
    }
    return c.v22;
}

// sub_140b7e9f0  name: hkpReportContactMgr::removeToiImpl  // src: HAVOK_SDK (vtable slot 0x8 of hkpReportContactMgr, declared by hkpContactMgr: void removeToiImpl(hkpConstraintOwner* constraintOwner, hkpContactPointProperties* properties))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b7e9f0: init 0x30-byte frame {0xFFFF, propsIn, entity, entityB, self, constraintOwner}, call sub_140b6c9a0(entity->+0x10, &f), then conditionally sub_140b68c30 on entity and entityB.
unsigned __int64 hkpReportContactMgr::removeToiImpl_140b7e9f0(__int64 constraintOwner /* src: GUESS (medium) */, __int64 propsIn /* src: GUESS (medium) */) {
    SKD_FN(140b7e9f0);
    Struct_140b7e9f0_a1* self = (Struct_140b7e9f0_a1*)this;
    Frame f;
    Struct_140b7e9f0_v3* entity = (Struct_140b7e9f0_v3*)self->entity;
    Struct_140b7e9f0_v4* entityB = (Struct_140b7e9f0_v4*)self->entityB;
    __int64 world = entity->world;
    f.w = 0xFFFF;
    f.a1 = (__int64)self;
    f.a2 = constraintOwner;
    f.a3 = propsIn;
    f.v3 = (__int64)entity;
    f.v4 = (__int64)entityB;
    unsigned __int64 result = ((unsigned __int64 (*)(__int64 a, __int64 b))hkpWorldCallbackUtil_fireContactPointRemoved)(world, (__int64)&f);
    if (entity->contactListenerCount != 0)
        result = ((unsigned __int64 (*)(__int64 a, __int64 b))hkpEntityCallbackUtil_fireContactPointRemovedInternal)((__int64)entity, (__int64)&f);
    if (entityB->contactListenerCount != 0)
        return ((unsigned __int64 (*)(__int64 a, __int64 b))hkpEntityCallbackUtil_fireContactPointRemovedInternal)((__int64)entityB, (__int64)&f);
    return result;
}

// sub_140b7ea80  name: hkpReportContactMgr::confirmToi  // src: HAVOK_SDK (vtable slot 0x12 of hkpReportContactMgr, declared by hkpDynamicsContactMgr: void confirmToi(void* event, float rotateNormal, void* outToBeActivated))
// sub_140b7ea80: builds a 0x68-byte arg block from a2 and a3, calls sub_140b6b0a0 and conditionally sub_140b68940 on a2[2]/a2[3].
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned long long hkpReportContactMgr::confirmToi_140b7ea80(unsigned long long* toiEvent /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    SKD_FN(140b7ea80);
    hkpReportContactMgr* reportContactMgr = this;
    Blk b;
    unsigned long long result;
    b.v9 = 2;
    b.v12 = toiEvent[4];
    b.v11 = toiEvent[3];
    b.v10 = toiEvent[2];
    b.v13 = 0;
    b.v14 = toiEvent + 0xE;
    b.v15 = toiEvent + 5;
    b.v16 = 0;
    b.v17 = 0;
    b.v18 = (char*)((Struct_140b7ea80_a2*)toiEvent)->separatingVelocity;
    b.v19 = &value;
    b.v20 = toiEvent + 9;
    b.v21 = 0;
    b.v22 = 0;
    result = hkpWorldCallbackUtil_fireContactPointCallback(((Struct_140b7ea80_toiEvent*)toiEvent[2])->world, &b);
    Struct_140b7ea80_v7* entity = (Struct_140b7ea80_v7*)toiEvent[2];
    b.v9 = 0;
    if (entity->listenerCount)
        result = hkpEntityCallbackUtil_fireContactPointCallbackInternal(entity, &b);
    Struct_140b7ea80_v8* secondEntity = (Struct_140b7ea80_v8*)toiEvent[3];
    b.v9 = 1;
    if (secondEntity->listenerCount)
        return hkpEntityCallbackUtil_fireContactPointCallbackInternal(secondEntity, &b);
    return result;
}

// sub_140b7eb80  name: hkpReportContactMgr::Factory::createContactMgr  // src: HAVOK_SDK (vtable slot 0x3 of hkpReportContactMgr::Factory, declared by hkpContactMgrFactory: hkpContactMgr* createContactMgr(hkpCollidable* a, hkpCollidable* b, hkpCollisionInput* input))
// sub_140b7eb80: TLS-context allocate 0x38-byte record, tag it, tail-call sub_140b7e510.
// locals: src: GUESS (confidence: medium) (named from their use)
__int64 hkpReportContactMgr::createContactMgr(char* collidableA /* src: GUESS (medium) */, char* collidableB /* src: GUESS (medium) */) {
    SKD_FN(140b7eb80);
    Struct_140b7eb80_a1* self = (Struct_140b7eb80_a1*)this;
    char* bodyA = collidableA + ((Struct_140b7e7b0_a3*)collidableA)->ownerOffset;
    char* bodyB = collidableB + ((Struct_140b7e7b0_a3*)collidableB)->ownerOffset;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    Struct_140b7eb80_v7* memory = (Struct_140b7eb80_v7*)obj->blockAlloc(0x38);
    memory->memSize = 0x38;
    return hkpReportContactMgr_ctor(memory, self->world, bodyA, bodyB);
}

// sub_140b7ebf0  name: hkpReportContactMgr::Factory::~Factory  // src: EXE (RTTI: slot 0 of hkpReportContactMgr::Factory's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
void* hkpReportContactMgr::Destruct_140b7ebf0(char flags) {
    SKD_FN(140b7ebf0);
    hkpReportContactMgr__Factory* self = (hkpReportContactMgr__Factory*)this;
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x18);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int bucketSize = (w == 0xFFFF) ? 0x18u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, bucketSize);
    return self;
}
