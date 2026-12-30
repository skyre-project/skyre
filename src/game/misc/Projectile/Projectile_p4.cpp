// Projectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Projectile.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with Projectile.cpp.
#include "types/TESObjectWEAP.h"
#include "types/TESBoundObject.h"
#include "types/MagicItem.h"
#include "types/NiRefObject.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/MagicCaster.h"
#include "types/Projectile.h"
#include "tag_ref28_spin_release.h"
#include "types/bhkRefObject.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_Projectile_data_objectReference: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Projectile_data_objectReference {
    unsigned char _pad_0[0x100];
    char* unk100;  // 100
};
}

namespace {
// Struct_140801310_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140801310_b {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1407ff810_buf: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1407ff810_buf {
    unsigned char _pad_0[0x24];
    unsigned char x[0x4];           // 24  src: GUESS (medium)
    float y;                        // 28  src: GUESS (medium)
    float z;                        // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ff810_buf) == 0x30, "Struct_1407ff810_buf layout");
}

namespace {
// Struct_140801310_eventSource: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140801310_eventSource {
    unsigned char _pad_0[0x5D8];
    unsigned char unk5D8[0x8];  // 5D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140801310_eventSource) == 0x5E0, "Struct_140801310_eventSource layout");
}

// Opaque_140800e00_hitData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140800e00_hitData;

namespace {
// Struct_140801310_fx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140801310_fx {
    unsigned char _pad_0[0x38];
    unsigned char flags;  // 38  src: GUESS (low)
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140801310_fx) == 0x40, "Struct_140801310_fx layout");
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
extern "C" bool Actor_WouldSpellKill(TESObjectREFR*, void*, void*, unsigned, float*, float*, bool);  // 1406d7160
extern "C" float CombatFormulas_GetDeathForce(float, bool);  // 14041fc60
extern "C" void AIProcess_SetDeathForce(void*, float);  // 1406ff210
extern "C" void AIProcess_SetDeathForceDirection(void*, void*);  // 1406ff270
extern "C" long long MagicCaster_FindTargets_cbd90(MagicCaster*, void*, Projectile*, TESObjectREFR*, float, float, bool, bool);  // 1405cbd90
extern "C" float DAT_1420a75c8;
extern "C" int DAT_14219e55c;
extern "C" void BSTEventSource_Event_SendEvent_d1330(void*, void*);  // 1406d1330
namespace {
static __forceinline void rel(char* o) {
    char* s = o + 0x20;
    if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)s)->_refCount, -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)s)->DeleteThis();
}
struct Hold {
    char* p;
    __forceinline Hold() : p(0) {}
    __forceinline ~Hold() {
        if (p) rel(p);
    }
};
struct Evt {
    char* a;
    char* b;
    int x;
    int y;
    unsigned char fl;
    __forceinline ~Evt() {
        if (b) rel(b);
        if (a) rel(a);
    }
};
}
extern "C" float acosf_a98fa(float);  // 1415a98fa
extern "C" void bhkRefObject_ExportTransformToWorld(bhkRefObject*, void*);  // 140805070
static __forceinline float fsq(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }

