// CombatApproachTargetSpeedController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatApproachTargetSpeedController.h
#include "types/IMovementQueryPathFollowing.h"
#include "types/MovementControllerNPC.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/NiRefObject.h"
#include "types/CombatApproachTargetSpeedController.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408edf60_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408edf60_actor {
    unsigned char _pad_0[0xC0];
    unsigned char movementState[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408edf60_actor) == 0xC8, "Struct_1408edf60_actor layout");
}

namespace {
// Struct_1408edf60_unkWrapper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408edf60_unkWrapper {
    void* movementController;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408edf60_unkWrapper) == 0x8, "Struct_1408edf60_unkWrapper layout");
}

extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(void* a, void* b);  // 14086a730
extern "C" bool CombatNavmeshSearchT_IsTargetBehindDirection(float* self, float* target);  // 14086a870
extern "C" bool CombatUtilities_IsStaggeredOrRecoiling(void* a1);  // 14086aa30
extern "C" float CombatUtilities_CalculateVelocityAngle(float* a1, float* a2);  // 14086ab30
extern "C" float CombatUtilities_CalculateAttackRange(char* a1, char* a2);  // 14086b240
extern "C" void CombatPath_SetNormalizedSpeed(int* self, float a2);  // 1408d96b0
extern "C" void CombatPath_SetAccelerationDecelerationMult(int* self, float accelScale, float decelScale);  // 1408d9950
extern "C" float CombatPath_CalculateSpeed_d9b80(void* self, int idx);  // 1408d9b80
extern "C" float InterpolateTwoSegmentClamped(float a1, float rangeStart, float midX, float rangeEnd, float startY, float midY, float endY);  // 1408f1c10
extern "C" float IMovementState_NormalizeSpeed(void* self, double a2);  // 1411d6a50
extern "C" float DAT_1417e2820;
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_1418121c8;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a3d60;
extern "C" float DAT_1420a3e68;
extern "C" float DAT_1420a3e80;
extern "C" float DAT_1420a3e98;
extern "C" float DAT_1420a3eb0;
extern "C" float DAT_1420a3ec8;
extern "C" float DAT_1420a3ee0;
extern "C" float DAT_1420a3ef8;
extern "C" unsigned char DAT_1420b9fe0;
extern "C" float DAT_14324430c;
extern "C" char DAT_143350950[];
namespace {

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = p + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};

