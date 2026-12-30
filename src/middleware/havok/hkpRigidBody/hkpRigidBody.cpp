// hkpRigidBody: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpRigidBody.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpRigidBody.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include "types/hkpMaxSizeMotion.h"
#include "types/NiCollisionObject.h"
#include <stdint.h>
#include "types/hkpWorldObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/hkpMotion.h"

namespace {
// Struct_140b4c880_a1: the fields this code uses; src: SHAPE (25 accesses, class not known)
struct Struct_140b4c880_a1 {
    unsigned char _pad_0[0x8];
    void* shape;                        // 08  src: GUESS (medium)
    void* localFrame;                        // 10  src: GUESS (medium)
    signed char collisionResponse;                  // 18  src: GUESS (medium)
    unsigned char _pad_19[0x1];
    short contactPointCallbackDelay;  // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned char position[0x10];  // +20  src: GUESS (medium)
    unsigned char rotation[0x10];  // +30  src: GUESS (medium)
    unsigned char linearVelocity[0x10];  // +40  src: GUESS (medium)
    unsigned char angularVelocity[0x10];  // +50  src: GUESS (medium)
    unsigned char inertiaTensor[0x30];  // +60  src: GUESS (medium)
    unsigned char centerOfMass[0x10];  // +90  src: GUESS (low)
    float mass;                        // A0  src: GUESS (medium)
    float unkA4;                        // A4
    float unkA8;                        // A8
    float unkAC;                        // AC
    unsigned char _pad_B0[0x2];
    short unkB2;                        // B2
    unsigned int friction;                 // B4  src: GUESS (medium)
    float rollingFriction;                        // B8  src: GUESS (medium)
    unsigned int restitution;                 // BC  src: GUESS (medium)
    float linearDamping;                        // C0  src: GUESS (low)
    float angularDamping;                        // C4  src: GUESS (low)
    float allowedPenetrationDepth;                        // C8  src: GUESS (medium)
    signed char motionType;                  // CC  src: GUESS (medium)
    signed char enableDeactivation;                  // CD  src: GUESS (medium)
    signed char solverDeactivation;                  // CE  src: GUESS (low)
    signed char qualityType;                  // CF  src: GUESS (medium)
    signed char autoRemoveLevel;                  // D0  src: GUESS (medium)
    signed char responseModifierFlags;                  // D1  src: GUESS (medium)
    signed char numShapeKeys;                  // D2  src: GUESS (medium)
};
}

namespace {
// Struct_hkLiquidAction_entity: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkLiquidAction_entity {
    unsigned char _pad_0[0x282];
    short unk282;  // 282
};
}

