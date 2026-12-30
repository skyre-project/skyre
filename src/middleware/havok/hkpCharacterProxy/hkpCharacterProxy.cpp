// hkpCharacterProxy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpCharacterProxy.h
#include "types/hkpMotion.h"
#include "types/hkpCharacterProxy.h"
#include <xmmintrin.h>
#include "types/hkpWorldObject.h"
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "havok_motion.h"
#include "types/hkpRootCdPoint.h"
#include "types/hkpSurfaceConstraintInfo.h"
#include "global_names.h"  // global names

namespace {
// Struct_hkpWorldObject_properties_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkpWorldObject_properties_data_el {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_140ba0bb0_off: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ba0bb0_off {
    unsigned char _pad_0[0x30];
    char* collidable;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140ba0ff0_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ba0ff0_i {
    unsigned char _pad_0[0x48];
    char* rigidBody;  // 48  src: GUESS (medium)
};
}

namespace {
// Struct_140ba0bb0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba0bb0_a1_2 {
    unsigned char _pad_0[0x10];
    long long manifold;                    // 10  src: GUESS (low)
    int manifoldCount;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ba0bb0_a1_2) == 0x20, "Struct_140ba0bb0_a1_2 layout");
}

namespace {
// Struct_140b9ffa0_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9ffa0_a4 {
    unsigned char _pad_0[0x10];
    int remainingSlots;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    char* outputs;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9ffa0_a4) == 0x20, "Struct_140b9ffa0_a4 layout");
}

namespace {
// Struct_140b9ffa0_v8: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140b9ffa0_v8 {
    unsigned char _pad_0[0x20];
    long long body;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
};
static_assert(sizeof(Struct_140b9ffa0_v8) == 0x30, "Struct_140b9ffa0_v8 layout");
}

namespace {
// Struct_140b9ffa0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9ffa0_a2 {
    unsigned char _pad_0[0x8];
    float deltaTime;                        // 08  src: GUESS (medium)
    float invDeltaTime;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140b9ffa0_a2) == 0x10, "Struct_140b9ffa0_a2 layout");
}

namespace {
// Struct_140b9ffa0_a5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9ffa0_a5 {
    unsigned char _pad_0[0x8];
    int contactCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9ffa0_a5) == 0xC, "Struct_140b9ffa0_a5 layout");
}

namespace {
// Struct_140ba0bb0_ent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba0bb0_ent {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    char ownerType;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba0bb0_ent) == 0x29, "Struct_140ba0bb0_ent layout");
}

namespace {
// Struct_140ba0ff0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba0ff0_this {
    unsigned char _pad_0[0x10];
    unsigned char entityListener[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba0ff0_this) == 0x18, "Struct_140ba0ff0_this layout");
}

namespace {
// Struct_140b9ffa0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b9ffa0_v18 {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x10];         // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char motionType;               // 160  src: GUESS (medium)
    unsigned char _pad_161[0x5F];
    unsigned char centerOfMass[0x6C];         // 1C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float inverseMass;                       // 22C  src: GUESS (low)
    unsigned char linearVelocity[0x10];         // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocity[0x8];          // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9ffa0_v18) == 0x248, "Struct_140b9ffa0_v18 layout");
}

namespace {
// Struct_140b9ffa0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b9ffa0_rec {
    unsigned char _pad_0[0x10];
    unsigned char normal[0xC];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float distance;                        // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    char* collidable;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140b9ffa0_rec) == 0x38, "Struct_140b9ffa0_rec layout");
}

namespace {
// Struct_140b9ffa0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b9ffa0_v15 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char broadPhaseType;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140b9ffa0_v15) == 0x29, "Struct_140b9ffa0_v15 layout");
}

namespace {
// Struct_140ba0ff0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba0ff0_v9 {
    unsigned char _pad_0[0x48];
    char* rigidBody;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba0ff0_v9) == 0x50, "Struct_140ba0ff0_v9 layout");
}

namespace {
// Struct_140b9ffa0_tab: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b9ffa0_tab {
    unsigned char _pad_0[0xB8];
    void* ent;                        // B8  src: GUESS (low)
    int propertyCount;                          // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_140b9ffa0_tab) == 0xC8, "Struct_140b9ffa0_tab layout");
}