struct Vec3 {
    float x;
    float y;
    float z;
};

}
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_SaveGame();  // 140854f80
namespace {
struct RefRel {
    char* p;  // src: GUESS (low)
    __forceinline ~RefRel() {
        if (p) {
            long r = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);  // src: GUESS (medium)
            if (((r - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void CombatObject_LoadGame();  // 140854f90
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, long long ref);  // 14017e4b0
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" int DAT_14219e55c;
extern "C" char DAT_1420df628[];
extern "C" char DAT_1420db9f8[];
namespace {
// Struct_1408f07b0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f07b0_tls {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408f07b0_tls) == 0x2A10, "Struct_1408f07b0_tls layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143255a24;
extern "C" unsigned DAT_143255a20;
extern "C" char str_14196b678[];
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_140888750  name: CombatApproachTargetSpeedController::~CombatApproachTargetSpeedController  // src: GUESS (confidence: high) (scalar deleting dtor, sub_140888750 description)
// sub_140888750: scalar deleting destructor (base dtor, optional sized delete when flags&1), returns this.
CombatApproachTargetSpeedController* CombatApproachTargetSpeedController::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140888750);
    NiRefObject_dtor_54f30(this);
    // bit 0 requests the sized delete path (0x30 bytes)
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1408edf60  name: CombatApproachTargetSpeedController::Update  // src: LE_MAP (?Update@CombatApproachTargetSpeedController@@UAEXPAVCombatPath@@@Z, matched by vtable slot 0x5 of CombatApproachTargetSpeedController)
// sub_1408edf60: updates actor movement speed and state flags from target distance and direction
void CombatApproachTargetSpeedController::Update(int* moveData /* src: GUESS (low) */) {
    SKD_FN(1408edf60);
    if (AITimer_fTimer - this->updateTimerStart <= this->updateTimerDelay)
        return;

    unsigned int h = moveData[4];  // src: GUESS (medium)
    RefPtr actorRef;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &actorRef.p);

    RefPtr targetRef;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->refHandle, &targetRef.p);

    Actor* target = (Actor*)targetRef.p;  // src: GUESS (medium)
    TESObjectREFR* actor = (TESObjectREFR*)(actorRef.p);  // src: GUESS (medium)
    if (actor && target) {
        Struct_1408edf60_unkWrapper* unkWrapper = (Struct_1408edf60_unkWrapper*)Actor_QMovementControllerNPC((char*)actor);  // src: GUESS (low)
        IMovementControllerRegisterInterface* unkObj = (IMovementControllerRegisterInterface*)unkWrapper->movementController;  // src: GUESS (low)
        char* subObj = (char*)unkObj->GetInterface_3(IMovementQueryPathFollowing_TypeString);  // src: GUESS (low)
        if (subObj && moveData[5] != 1) {
            ((void (*)(char*, char*))(*(const IMovementQueryPathFollowing_vtbl**)subObj)->GetDistanceToCurrentGoal)(subObj, (char*)&this->distanceToGoal);
        }

        float distSq = CombatUtilities_CalculateDistanceSquared_6a730(actor, target);  // src: GUESS (medium)
        float minDist = this->distanceToGoal;  // src: GUESS (medium)
        float minDistSq = minDist * minDist;  // src: GUESS (medium)
        float effDistSq = minDistSq > distSq ? minDistSq : distSq;  // src: GUESS (medium)

        bool isRunning = false;  // src: GUESS (medium)
        bool isSlowing = false;  // src: GUESS (medium)
        float speed = 0.0f;  // src: GUESS (medium)

        float maxDist = this->fullSpeedDistance;  // src: GUESS (medium)
        if (effDistSq > maxDist * maxDist || CombatUtilities_IsStaggeredOrRecoiling(target)) {
            speed = CombatPath_CalculateSpeed_d9b80(actor, this->maxSpeedType);
            isRunning = true;
        } else {
            Vec3 vel = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
            target->Actor::GetLinearVelocity(&vel);

            float* targetPos = &target->data.location.x;  // src: GUESS (medium)
            float tz = targetPos[2];  // src: GUESS (medium)
            float predZ = tz + vel.z;  // src: GUESS (medium)
            float ty = targetPos[1];  // src: GUESS (medium)
            float predY = ty + vel.y;  // src: GUESS (medium)
            float tx = targetPos[0] + vel.x;  // src: GUESS (medium)

            float dz = predZ - actor->data.location.z;  // src: GUESS (medium)
            float dy = predY - actor->data.location.y;  // src: GUESS (medium)
            float dx = tx - actor->data.location.x;  // src: GUESS (medium)

            float lenSq = dx * dx + dy * dy + dz * dz;  // src: GUESS (medium)
            float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium)
            float nx, ny, nz;  // src: GUESS (medium)
            if (len > kFloat_1em6_copy2) {
                float invLen = kFloat_1_copy10 / len;  // src: GUESS (medium)
                nx = invLen * dx;
                ny = invLen * dy;
                nz = invLen * dz;
            } else {
                nx = 0.0f;
                ny = 0.0f;
                nz = 0.0f;
            }

            float projVel = (tx - targetPos[0]) * nx + (predY - ty) * ny + (predZ - tz) * nz;  // src: GUESS (medium)
            if (projVel < 0.0f)
                projVel = 0.0f;

            float baseSpeed = CombatPath_CalculateSpeed_d9b80(actor, moveData[7]);  // src: GUESS (medium)
            float maxSpeed = CombatPath_CalculateSpeed_d9b80(actor, this->maxSpeedType);  // src: GUESS (medium)
            speed = baseSpeed + projVel;

            float threshold = fCombatApproachTargetSlowdownDistance + this->slowdownRange;  // src: GUESS (medium)
            float thresholdSq = threshold * threshold;  // src: GUESS (medium)
            if (distSq < thresholdSq) {
                float angle = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(CombatUtilities_CalculateVelocityAngle((float*)actor, targetPos)), kMask_AllA));  // src: GUESS (medium)
                if (angle < fCombatApproachTargetSlowdownVelocityAngle * kFloat_0p01745329) {
                    float walkSpeed = CombatPath_CalculateSpeed_d9b80(actor, 0);  // src: GUESS (medium)
                    baseSpeed = walkSpeed > projVel ? walkSpeed : projVel;
                    isSlowing = true;
                }
                if (speed >= maxSpeed)
                    speed = maxSpeed;

                float innerDist = this->slowdownRange;  // src: GUESS (medium)
                speed = InterpolateTwoSegmentClamped(
                    distSq,
                    0.0f,
                    innerDist * innerDist,
                    thresholdSq,
                    baseSpeed * kFloat_0p5_copy3,
                    baseSpeed,
                    speed);
            } else {
                if (speed > maxSpeed) {
                    speed = maxSpeed;
                    isRunning = true;
                }
            }
        }