namespace {
// Struct_140b4c880_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4c880_m {
    unsigned char _pad_0[0xCA];
    unsigned char linearDamping[0x1];           // CA  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char angularDamping[0x5];           // CB  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b4c880_m) == 0xD0, "Struct_140b4c880_m layout");
}
extern "C" void* vtbl_1419ebbe8[];
extern "C" void hkpEntity_ctor_4b7c0(void*, void*);  // 140b4b7c0
extern "C" void hkReferencedObject_AddReference(void*);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void* hkpFixedRigidMotion_ctor_68f30(void*, void*, void*);  // 140b68f30
extern "C" void QuantizeFloatToByte(void*, void*);  // 140aa4190
extern "C" void sub_140b4f640(void*, int);
extern "C" void hkpRigidBody_createDynamicRigidMotion(int, void*, void*, float, void*, void*, float, float, void*);  // 140b4db00
extern "C" void hkpRigidBody_enableDeactivation(void*, bool);  // 140b4d2f0
extern "C" void hkpRigidBody_updateCachedShapeInfo(void*, void*, void*);  // 140b4d4a0
extern "C" void sub_140b4df70(void*, float, void*);
extern "C" char hkpShape_CalcContainerDepth(void*);  // 140c02150
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
namespace {
static __forceinline short Half(float f) { return (short)(*(int*)&f >> 16); }
}
extern "C" long long hkpWorld_queueOperation(char* a, void* msg);  // 140b5c280
namespace {
struct Msg {
    unsigned char tag;
    void* self;
    float x;
    float y;
    float z;
};
}
namespace {
struct Ev {
    unsigned char tag;
    char pad[7];
    char* self;
    float x;
    float y;
    float z;
};
}
namespace {
struct EvRec {
    unsigned char type;
    char* self;
    float x;
    float y;
    float z;
};

}
extern "C" unsigned int DAT_14325a844;
namespace {
struct MsgRec {
    unsigned char tag;
    char pad0[7];
    void* owner;
    char pad1[8];
    float x;
    float y;
    float z;
};
typedef __int64 (*Send2Fn)(char*, char*);
}
extern "C" char vtbl_1419eb610[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void hkpRigidBodyCinfo_ctor(void* p);  // 140b69bd0
extern "C" void hkpRigidBody_getCinfo(void* a, void* b);  // 140b4cbd0
extern "C" void hkpMotion_ctor_4f2f0(void*);  // 140b4f2f0
extern "C" void hkpWorldObject_copyProperties(void* self, void* other);  // 140b4de90
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
namespace {
__forceinline char* hkHeapAlloc(int size) {
    void** alloc = *(void***)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
    return (char*)((hkMemoryAllocator*)alloc)->blockAlloc(size);
}
__forceinline void copy0x140(char* dst, const char* src) {
    const unsigned* s = (const unsigned*)src;
    unsigned* d = (unsigned*)dst;
    for (int n = 0x14; n > 0; --n) {
        unsigned a = s[0], b = s[1], c = s[2], e = s[3];
        d[0] = a;
        d[1] = b;
        d[2] = c;
        d[3] = e;
        s += 4;
        d += 4;
    }
}
}
namespace {
// Struct_1403fca90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fca90_entry {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fca90_entry) == 0x10, "Struct_1403fca90_entry layout");
}
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(unsigned long long* out, hkpWorldObject* self, int key);  // 141047d80
extern "C" char DAT_143337690[];
namespace {
// Struct_140b4d460_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b4d460_a1 {
    unsigned char _pad_0[0x160];
    char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x117];
    unsigned long long storedMotion;  // 278  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4d460_a1) == 0x280, "Struct_140b4d460_a1 layout");
}