// sub_1408010c0  name: Projectile::CastSpell  // src: FO4_PDB (order: between 1408009c0 and 140803940; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 604, here 584)
// sub_1408010c0 -- if the owner is a type-0x3E form in a particular state, look up the target
// handle, run the collision/hit test sub_1406d7160 and either apply a knock via sub_1406cecb0 or
// adjust the target's controller; then forward to the common handler sub_1405cbd90.
long long Projectile::CastSpell(TESObjectREFR* owner /* src: GUESS (medium) */, Opaque_140800e00_hitData* context /* src: GUESS (low) */, float hitHeight /* src: GUESS (low) */, float hitRadius /* src: GUESS (low) */) {
    SKD_FN(1408010c0);
    MagicCaster* caster = this->DetermineMagicCaster();  // src: GUESS (medium) -- caster from the projectile
    if (!caster) return (long long)caster;
    if (owner) {
        Actor* ownerForm = (Actor*)((owner->formType == 0x3e) ? ((char*)owner) : 0);  // src: GUESS (medium) -- type-0x3E owner
        if (ownerForm &&
            this->spell->GetDelivery() == 2 &&
            this->spell->GetCastingType() == 1) {
            int shooterHandle = this->shooter;  // src: GUESS (high) -- shooter handle
            RefP28 targetHolder;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, &targetHolder.p);
            Actor* target = (Actor*)targetHolder.p;  // src: GUESS (medium) -- resolved target
            Actor* targetForm = 0;  // src: GUESS (medium) -- target if type 0x3E
            if (target && (char)target->formType == 0x3e) targetForm = target;
            unsigned maxFloatBits = 0x7F7FFFFFu;  // src: GUESS (medium) -- FLT_MAX bit pattern
            float dist = *(float*)&maxFloatBits;
            float hitParam = 0.0f;  // src: GUESS (low)
            bool hitFound = Actor_WouldSpellKill(ownerForm, targetForm, this->spell, (this->flags >> 28) & 1, &dist, &hitParam, false);  // src: GUESS (medium)
            if (dist == 0.0f) {
                if (ownerForm->IsDead(false)) {
                    ownerForm->DoWeaponKillForce(targetForm, hitParam, fDeathForceSpellImpactMult, (float*)&this->velocity, (float*)context, true, 0);
                } else if (hitFound) {
                    AIProcess* controller = ownerForm->currentProcess;  // src: GUESS (medium) -- owner's AI process
                    if (controller) {
                        float speedFactor = fDeathForceSpellImpactMult;  // src: GUESS (low)
                        float scaledParam = CombatFormulas_GetDeathForce(hitParam, true);  // src: GUESS (low)
                        AIProcess_SetDeathForce(controller, scaledParam * speedFactor);
                        AIProcess_SetDeathForceDirection(controller, &this->velocity);
                    }
                }
            }
        }
    }
    return MagicCaster_FindTargets_cbd90(caster, context, this, owner, hitHeight, hitRadius, false, false);
}

// sub_140801310  name: Projectile::CheckTriggerBox  // src: FO4_PDB (order: between 1408009c0 and 140803940; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 389, here 490)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140801310 -- validate that projectile can act on target (hitKind), then post a 0x18-byte
// event record (target ref, looked-up handle ref, two ids, flags) to the global queue at +0x5d8.
bool Projectile::CheckTriggerBox(TESObjectREFR* target /* src: GUESS (high) */, int hitKind /* src: GUESS (low) */) {
    SKD_FN(140801310);
    if (!target) return false;
    Projectile* targetActor = (Projectile*)(char*)target->AsProjectile();  // src: GUESS (low) actor from target vfunc
    Struct_140801310_fx* fx;
    if (targetActor && (fx = (Struct_140801310_fx*)(((Struct_Projectile_data_objectReference*)targetActor->data.objectReference)->unk100)) != 0 && (fx->flags & 1)) {
        targetActor->OnTriggerEnter();
    } else if (hitKind != 0xc && (unsigned)(hitKind - 0x17) > 1) {
        return false;
    }
    int id = 0;
    if (!target->VisitRef(this)) return false;
    TESObjectWEAP* o = (TESObjectWEAP*)((char*)this->weaponSource);
    if ((char*)o || (o = (TESObjectWEAP*)((char*)this->spell)) != 0) id = o->formID;
    int* kp = (int*)this->GetActorCause();
    int key = kp ? *kp : BSUntypedPointerHandle_16_10_hNull;
    Hold ref;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&key, &ref.p);
    _InterlockedIncrement((volatile long*)&target->_refCount);
    Hold self;
    self.p = (char*)target;
    int projectileFormId = this->data.objectReference->formID;
    Struct_140801310_eventSource* eventSource = (Struct_140801310_eventSource*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) ScriptEventSourceHolder singleton
    Evt hitEvent;  // src: GUESS (medium) 0x18-byte queue record
    _InterlockedIncrement((volatile long*)&target->_refCount);
    hitEvent.a = (char*)target;
    hitEvent.b = ref.p;
    if (hitEvent.b) _InterlockedIncrement((volatile long*)&((Struct_140801310_b*)hitEvent.b)->refCount[0]);
    hitEvent.x = id;
    hitEvent.y = projectileFormId;
    hitEvent.fl &= 0xF0;
    BSTEventSource_Event_SendEvent_d1330(&eventSource->unk5D8, &hitEvent);
    return true;
}