namespace {
// Struct_140ba0bb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba0bb0_a1 {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x14];
    void* unk40;                        // 40
    int unk48;                          // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140ba0bb0_a1) == 0x50, "Struct_140ba0bb0_a1 layout");
}
extern "C" char DAT_1419e3fa0[];
extern "C" char DAT_1418c1514[];
extern "C" char DAT_14198085c[];
extern "C" void hkMatrix3_TransformVector(__m128* result, const __m128* columns, const __m128* vector);  // 140aa7140
extern "C" long long hkpCharacterProxy_fireObjectInteraction(void* self, void* input, void* output);  // 140ba0a00
extern "C" long long hkpCharacterProxy_fireCharacterInteraction(void* self, void* otherProxy, void* contact);  // 140ba0a70
extern "C" void hkpEntity_Activate(void* self);  // 140b4aff0
namespace {
// stack object at retail [rsp+0x40]: position+w, normal, then scalars
struct Contact {
    __m128 p;                           // +0x00
    __m128 n;                           // +0x10
    float impulse;                      // +0x20
    float v42;                          // +0x24
    float v43;                          // +0x28
    float v44;                          // +0x2c
    char* body;                         // +0x30
};
static inline float dot3(__m128 v) {
    return _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA)) +
           (_mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) + _mm_cvtss_f32(v));
}
}
extern "C" char DAT_141b5c730[];
extern "C" void hkpEntity_removeEntityListener(char* self, char* key, void* a3);  // 140b4aca0
struct ArrData {
    void** data;
    int count;
    unsigned cap;
};
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkpEntity_addEntityListener(char* self, void* p);  // 140b4abb0
extern "C" void sub_140ba1a30(char* a, char* b);

static __forceinline bool IsKeyframedOrFixed(const hkpMaxSizeMotion& motion) {
    return motion.type == havok::kMotionKeyframed || motion.type == havok::kMotionFixed;
}

// The velocity of a point of a body, from how far the body moved in the last step or, if it is not simulated, from its velocities.
static __forceinline __m128 SurfaceVelocity(const hkpMaxSizeMotion& motion, const clib::hkVector4f& point) {
    if (IsKeyframedOrFixed(motion)) return havok::PointVelocity(motion, point);
    const hkSweptTransform& swept = motion.motionState.sweptTransform;
    const __m128 inverseTimestep = _mm_set1_ps(swept.centerOfMass1.w);
    const __m128 moved = _mm_sub_ps(hksimd::Vec(swept.centerOfMass1), hksimd::Vec(swept.centerOfMass0));
    const __m128 angularVelocity = _mm_mul_ps(hksimd::Vec(motion.motionState.deltaAngle), inverseTimestep);
    return _mm_add_ps(havok::TurningVelocity(motion, angularVelocity, point), _mm_mul_ps(moved, inverseTimestep));
}