// sub_140b4c880  name: hkpRigidBody::hkpRigidBody  // src: EXE (RTTI hkpRigidBody; stores its vtable into this last (constructor), in no vtable slot)
// sub_140b4c880 -- hkpRigidBody::hkpRigidBody(const hkpRigidBodyCinfo&) (Havok 2010.2):
// hkpEntity base ctor (sub_140b4b7c0 with the shape), vtable, collision filter/response
// fields, local frame ref (+0x2b0, add/remove reference), then either a fixed motion
// constructed in place (+0x150, sub_140b68f30) with packed damping (sub_140aa4190) or a
// motion of the requested type (sub_140b4db00) followed by velocity setup (vfuncs 0x80/0x88)
// and deactivation settings; max linear velocity, quality type, hkHalf-packed friction /
// restitution / rolling-friction etc., inertia/mass properties (sub_140b4d4a0/df70) and the
// remaining cinfo fields.
char* hkpRigidBody::ctor(char* info) {
    SKD_FN(140b4c880);
    hkpEntity_ctor_4b7c0((char*)this, ((Struct_140b4c880_a1*)info)->shape);
    F_(void*, (char*)this, 0) = vtbl_1419ebbe8;
    (*(char*)&(*(clib::hkpMaterial*)&this->material).responseType) = *(char*)&((Struct_140b4c880_a1*)info)->collisionResponse;
    (*(short*)&this->contactPointCallbackDelay) = ((Struct_140b4c880_a1*)info)->contactPointCallbackDelay;
    (*(unsigned*)&this->collidable.broadPhaseHandle.collisionFilterInfo) = F_(unsigned, info, 0);
    void* lf = ((Struct_140b4c880_a1*)info)->localFrame;
    if (lf) hkReferencedObject_AddReference(lf);
    if (this->localFrame) hkReferencedObject_RemoveReference(this->localFrame);
    this->localFrame = (hkLocalFrame*)lf;
    char mt = *(char*)&((Struct_140b4c880_a1*)info)->motionType;
    if (mt == 5) {
        hkpMaxSizeMotion* p = &this->motion;
        Struct_140b4c880_m* m = (Struct_140b4c880_m*)(p ? (char*)hkpFixedRigidMotion_ctor_68f30(p, (char*)&((Struct_140b4c880_a1*)info)->position[0], (char*)&((Struct_140b4c880_a1*)info)->rotation[0]) : 0);
        QuantizeFloatToByte((char*)&m->linearDamping, (char*)&((Struct_140b4c880_a1*)info)->linearDamping);
        QuantizeFloatToByte((char*)&m->angularDamping, (char*)&((Struct_140b4c880_a1*)info)->angularDamping);
        sub_140b4f640(m, 1);
        (this->collidable.motion) = (char*)&this->motion.motionState.transform.rotation.col0.x;
        float mv = ((Struct_140b4c880_a1*)info)->allowedPenetrationDepth;
        if (mv > 0.0f)
            (this->collidable.allowedPenetrationDepth) = mv;
        else
            (*(unsigned*)&this->collidable.allowedPenetrationDepth) = 0x7f7fffee;
    } else {
        void** motion = (void**)&this->motion;
        hkpRigidBody_createDynamicRigidMotion(mt, (char*)&((Struct_140b4c880_a1*)info)->position[0], (char*)&((Struct_140b4c880_a1*)info)->rotation[0], ((Struct_140b4c880_a1*)info)->mass, (char*)&((Struct_140b4c880_a1*)info)->inertiaTensor[0], (char*)&((Struct_140b4c880_a1*)info)->centerOfMass[0],
                                              ((Struct_140b4c880_a1*)info)->linearDamping, ((Struct_140b4c880_a1*)info)->angularDamping, motion);
        sub_140b4f640(motion, ((Struct_140b4c880_a1*)info)->solverDeactivation);
        this->Activate();
        ((void (*)(void*, void*))(*(void***)motion)[0x80 / 8])(motion, (char*)&((Struct_140b4c880_a1*)info)->linearVelocity[0]);
        this->Activate();
        ((void (*)(void*, void*))(*(void***)motion)[0x88 / 8])(motion, (char*)&((Struct_140b4c880_a1*)info)->angularVelocity[0]);
        (this->collidable.motion) = (char*)&this->motion.motionState.transform.rotation.col0.x;
        (*(unsigned*)&this->collidable.allowedPenetrationDepth) = *(unsigned*)&((Struct_140b4c880_a1*)info)->allowedPenetrationDepth;
    }
    hkpRigidBody_enableDeactivation((char*)this, *(char*)&((Struct_140b4c880_a1*)info)->enableDeactivation != 0);
    F_(short, (char*)this, 0x214) = Half(((Struct_140b4c880_a1*)info)->unkA4);
    F_(short, (char*)this, 0x216) = Half(((Struct_140b4c880_a1*)info)->unkA8);
    F_(short, (char*)this, 0x218) = Half(((Struct_140b4c880_a1*)info)->unkAC);
    if ((*(void**)&this->collidable.shape)) {
        char tmp[0x10];
        hkpRigidBody_updateCachedShapeInfo((char*)this, (*(void**)&this->collidable.shape), tmp);
        if (!((this->collidable.allowedPenetrationDepth) > 0.0f)) sub_140b4df70((char*)&this->collidable, (this->collidable.allowedPenetrationDepth), tmp);
    }
    char q = *(char*)&((Struct_140b4c880_a1*)info)->qualityType;
    if (q == -1) {
        if ((*(char*)&this->motion.type) == 5) {
            (*(char*)&this->collidable.broadPhaseHandle.objectQualityType) = 0;
            goto done;
        }
        q = (*(char*)&((Struct_140b4c880_a1*)info)->motionType != 4) + 1;
    }
    (*(char*)&this->collidable.broadPhaseHandle.objectQualityType) = q;
done:
    (*(char*)&this->autoRemoveLevel) = *(char*)&((Struct_140b4c880_a1*)info)->autoRemoveLevel;
    if (F_(char, info, 0xd3)) (*(unsigned char*)&this->collidable.forceCollideOntoPpu) |= 1;
    (*(unsigned*)&this->material.friction) = *(unsigned*)&((Struct_140b4c880_a1*)info)->friction;
    (*(short*)&(*(clib::hkpMaterial*)&this->material).rollingFrictionMultiplier._value) = Half(((Struct_140b4c880_a1*)info)->rollingFriction);
    (*(unsigned*)&this->material.restitution) = *(unsigned*)&((Struct_140b4c880_a1*)info)->restitution;
    ((Struct_hkLiquidAction_entity*)this)->unk282 = ((Struct_140b4c880_a1*)info)->unkB2;
    char ag = *(char*)&((Struct_140b4c880_a1*)info)->numShapeKeys;
    if (ag < 0) ag = hkpShape_CalcContainerDepth(((Struct_140b4c880_a1*)info)->shape);
    (*(char*)&this->numShapeKeysInContactPointProperties) = ag;
    (*(char*)&this->responseModifierFlags) = *(char*)&((Struct_140b4c880_a1*)info)->responseModifierFlags;
    return ((char*)this);
}