        float normSpeed = IMovementState_NormalizeSpeed(((Struct_1408edf60_actor*)actor)->movementState, _mm_cvtsd_f64(_mm_castps_pd(_mm_set_ss(speed))));  // src: GUESS (medium)
        CombatPath_SetNormalizedSpeed(moveData, normSpeed);

        bool flag = false;  // src: GUESS (medium)
        if (isRunning && this->maxSpeedType == 4 && bCombatPathSprinting_Combat != 0) {
            float d = CombatUtilities_CalculateAttackRange((char*)actor, (char*)target);  // src: GUESS (medium)
            float offset = CombatNavmeshSearchT_IsTargetBehindDirection((float*)target, (float*)&actor->data.location) ? fCombatApproachTargetSprintStopMovingRange : fCombatApproachTargetSprintStopRange;  // src: GUESS (medium)
            float total = d + offset;  // src: GUESS (medium)
            flag = effDistSq > total * total;
        }

        Struct_1408edf60_unkWrapper* unkWrapper2 = (Struct_1408edf60_unkWrapper*)Actor_QMovementControllerNPC((char*)actor);  // src: GUESS (low)
        MovementControllerNPC* unkObj2 = (MovementControllerNPC*)unkWrapper2->movementController;  // src: GUESS (low)
        unkObj2->SetSprinting(flag);

        unsigned char curBit = *(unsigned char*)&this->isSlowingDown & 1;  // src: GUESS (medium)
        if ((unsigned char)isSlowing != curBit) {
            float mult;  // src: GUESS (medium)
            if (isSlowing) {
                this->isSlowingDown |= 1u;
                mult = fCombatApproachTargetSlowdownDecelerationMult;
            } else {
                this->isSlowingDown &= ~1u;
                mult = fCombatPathingDecelerationMult;
            }
            CombatPath_SetAccelerationDecelerationMult(moveData, kFloat_Neg1, mult);
        }
    }

    float nextDelay = (*(unsigned char*)&this->isSlowingDown & 1) ? fCombatApproachTargetSlowdownUpdateTime : fCombatApproachTargetUpdateTime;  // src: GUESS (medium)
    this->updateTimerStart = AITimer_fTimer;
    this->updateTimerDelay = nextDelay;
}