// sub_1407ff810  name: Projectile::UpdatePitchForGravity  // src: GUESS (confidence: medium) (applies gravity drop to velocity, law-of-cosines pitch angle clamped to about ±89°, then sets pitch )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407ff810 -- per-frame pitch update for an actor/projectile: scale the velocity vector by dt,
// derive a pitch correction from the law-of-cosines angle and clamp, then re-seat the node
// under the object's lock.
void Projectile::UpdatePitchForGravity(float dt /* src: GUESS (medium) */) {
    SKD_FN(1407ff810);
    bool noFlag = (((int)this->flags) >= 0);  // src: GUESS (medium)
    float ang = 0.0f;  // src: GUESS (medium)
    float v[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    this->GetLinearVelocity(v);  // slot 086 = GetLinearVelocity
    float vz = v[2] * dt;  // src: GUESS (medium)
    float vy = v[1] * dt;  // src: GUESS (medium)
    float vx = v[0] * dt;  // src: GUESS (medium)
    float m = this->GetGravity();  // src: GUESS (low) [retyped vcall Projectile (CLASS MODE slot 0B5, `GetGravity`): GUESS (confidence: medium), read off the code]
    if (m != 0.0f) {
        float s = dt * 686.37866f * m;  // src: GUESS (low)
        this->linearVelocity.z = this->linearVelocity.z - s;
        float xy = vx * vx + vy * vy;  // src: GUESS (low)
        float startSq = vz * vz + xy;  // src: GUESS (low)
        float dz = vz - s;  // src: GUESS (low)
        float endSq = dz * dz + xy;  // src: GUESS (low)
        float c = (s * s - startSq - endSq) / (fsq(startSq) * -2.0f * fsq(endSq));  // src: GUESS (medium)
        if (c > -1.0f) {
            if (c < 1.0f) ang = acosf_a98fa(c);
        } else {
            ang = 3.1415927f;
        }
        float t = this->data.angle.x + ang;  // src: GUESS (medium)
        if (t < -1.5533431f)
            t = -1.5533431f;
        else if (t > 1.5533431f)
            t = 1.5533431f;
        this->SetAngleOnReferenceX(t);
    }
    if (noFlag) this->flags |= 0x80000000u;
    SpinG lk((char*)&this->phantomLock);  // src: GUESS (medium)  -- object lock held while re-seating the node
    bhkRefObject* n = this->collisionObject;  // src: GUESS (low)
    if (n) {
        char buf[0x30];  // src: GUESS (low)
        float pos[3];  // src: GUESS (medium)
        *(long long*)&((Struct_1407ff810_buf*)buf)->x[0] = 0;
        ((Struct_1407ff810_buf*)buf)->z = 0.0f;
        bhkRefObject_ExportTransformToWorld(n, buf);
        float base[3] = {*(float*)&((Struct_1407ff810_buf*)buf)->x[0], ((Struct_1407ff810_buf*)buf)->y, ((Struct_1407ff810_buf*)buf)->z};  // src: GUESS (low)
        pos[0] = vx + base[0];
        pos[1] = base[1] + vy;
        pos[2] = base[2] + vz;
        this->Move(base, pos);
    }
}