// sub_140b4cff0  name: hkpRigidBody::setLinearVelocityAsCriticalOperation  // src: HAVOK_SDK (declared in hkpRigidBody.h; does it at once or queues operation 0x1A when the world is locked)
// sub_140b4cff0: if a1->+0x10 is set with flag +0xf8, send a 0x1a message to it; else call sub_140b4aff0 and vcall +0x80 on a1+0x150.
long long hkpRigidBody::setLinearVelocityAsCriticalOperation(float* linVel /* src: GUESS (high) */) {
    SKD_FN(140b4cff0);
    hkpWorld* v4 = this->world;
    if (v4 && v4->criticalOperationsLockCount) {
        Msg m;
        m.x = linVel[0];
        m.y = linVel[1];
        m.z = linVel[2];
        m.tag = 0x1a;
        m.self = this;
        return hkpWorld_queueOperation((char*)v4, &m);
    }
    this->Activate();
    return (*(long long (**)(char*, float*))(*(char**)&this->motion + 0x80))((char*)&this->motion, linVel);
}

// sub_140b4d080  name: hkpRigidBody::setAngularVelocityAsCriticalOperation  // src: HAVOK_SDK (declared in hkpRigidBody.h; does it at once or queues operation 0x1B when the world is locked)
// sub_140b4d080: if this->+0x10 is non-null and its +0xF8 dword is set, post a 0x1b event {self, xyz} to it via sub_140b5c280; else call sub_140b4aff0 and tail-dispatch vslot 0x88 on this+0x150.
void hkpRigidBody::setAngularVelocityAsCriticalOperation(float* angVel /* src: GUESS (high) */) {
    SKD_FN(140b4d080);
    hkpWorld* v4 = this->world;
    if (v4 && (unsigned int)v4->criticalOperationsLockCount) {
        Ev e;
        e.x = angVel[0];
        e.y = angVel[1];
        e.z = angVel[2];
        e.tag = 0x1B;
        e.self = (char*)this;
        ((void (*)(char*, Ev*))hkpWorld_queueOperation)((char*)v4, &e);
    } else {
        this->Activate();
        (*(void (**)(char*, float*))(*(char**)&this->motion + 0x88))((char*)&this->motion, angVel);
    }
}

