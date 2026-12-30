// name: `anonymous namespace'::ProcessDamageImpactsVisitor::operator()  // src: FO4_PDB (??RProcessDamageImpactsVisitor@?A0x91d23368@@QEAA?AW4ForEachResult@BSContainer@@PEAVbhkNPCollisionObject@@PEAUDamageImpactData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1406bb800: processes a collision hit event on a target TESObjectREFR (actor hit or HitData damage).
#include "types/Projectile.h"
#include "types/bhkCharacterController.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/AIProcess.h"
#include "types/NiAVObject.h"
#include "types/bhkRigidBody.h"
#include <intrin.h>
#include <stdint.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406bb800_hitActorBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bb800_hitActorBase {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406bb800_hitActorBase) == 0x158, "Struct_1406bb800_hitActorBase layout");
}

namespace {
// Struct_1406bb800_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406bb800_unk00 {
    unsigned char _pad_0[0x10];
    char* collidableObject;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1406bb800_unk00) == 0x18, "Struct_1406bb800_unk00 layout");
}

namespace {
// Struct_1406bb800_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406bb800_unk00_2 {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1406bb800_unk00_2) == 0x100, "Struct_1406bb800_unk00_2 layout");
}

namespace {
// Struct_1406bb800_hitRefHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bb800_hitRefHandle {
    unsigned char _pad_0[0x10];
    char* sceneObject;  // 10  src: GUESS (low) (field of bhkNiCollisionObject)
};
static_assert(sizeof(Struct_1406bb800_hitRefHandle) == 0x18, "Struct_1406bb800_hitRefHandle layout");
}

namespace {
// Struct_1406bb800_hitData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bb800_hitData {
    void* source;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1406bb800_hitData) == 0x8, "Struct_1406bb800_hitData layout");
}

namespace {
using P = char*;
}

extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" char* DAT_1431df300;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" unsigned long long bhkNiCollisionObject_Getbhk(char* self);  // 1403fca90
extern "C" float TESHavokUtilities_GetDamageForImpact(float a1, float a2);  // 140405310
extern "C" bool TESHavokUtilities_IsNonSelfDamagingThrownObject(char* self);  // 140405c30
extern "C" void Actor_HitMe(char* self, float* hd);  // 1406ca640
extern "C" char* AIProcess_GetCharController(AIProcess* self);  // 140722110
extern "C" void GrenadeProjectile_ReportCollision(NiAVObject* self, char* a2, void* a3, void* a4);  // 1407ec1f0
extern "C" void HitData_ctor_ef7d0(char* self);  // 1407ef7d0
extern "C" void HitData_ctor_ef9e0(char* self);  // 1407ef9e0
extern "C" void HitData_InitializeImpactData(char* hd, TESObjectREFR* target, char* source, float mag, void* event);  // 1407f0330
extern "C" float bhkRigidBody_GetInverseMass(char* self);  // 140b4f4b0

namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* refObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

struct HitDataScope {
    union {
        char buf[0x90];
        struct {
            char pad[0x50];
            float totalDamage;
        };
    };
    __forceinline HitDataScope() {
        HitData_ctor_ef7d0(buf);
    }
    __forceinline ~HitDataScope() {
        HitData_ctor_ef9e0(buf);
    }
};

}  // namespace

extern "C" int sub_1406bb800(Struct_1406bb800_hitData* sourceRef /* src: GUESS (medium) */, bhkRigidBody* unusedArg /* src: GUESS (high) */, Struct_1406bb800_hitData* hitData /* src: GUESS (medium) */) {
    (void)((void*)unusedArg);
    bhkCharacterController* hitShape = nullptr;  // src: GUESS (low)
    NiAVObject* hitRef;  // src: GUESS (low)
    Struct_1406bb800_hitRefHandle* hitRefHandle;  // src: GUESS (low)
    if (hitData->source && (hitRefHandle = (Struct_1406bb800_hitRefHandle*)bhkNiCollisionObject_Getbhk(((Struct_1406bb800_unk00*)hitData->source)->collidableObject)) != 0)
        hitRef = (NiAVObject*)hitRefHandle->sceneObject;
    else
        hitRef = nullptr;

    RefGuard targetGuard;  // src: GUESS (medium)
    unsigned ownerHandle = g_pPlayer->grabbedObject;  // src: GUESS (low)
    RefGuard handleGuard;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&ownerHandle, &handleGuard.p);

    TESObjectREFR* targetRef;  // src: GUESS (medium) [retyped targetRef -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    if (hitRef && (targetRef = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D((char*)hitRef)) != nullptr) {
        _InterlockedIncrement((volatile long*)&targetRef->_refCount);
        targetGuard.p = (char*)targetRef;
        if ((char*)targetRef != handleGuard.p) {
            NiAVObject* targetActor = (NiAVObject*)targetRef->AsProjectile();  // src: GUESS (low)
            if (targetActor) {
                if (((Projectile*)targetActor)->IsGrenadeProjectile()) {  // class: GUESS (confidence: medium) (read, not recorded)
                    float hitPos[4];  // src: GUESS (low)
                    float hitDir[4];  // src: GUESS (low)
                    float* hitFloats = (float*)hitData;  // src: GUESS (low)
                    hitPos[0] = hitFloats[5];
                    hitPos[1] = hitFloats[6];
                    hitPos[2] = hitFloats[7];
                    hitDir[0] = hitFloats[2];
                    hitDir[1] = hitFloats[3];
                    hitDir[2] = hitFloats[4];
                    AIProcess* sourceNode = (AIProcess*)((Struct_1406bb800_unk00_2*)sourceRef->source)->currentProcess;  // src: GUESS (low)
                    if (sourceNode)
                        hitShape = (bhkCharacterController*)AIProcess_GetCharController(sourceNode);
                    GrenadeProjectile_ReportCollision(targetActor, (char*)hitShape, hitDir, hitPos);
                }
            } else if ((char*)sourceRef->source != TESObjectREFR_pPlayerRefr || !TESHavokUtilities_IsNonSelfDamagingThrownObject((char*)hitData->source)) {
                float* hitFloats = (float*)hitData;  // src: GUESS (low)
                float x = hitFloats[8];  // src: GUESS (low)
                float y = hitFloats[9];  // src: GUESS (low)
                float z = hitFloats[10];  // src: GUESS (low)
                float lenSq = (x * x + y * y) + z * z;  // src: GUESS (low)
                float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (low)
                Struct_1406bb800_hitActorBase* hitActorBase = (Struct_1406bb800_hitActorBase*)((Struct_1406bb800_unk00*)hitData->source)->collidableObject;  // src: GUESS (low)
                float mass = hitActorBase ? bhkRigidBody_GetInverseMass((char*)&hitActorBase->motion) : 0.0f;  // src: GUESS (low)
                float mag = TESHavokUtilities_GetDamageForImpact(mass, len);  // src: GUESS (medium)
                HitDataScope hd;
                HitData_InitializeImpactData(hd.buf, targetRef, (char*)sourceRef->source, mag, hitData);
                if (hd.totalDamage > 0.0f)
                    Actor_HitMe((char*)sourceRef->source, (float*)hd.buf);
            }
        }
    }
    return 1;
}