// sub_140b9ffa0  name: hkpCharacterProxy::resolveContacts  // src: GUESS (confidence: medium) (pushes the bodies the proxy touches, by the solver output, and tells the listeners about objects and other characters)
// sub_140b9ffa0: per-manifold-contact pass of the character proxy: for each record in manifold (stride 0x40) with a
// locals: src: GUESS (confidence: medium) (named from their use)
// rigid body at +0x30, compute the depenetration impulse and either hand it to sub_140ba0a70 (tag 0x1300 case),
// append it to the a4 output list (stride 0x30), or apply it directly through the entity's virtual hooks.
void hkpCharacterProxy::resolveContacts(char* object /* src: GUESS (low) */, void* a3__p, char* triggerInfo /* src: GUESS (medium) */, char* manifold /* src: GUESS (medium) */) {
    SKD_FN(140b9ffa0);
    const __m128* stepVelocity = (const __m128*)a3__p;
    bool hasTrigger = triggerInfo != 0;
    Struct_140b9ffa0_v8* unk18;
    if (triggerInfo) {
        unk18 = (Struct_140b9ffa0_v8*)((Struct_140b9ffa0_a4*)triggerInfo)->outputs;
        if (((Struct_140b9ffa0_a4*)triggerInfo)->remainingSlots > 0 && unk18->body != 0) {
            do
                ++unk18;
            while (unk18->body != 0);
        }
    } else {
        unk18 = 0;
    }
    int index = 0;
    float dt = ((Struct_140b9ffa0_a2*)object)->deltaTime;
    if (((Struct_140b9ffa0_a5*)manifold)->contactCount <= 0)
        return;
    char* out = (char*)&unk18->body;
    long long off = 0;
    do {
        Struct_140b9ffa0_rec* rec = (Struct_140b9ffa0_rec*)(*(char**)manifold + off);
        Struct_140b9ffa0_v15* unk30 = (Struct_140b9ffa0_v15*)rec->collidable;
        Struct_140b9ffa0_tab* tab = (Struct_140b9ffa0_tab*)((char*)unk30 + unk30->ownerOffset);
        long long n = tab->propertyCount;
        if (n > 0) {
            int* ent = (int*)tab->ent;
            long long k = 0;
            while (k < n && ent[4 * k] != 0x1300)
                ++k;
            if (k < n) {
                char* otherProxy = *(char**)(ent + 4 * k + 2);
                if (otherProxy) {
                    hkpCharacterProxy_fireCharacterInteraction((char*)this, otherProxy, rec);
                    goto next;
                }
            }
        }
        if ((!hasTrigger || ((Struct_140b9ffa0_a4*)triggerInfo)->remainingSlots) && unk30->broadPhaseType == 1) {
            Struct_140b9ffa0_v18* body = (Struct_140b9ffa0_v18*)((char*)unk30 + unk30->ownerOffset);
            if (body) {
                if ((unsigned char)(body->motionType - 4) > 1) {
                    char* unk150 = (char*)&body->motion;
                    Contact c;
                    c.p = *(const __m128*)rec;
                    ((float*)&c.p)[3] = rec->distance;
                    __m128 contactNormal = *(const __m128*)&rec->normal;
                    c.n = contactNormal;
                    c.body = (char*)body;
                    __m128 leverArm = _mm_sub_ps(c.p, *(const __m128*)&body->centerOfMass);
                    __m128 q = *(const __m128*)&body->angularVelocity;
                    __m128 velocityProduct = _mm_mul_ps(
                        _mm_sub_ps(
                            _mm_add_ps(
                                _mm_sub_ps(
                                    _mm_mul_ps(_mm_shuffle_ps(q, q, 0xC9), _mm_shuffle_ps(leverArm, leverArm, 0xD2)),
                                    _mm_mul_ps(_mm_shuffle_ps(q, q, 0xD2), _mm_shuffle_ps(leverArm, leverArm, 0xC9))),
                                (*(const __m128*)&body->linearVelocity)),
                            *(const __m128*)&this->velocity.x),
                        contactNormal);
                    float approachVelocity = dot3(velocityProduct);
                    c.v43 = approachVelocity;
                    float impulse = approachVelocity * *(float*)kFloat_Neg0p9;
                    if (((float*)&c.p)[3] < 0.0f)
                        impulse = impulse + (((float*)&c.p)[3] * ((Struct_140b9ffa0_a2*)object)->invDeltaTime) * *(float*)kFloat_0p4;
                    __m128 impulseVector = _mm_setzero_ps();
                    __m128 contactPosition = c.p;
                    __m128 totalImpulse = _mm_setzero_ps();
                    if (impulse >= 0.0f) {
                        c.impulse = 0;
                        c.v44 = body->inverseMass;
                    } else {
                        __m128 columns[3];
                        ((hkpMotion*)unk150)->getInertiaInvWorld((void*)columns);
                        __m128 armFromCenter = _mm_sub_ps(c.p, *(const __m128*)&body->centerOfMass);
                        __m128 armCross = _mm_sub_ps(
                            _mm_mul_ps(_mm_shuffle_ps(contactNormal, contactNormal, 0xD2), _mm_shuffle_ps(armFromCenter, armFromCenter, 0xC9)),
                            _mm_mul_ps(_mm_shuffle_ps(contactNormal, contactNormal, 0xC9), _mm_shuffle_ps(armFromCenter, armFromCenter, 0xD2)));
                        __m128 inertiaProduct;
                        hkMatrix3_TransformVector(&inertiaProduct, columns, &armCross);
                        float d = dot3(_mm_mul_ps(inertiaProduct, armCross));
                        c.v44 = d;
                        float unk22C = body->inverseMass;
                        impulse = impulse / (unk22C + d);
                        c.v44 = unk22C + d;
                        float lim = -(this->characterStrength * ((Struct_140b9ffa0_a2*)object)->deltaTime);
                        c.impulse = impulse;
                        if (impulse < lim) {
                            impulse = lim;
                            c.impulse = lim;
                        }
                        impulseVector = _mm_mul_ps(_mm_set1_ps(impulse), contactNormal);
                        totalImpulse = impulseVector;
                    }
                    c.v42 = dt;
                    {
                        __m128 forceProduct = _mm_mul_ps(_mm_mul_ps(_mm_set1_ps(((Struct_140b9ffa0_a2*)object)->deltaTime), *stepVelocity), contactNormal);
                        float f = dot3(forceProduct);
                        if (approachVelocity < 0.0f)
                            f = f - approachVelocity;
                        if (f < *(float*)kNegFloatEpsilon) {
                            f = f * this->characterMass;
                            totalImpulse = _mm_add_ps(impulseVector, _mm_mul_ps(_mm_set1_ps(f), contactNormal));
                        }
                    }
                    __m128 impOut[2];
                    impOut[0] = totalImpulse;
                    impOut[1] = contactPosition;
                    hkpCharacterProxy_fireObjectInteraction((char*)this, &c, impOut);
                    if (hasTrigger) {
                        *(__m128*)(out - 0x10) = impOut[1];
                        *(__m128*)(out - 0x20) = impOut[0];
                        *(char**)out = (char*)body;
                        out += 0x30;
                        if ((((Struct_140b9ffa0_a4*)triggerInfo)->remainingSlots)-- != 1)
                            *(long long*)out = 0;
                    } else {
                        hkpEntity_Activate(body);
                        ((hkpMotion*)unk150)->applyPointImpulse(&impOut[0], &impOut[1]);
                    }
                }
            }
        }
    next:
        ++index;
        off += 0x40;
    } while (index < ((Struct_140b9ffa0_a5*)manifold)->contactCount);
}