// sub_1408ee3f0  name: CombatApproachTargetSpeedController::SaveGame  // src: LE_MAP (?SaveGame@CombatApproachTargetSpeedController@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatApproachTargetSpeedController)
// sub_1408ee3f0: reads a1+0x10 key, fetches ref-counted object via sub_14018ff80, emits fields to stream a2, tail-calls sub_140736e90.
void CombatApproachTargetSpeedController::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1408ee3f0);
    unsigned handle;  // src: GUESS (medium)
    TESObjectREFR* object;  // src: GUESS (medium)
    CombatObject_SaveGame();
    handle = this->refHandle;
    object = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, (char**)&object);
    {
        RefRel g;  // src: GUESS (medium) (scoped guard releasing the fetched object)
        g.p = (char*)object;
        stream->WriteTag3((unsigned long long)object);
    }
    stream->SaveDataEndian(&this->slowdownRange, 4u);
    stream->SaveDataEndian(&this->fullSpeedDistance, 4u);
    stream->SaveDataEndian(&this->distanceToGoal, 4u);
    stream->SaveDataEndian(&this->isSlowingDown, 4u);
    stream->SaveDataEndian(&this->maxSpeedType, 4u);
    AITimer_SaveGame(&this->updateTimerStart, stream);
}

// sub_1408ee510  name: CombatApproachTargetSpeedController::LoadGame  // src: LE_MAP (?LoadGame@CombatApproachTargetSpeedController@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatApproachTargetSpeedController)
// Reads a form ID from the stream, resolves it to an Actor base value, stores five 4-byte fields, then tail-calls sub_140736f20.
void CombatApproachTargetSpeedController::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408ee510);
    unsigned formId;  // src: GUESS (high)
    unsigned recordValue;  // src: GUESS (medium)
    unsigned value;  // src: GUESS (medium)
    Actor* castObj;  // src: GUESS (medium)
    CombatObject_LoadGame();
    formId = 0;
    stream->ReadTag3((int*)&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    castObj = (Actor*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);
    // Fall back to the global default when the cast fails or the type bits are set.
    if (!castObj || (castObj->_refCount & 0x3FF) != 0) {
        BSPointerHandleManager_GetHandle(&recordValue, (long long)castObj);
        value = recordValue;
    } else {
        value = BSUntypedPointerHandle_16_10_hNull;
    }
    this->refHandle = value;
    stream->LoadDataEndian(&this->slowdownRange, 4u);
    stream->LoadDataEndian(&this->fullSpeedDistance, 4u);
    stream->LoadDataEndian(&this->distanceToGoal, 4u);
    stream->LoadDataEndian(&this->isSlowingDown, 4u);
    stream->LoadDataEndian(&this->maxSpeedType, 4u);
    AITimer_LoadGame(&this->updateTimerStart, stream);
}

// sub_1408f07b0  name: CombatApproachTargetSpeedController::GetObjectType  // src: LE_MAP (?GetObjectType@CombatApproachTargetSpeedController@@UBEIXZ, matched by vtable slot 0x2 of CombatApproachTargetSpeedController)
// Lazy-init getter: returns cached id for "ApproachTargetSpeedController" (TLS slot check + Init_thread guard).
unsigned CombatApproachTargetSpeedController::GetObjectType_1408f07b0() {
    SKD_FN(1408f07b0);
    try {
        // Per-thread TLS block for this module; +0x2a08 holds the thread's init epoch.
        Struct_1408f07b0_tls* tls = (Struct_1408f07b0_tls*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
        if (CombatApproachTargetSpeedController_GetObjectType_f07b0_guard <= tls->initThreadEpoch)
            return CombatApproachTargetSpeedController_GetObjectType_f07b0_static_int;
        crt_Init_thread_header(&CombatApproachTargetSpeedController_GetObjectType_f07b0_guard);
        if (CombatApproachTargetSpeedController_GetObjectType_f07b0_guard != -1)
            return CombatApproachTargetSpeedController_GetObjectType_f07b0_static_int;
        CombatApproachTargetSpeedController_GetObjectType_f07b0_static_int = BSCRC32_Hash(str_ApproachTargetSpeedController);
        crt_Init_thread_footer(&CombatApproachTargetSpeedController_GetObjectType_f07b0_guard);
        return CombatApproachTargetSpeedController_GetObjectType_f07b0_static_int;
    } catch (...) {
        throw;
    }
}