// sub_140b4d110  name: hkpRigidBody::applyLinearImpulseAsCriticalOperation  // src: HAVOK_SDK (declared in hkpRigidBody.h; does it at once or queues operation 0x1C when the world is locked)
// sub_140b4d110: if this->+0x10 has nonzero +0xF8, post a 0x1C event (pos from impulse) to it; else call sub_140b4aff0 and dispatch via this->+0x150 vtable slot 0x98.
void* hkpRigidBody::applyLinearImpulseAsCriticalOperation(float* impulse /* src: GUESS (high) */) {
    SKD_FN(140b4d110);
    hkpWorld* v4 = this->world;
    if (v4 && v4->criticalOperationsLockCount) {
        EvRec ev;
        float x = impulse[0];
        float y = impulse[1];
        ev.x = x;
        float z = impulse[2];
        ev.z = z;
        ev.y = y;
        ev.type = 0x1C;
        ev.self = (char*)this;
        return ((void* (*)(char*, void*))hkpWorld_queueOperation)((char*)v4, &ev);
    } else {
        this->Activate();
        hkpMaxSizeMotion* obj = &this->motion;
        return ((void* (*)(hkpMaxSizeMotion*, void*))(*(const hkpMaxSizeMotion_vtbl**)obj)->applyLinearImpulse)(obj, impulse);
    }
}

// sub_140b4d1a0  name: hkpRigidBody::applyPointImpulseAsCriticalOperation  // src: HAVOK_SDK (declared in hkpRigidBody.h; does it at once or queues operation 0x1D when the world is locked)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b4d1a0: if this->+0x10 has a nonzero +0xF8 flag, build a tagged 32-byte record and forward to sub_140b5c280; else call sub_140b4aff0 and tail-dispatch via vtable slot 0xA0 of this+0x150.
long long hkpRigidBody::applyPointImpulseAsCriticalOperation(void* pointIn /* src: GUESS (medium) */, void* impulseVec /* src: GUESS (medium) */) {
    SKD_FN(140b4d1a0);
    hkpWorld* v3 = this->world;
    if (v3 && (unsigned int)v3->criticalOperationsLockCount) {
        struct {
            unsigned char tag;
            char* owner;
        } queueRec;
        queueRec.tag = 0x1d;
        queueRec.owner = (char*)this;
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = value->heap;
        char* blockPtr = (char*)obj->blockAlloc(0x20);
        __m128 vecCopy = *(__m128*)impulseVec;
        *(__m128*)blockPtr = vecCopy;
        *((__m128*)blockPtr + 1) = *(__m128*)pointIn;
        return ((long long (*)(char*, void*))hkpWorld_queueOperation)((char*)this->world, &queueRec);
    } else {
        this->Activate();
        return (*(long long (**)(void*, void*, void*))(*(char**)&this->motion + 0xa0))((char*)&this->motion, pointIn, impulseVec);
    }
}

// sub_140b4d260  name: hkpRigidBody::applyAngularImpulseAsCriticalOperation  // src: HAVOK_SDK (declared in hkpRigidBody.h; does it at once or queues operation 0x1E when the world is locked)
// sub_140b4d260: if this->+0x10 has +0xF8 != 0, send a 0x1E-tagged message {owner,xyz} to it; else notify and forward to the +0x150 sub-object vtable slot 0xA8.
__int64 hkpRigidBody::applyAngularImpulseAsCriticalOperation(float* v) {
    SKD_FN(140b4d260);
    hkpWorld* obj = this->world;
    if (obj && obj->criticalOperationsLockCount) {
        MsgRec m;
        m.tag = 0x1e;
        m.owner = this;
        m.x = v[0];
        m.y = v[1];
        m.z = v[2];
        return ((Send2Fn)hkpWorld_queueOperation)((char*)obj, (char*)&m);
    }
    this->Activate();
    hkpMaxSizeMotion* sub = &this->motion;
    return ((__int64 (*)(hkpMaxSizeMotion*, float*))(*(const hkpMaxSizeMotion_vtbl**)sub)->applyAngularImpulse)(sub, v);
}