// sub_140ba04d0  name: hkpCharacterProxy::ExtractSurfaceConstraintInfo  // src: COMMONLIB (vtable slot 0x4: virtual void ExtractSurfaceConstraintInfo(const hkpRootCdPoint& a_hit, hkpSurfaceConstraintInfo& a_surfaceOut, float a_timeTravelled) const)
// Describes a hit to the simplex solver as a surface: its plane at the time the character has reached, its velocity and friction.
// A character that is inside the surface is pushed out.
long long hkpCharacterProxy::ExtractSurfaceConstraintInfo(void* hitPointer, void* surfaceOut, float timeTravelled) {
    SKD_FN(140ba04d0);
    using namespace hksimd;
    enum SurfacePriority { kDynamicSurface = 0,
                           kKeyframedSurface = 1,
                           kFixedSurface = 2 };
    const hkpRootCdPoint& hit = *(const hkpRootCdPoint*)hitPointer;
    hkpSurfaceConstraintInfo& surface = *(hkpSurfaceConstraintInfo*)surfaceOut;
    const clib::hkVector4f& normal = hit.contact.separatingNormal;

    surface.plane = normal;
    surface.plane.w -= this->keepDistance;
    surface.staticFriction = this->staticFriction;
    surface.dynamicFriction = this->dynamicFriction;
    surface.extraUpStaticFriction = this->extraUpStaticFriction;
    surface.extraDownStaticFriction = this->extraDownStaticFriction;
    Vec(surface.velocity) = _mm_setzero_ps();
    surface.priority = kDynamicSurface;

    if (const hkpEntity* body = havok::EntityOf(*hit.rootCollidableB)) {
        Vec(surface.velocity) = SurfaceVelocity(body->motion, hit.contact.position);
        surface.plane.w -= Dot3(Vec(surface.plane), Vec(surface.velocity)) * timeTravelled;
        surface.priority = body->motion.type == havok::kMotionFixed       ? kFixedSurface
                           : body->motion.type == havok::kMotionKeyframed ? kKeyframedSurface
                                                                          : kDynamicSurface;
    }

    constexpr float kEpsilon = 1.1920929e-7f;
    if (surface.plane.w < -kEpsilon) {
        const float recoverySpeed = -(surface.plane.w * this->penetrationRecoverySpeed);
        Vec(surface.velocity) = _mm_add_ps(Scale(Vec(normal), recoverySpeed), Vec(surface.velocity));
        surface.plane.w = 0.0f;
    }
    return 0;  // nobody reads it
}

// sub_140ba0bb0  name: hkpCharacterProxy::entityRemovedCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkpEntityListener; Havok's name for it; CommonLib: EntityRemovedCallback)
// locals: src: GUESS (confidence: medium) (named from their use)
long long* hkpCharacterProxy::EntityRemovedCallback(hkpWorldObject* entity /* src: GUESS (medium) */, void* listener /* src: GUESS (medium) */) {
    SKD_FN(140ba0bb0);
    hkpCharacterProxy* proxy = (hkpCharacterProxy*)((char*)this - 0x10);  // `this` is the hkpEntityListener part
    int idx = 0;
    char* key = ((char*)((hkpCharacterProxy*)this) != (char*)0x10) ? (char*)((hkpCharacterProxy*)this) : (char*)0;
    hkpEntity_removeEntityListener((char*)entity, key, listener);
    long long cnt = entity->properties.size;
    long long* result;
    if (cnt > 0) {
        char* ent = *(char**)&entity->properties.data;
        long long i = 0;
        char* q = ent;
        bool have = false;
        while (i < cnt) {
            if (*(int*)q == 0x1310) {
                have = true;
                break;
            }
            ++i;
            q += 0x10;
        }
        if (have) {
            int j = 0;
            long long k = 0;
            long long triggerRef = 0;
            char* r = *(char**)&entity->properties.data;
            for (;;) {
                if (*(int*)r == 0x1310) {
                    triggerRef = ((Struct_hkpWorldObject_properties_data_el*)(*(char**)&entity->properties.data))[j].unk08;
                    break;
                }
                ++j;
                ++k;
                r += 0x10;
                if (k >= cnt) break;
            }
            if (proxy->overlappingTriggerVolumes.size <= 0) {
                idx = -1;
            } else {
                long long m = 0;
                long long* p = (long long*)proxy->overlappingTriggerVolumes.data;
                while (*p != triggerRef) {
                    ++idx;
                    ++m;
                    ++p;
                    if (m >= proxy->overlappingTriggerVolumes.size) {
                        idx = -1;
                        break;
                    }
                }
            }
            long long nc = --proxy->overlappingTriggerVolumes.size;
            result = (long long*)nc;
            if ((int)nc != idx) {
                long long* arr = (long long*)proxy->overlappingTriggerVolumes.data;
                result = (long long*)arr[nc];
                arr[(long long)idx] = (long long)result;
            }
            return result;
        }
    }
    {
        int lastSlot = (((Struct_140ba0bb0_a1_2*)((hkpCharacterProxy*)this))->manifoldCount) - 1;
        long long lastSlotWide = lastSlot;
        if (lastSlot >= 0) {
            long long off = (long long)lastSlot << 6;
            do {
                Struct_140ba0bb0_ent* ent = (Struct_140ba0bb0_ent*)((Struct_140ba0bb0_off*)((char*)off + (((Struct_140ba0bb0_a1_2*)((hkpCharacterProxy*)this))->manifold)))->collidable;
                char* obj = (ent->ownerType == 1) ? (char*)ent + ent->ownerOffset : (char*)0;
                if (obj == (char*)entity) {
                    long long nc = --(((Struct_140ba0bb0_a1_2*)((hkpCharacterProxy*)this))->manifoldCount);
                    if ((int)nc != lastSlot) {
                        long long base = (((Struct_140ba0bb0_a1_2*)((hkpCharacterProxy*)this))->manifold);
                        long long* d = (long long*)(off + base);
                        long long delta = (base + (nc << 6)) - (long long)d;
                        long long c8 = 8;
                        do {
                            *d = *(long long*)((char*)d + delta);
                            ++d;
                            --c8;
                        } while (c8);
                    }
                }
                --lastSlot;
                off -= 0x40;
                --lastSlotWide;
            } while (lastSlotWide >= 0);
        }
    }
    {
        long long n = proxy->bodies.size;
        result = (long long*)n;
        if ((int)n > 0) {
            long long m = 0;
            result = (long long*)proxy->bodies.data;
            while (*result != (long long)((char*)entity)) {
                ++idx;
                ++m;
                ++result;
                if (m >= proxy->bodies.size) return result;
            }
            if (idx != -1) {
                long long nc = --proxy->bodies.size;
                result = (long long*)nc;
                if ((int)nc != idx) {
                    long long* arr = (long long*)proxy->bodies.data;
                    result = (long long*)arr[nc];
                    arr[(long long)idx] = (long long)result;
                }
            }
        }
    }
    return result;
}