// sub_140b4d810  name: hkpRigidBody::clone  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpRigidBody; Havok's name for it; CommonLib: Clone)
// Builds an hkpRigidBodyCinfo from this body (sub_140b4cbd0), constructs a new 0x2d0-byte body from it, copies the
// embedded motion (+0x150, 0x140 bytes) and, if present, clones the saved motion at +0x278 into a fresh
// hkpMaxSizeMotion (keeping the new block's size/refcount words). Then re-derives +0x30 through vfunc +0x28,
// copies the properties (sub_140b4de90), the name (+0xb0), the user data (+0x18) and clones the object at +0xf0.
char* hkpRigidBody::clone() {
    SKD_FN(140b4d810);
    alignas(16) char info[0xe0];
    hkpRigidBodyCinfo_ctor(info);
    hkpRigidBody_getCinfo(this, info);

    hkpRigidBody* mem = (hkpRigidBody*)hkHeapAlloc(0x2d0);
    mem->memSizeAndFlags = 0x2d0;
    hkpRigidBody* body = (hkpRigidBody*)mem->ctor(info);

    copy0x140((char*)&body->motion, (char*)&this->motion);

    if (*(char**)&this->motion.savedMotion != nullptr) {
        hkpMaxSizeMotion* motion = (hkpMaxSizeMotion*)hkHeapAlloc(0x140);
        motion->memSizeAndFlags = 0x140;
        hkpMotion_ctor_4f2f0(motion);
        *(void**)motion = vtbl_1419eb610;
        motion->savedMotion = nullptr;
        *(char**)&body->motion.savedMotion = (char*)motion;
        unsigned short sizeWord = motion->memSizeAndFlags;
        unsigned short refWord = (unsigned short)motion->referenceCount;
        copy0x140((char*)motion, *(char**)&this->motion.savedMotion);
        hkpMaxSizeMotion* saved = body->motion.savedMotion;
        saved->memSizeAndFlags = sizeWord;
        saved->referenceCount = refWord;
    }

    body->collidable.motion = body->getMotionState();
    hkpWorldObject_copyProperties(body, this);
    hkStringPtr_ctor_a77f0((char*)&body->name, (void*)((unsigned long long)this->name._data & ~1ull));
    *(void**)&body->userData = (void*)this->userData;
    void** obj = (void**)this->breakableBody;
    if (obj)
        *(void**)&body->breakableBody = ((void* (*)(void*, void*))(*(void***)obj)[3])(obj, body);
    return (char*)body;
}

// sub_1403fca90  name: bhkNiCollisionObject::Getbhk  // src: GUESS (confidence: high) (takes property 2 of a hkpWorldObject and returns it if its RTTI chain is bhkNiCollisionObject)
// sub_1403fca90: fetch object via sub_141047d80, call vslot+0x10, walk +8 chain until DAT_143337690 is reached.
NiCollisionObject* hkpRigidBody::Getbhk() {
    SKD_FN(1403fca90);
    u64 fetched;  // src: GUESS (medium) out buffer for sub_141047d80
    NiCollisionObject* obj = (NiCollisionObject*)*hkpWorldObject_GetProperty_47d80(&fetched, this, 2);  // src: GUESS (medium) fetched collision object
    if (!obj)
        return nullptr;
    // vtbl slot 0x10 / 8 = 2 -> GetRTTI
    Struct_1403fca90_entry* entry = (Struct_1403fca90_entry*)obj->GetRTTI();  // src: GUESS (low) walk start pointer
    if (!entry)
        return nullptr;
    while ((char*)entry != fBS2HkScaleSC) {
        entry = (Struct_1403fca90_entry*)entry->next;  // src: GUESS (low) +8 holds the next link in the chain
        if (!entry)
            return nullptr;
    }
    return obj;  // src: GUESS (low)
}

// sub_140b4d460  name: hkpRigidBody::getStoredDynamicMotion  // src: LE_MAP (matched by hand, confidence: medium: body, callers; hkpRigidBody::getStoredDynamicMotion: gives the motion kept beside a fixed or keyframed one (types 4 and 5), else null; stands with the functions of hkpRigidBody.obj)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b4d460: returns qword at +0x278 if byte at +0x160 is 4 or 5, else 0
hkpMotion* hkpRigidBody::getStoredDynamicMotion() {
    SKD_FN(140b4d460);
    const Struct_140b4d460_a1* self = (const Struct_140b4d460_a1*)this;
    uint8_t v = static_cast<uint8_t>((const char)self->motionType);
    if (static_cast<uint8_t>(v - 4) > 1u)
        return nullptr;
    return (hkpMotion*)self->storedMotion;
}