// sub_140ba0ff0  name: hkpCharacterProxy::processTriggerVolumes  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.728))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ba0ff0: drain tagged-pointer list against a1's child array, dispatching per-entry vtable hooks, then free the scratch buffer.
void hkpCharacterProxy::processTriggerVolumes(uintptr_t* volumes /* src: GUESS (medium) */, int volumeCount /* src: GUESS (medium) */) {
    SKD_FN(140ba0ff0);
    ArrData arr;
    int processed = 0;
    unsigned arrCap = 0x80000000u;
    int totalVolumes = volumeCount;
    uintptr_t taggedPtr;
    Struct_140ba0ff0_v9* volume;
    int idx;
    long long k;
    void** p;
    int rr;
    int last;
    int cnt;
    long long i;
    void** tab;
    char* o;
    arr.data = 0;
    arr.count = 0;
    arr.cap = 0x80000000u;
    if (volumeCount > 0) {
        for (;;) {
            taggedPtr = *volumes;
            if (!taggedPtr) goto L29;
            volume = (Struct_140ba0ff0_v9*)(taggedPtr & ~(uintptr_t)1);
            idx = 0;
            k = 0;
            if (this->overlappingTriggerVolumes.size <= 0) goto L7;
            p = (void**)this->overlappingTriggerVolumes.data;
            while (*p != (void*)volume) {
                idx++;
                k++;
                p++;
                if (k >= this->overlappingTriggerVolumes.size) goto L7;
            }
            if (k == -1) goto L7;
            last = --this->overlappingTriggerVolumes.size;
            if (last != idx) {
                ((void**)this->overlappingTriggerVolumes.data)[k] = ((void**)this->overlappingTriggerVolumes.data)[last];
                arrCap = arr.cap;
            }
            if ((*(unsigned char*)volumes & 1) == 0) {
                if (this)
                    ((void (*)(char* s, void* key))hkpEntity_removeEntityListener)(volume->rigidBody, (char*)((Struct_140ba0ff0_this*)this)->entityListener);
                else
                    ((void (*)(char* s, void* key))hkpEntity_removeEntityListener)(volume->rigidBody, 0);
                rr = 2;
                goto L26;
            }
            if (arr.count == (int)(arrCap & 0x3fffffffu))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &arr, 8);
            arr.data[arr.count] = (void*)volume;
            arr.count++;
            goto L27;
        L7:
            if (taggedPtr & 1) {
                if (arr.count == (int)(arrCap & 0x3fffffffu))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &arr, 8);
                arr.data[arr.count] = (void*)volume;
                arr.count++;
                if (this)
                    hkpEntity_addEntityListener(volume->rigidBody, (char*)((Struct_140ba0ff0_this*)this)->entityListener);
                else
                    hkpEntity_addEntityListener(volume->rigidBody, 0);
                rr = 1;
            } else {
                rr = 3;
            }
        L26:
            (*(void (**)(void*, char*, int))(*(char**)volume + 0x18))(volume, (char*)this, rr);
        L27:
            processed++;
            volumes++;
            if (processed >= totalVolumes) goto L29;
            arrCap = arr.cap;
        }
    }
L29:
    cnt = this->overlappingTriggerVolumes.size;
    for (i = 0; i < cnt; i++) {
        tab = (void**)this->overlappingTriggerVolumes.data;
        ((void (*)(char* s, void* key))hkpEntity_removeEntityListener)(((Struct_140ba0ff0_i*)tab[i])->rigidBody, (char*)((Struct_140ba0ff0_this*)this)->entityListener);
        tab = (void**)this->overlappingTriggerVolumes.data;
        o = (char*)tab[i];
        (*(void (**)(void*, char*, int))(*(char**)o + 0x18))(o, (char*)this, 2);
    }
    sub_140ba1a30((char*)&this->overlappingTriggerVolumes, (char*)&arr);
    arr.count = 0;
    if ((int)arr.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arr.data, (unsigned)(8 * arr.cap));
    }
}
