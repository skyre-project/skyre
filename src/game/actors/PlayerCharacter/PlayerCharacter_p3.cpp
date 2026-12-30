// PlayerCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCharacter.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with PlayerCharacter.cpp.
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "polymorphic_object.h"
#include <windows.h>
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "ref_release.h"
#include "field_vcall_ref_extra_handle.h"
#include <stdint.h>
#include <stddef.h>
#include "types/MenuTopicManager.h"
#include "types/PlayerCamera.h"
#include <string.h>
#include <math.h>
#include <new>
#include "field_vcall_fixed_strings_ref.h"
#include "types/ProcessLists.h"
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" float DAT_14324430c;
extern "C" float DAT_1420b7368;
extern "C" unsigned DAT_143244cd0;
extern "C" volatile long DAT_143244cd4;
extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
extern "C" char DAT_1417f4248[];
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" float NiPoint3_GetUnclampedZAngleFromVector(void* v);  // 140edbe70
extern "C" __m128 sincosf_a8050(float angle);  // 1415a8050
namespace {
struct Sample {
    float x, y, z, t;
};
}
#pragma comment(linker, "/alternatename:alt_140301090=sub_140301090")
extern "C" TESObjectREFR* MenuTopicManager_GetActorIsInDialogue(char* self);  // 1405f06c0
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" float crt_fmodf(float x, float y);  // 1415a988e
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" char DAT_1420b763c[];
extern "C" PlayerCamera* DAT_1431a5478;
namespace {
// Struct_140756950_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140756950_self {
    unsigned char _pad_0[0xC0];
    unsigned char actorState[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140756950_self) == 0xC8, "Struct_140756950_self layout");
}
struct PlayerCharacter;
extern "C" extern void* DAT_143254a78;
extern "C" extern ProcessLists* DAT_14219e570;
extern "C" extern PlayerCharacter* DAT_143230778;
extern "C" float CombatManager_GetStealthPoints(void*, void*);  // 140852450
extern "C" bool Actor_IsMoving(void*);  // 1406aefa0
extern "C" bool ActorState_DoGetMoveModeBits(void*, int);  // 1406e1530
extern "C" bool Actor_IsOnHorse(void*);  // 140285a30
extern "C" float GamePlayFormulas_GetSneakPerSecondSkillUsage(int);  // 140421800
extern "C" void UIMessageQueue_PostHUDMessage(unsigned, bool);  // 140935340
struct Obj;
struct ObjVtbl;
struct Obj {
    ObjVtbl* vt;
};
struct ObjVtbl {
    char pad[0x718];
    bool (*isFlagA)(Obj*);
    char pad2[0x7b8 - 0x718 - 8];
    void (*fire)(Obj*, int, float, int, int);
};

// sub_140748750  name: PlayerCharacter::GetLinearVelocity  // src: COMMONLIB (vtable slot 0x86: void GetLinearVelocity(NiPoint3& a_velocity) const override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140748750 -- PlayerCharacter: predicted movement (used by NPCs leading the player): at most every DAT_1420b7368
// seconds of game time (+0xae0 = last update), under the recursive lock DAT_143244cd0/cd4, the current velocity
// (sub_140677190) is projected onto the mean of the samples in the history (+0x520, count +0x530; {x, y, z, time}) that
// point the same way, and when those samples turn on average faster than 5 degrees per second (heading of successive
// samples, sub_140edbe70, wrapped to (-pi, pi], halved and clamped to +-pi/2) the projection is rotated by that turn.
// The result is cached at +0x4a0 and copied to *out. An unwritten trap stub until 2026-11-12 (melee fight).
void PlayerCharacter::GetLinearVelocity(float* out) {
    SKD_FN(140748750);
    if (AITimer_fTimer - this->cachedVelocityTimeStamp.timeStamp > fPlayerVelocityCacheTime) {
        BSRecursiveLock_Lock(&g_PlayerCharacter_data, 1);
        float vel[3] = {0.0f, 0.0f, 0.0f};
        this->Actor::GetLinearVelocity(vel);
        float vx = vel[0], vy = vel[1], vz = vel[2];
        float len2 = (vy * vy + vx * vx) + vz * vz;
        if (len2 >= 0.000099999997f) {
            float sx = NiPoint3_ZERO, sy = g_HighProcessData_ctor_float, sz = g_HighProcessData_ctor_float_2;
            float turn = 0.0f;
            unsigned turns = 0;
            Sample prev = {NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2, *(float*)kFloat_NegMax};
            Sample* it = (*(clib::BSTArray<uint32_t>*)(&this->velocityArray.capacity)).capacity ? (Sample*)this->velocityArray.data : 0;
            for (;; ++it) {
                unsigned n = (*(clib::BSTArray<uint32_t>*)(&this->velocityArray.capacity)).capacity;
                Sample* end = n ? (Sample*)this->velocityArray.data + n : 0;
                if (it == end)
                    break;
                if (!((vy * it->y + it->x * vx) + vz * it->z > 0.0f))
                    continue;
                sx = sx + it->x;
                sy = sy + it->y;
                sz = sz + it->z;
                if (prev.t != *(float*)kFloat_NegMax) {
                    float prevHeading = NiPoint3_GetUnclampedZAngleFromVector(&prev.x);
                    float d = NiPoint3_GetUnclampedZAngleFromVector(&it->x) - prevHeading;
                    float dt = it->t - prev.t;
                    if (d != 0.0f) {
                        if (d >= 0.0f) {
                            if (d > 3.1415927f)
                                d = 6.2831855f - d;
                        } else if (!(d > -3.1415927f)) {
                            d = d + 6.2831855f;
                        }
                    }
                    float r = d / dt * 0.5f;
                    r = r > -1.5707964f ? r : -1.5707964f;
                    r = r < 1.5707964f ? r : 1.5707964f;
                    turn = turn + r;
                    ++turns;
                    vx = vel[0];
                    vy = vel[1];
                    vz = vel[2];
                }
                prev = *it;
            }
            float inv = 1.0f / (float)(long long)(*(clib::BSTArray<uint32_t>*)(&this->velocityArray.capacity)).capacity;
            float k = ((inv * sx * vx + vy * (inv * sy)) + vz * (inv * sz)) / len2;
            float px = vx * k, py = vy * k;
            this->cachedVelocity.x = px;
            this->cachedVelocity.y = py;
            this->cachedVelocity.z = vz * k;
            float avg = turn / (float)(long long)turns;
            if (avg > 0.087266468f) {
                __m128 sc = sincosf_a8050(-avg);
                float s = _mm_cvtss_f32(sc);
                float c = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
                this->cachedVelocity.x = px * c - py * s;
                this->cachedVelocity.y = py * c + px * s;
                *(unsigned int*)&this->cachedVelocity.z = 0;
            }
        } else {
            this->cachedVelocity.x = NiPoint3_ZERO;
            this->cachedVelocity.y = g_HighProcessData_ctor_float;
            this->cachedVelocity.z = g_HighProcessData_ctor_float_2;
        }
        this->cachedVelocityTimeStamp.timeStamp = AITimer_fTimer;
        _mm_lfence();
        // recursive lock release: only the owning thread decrements the count
        if (g_PlayerCharacter_data == GetCurrentThreadId()) {
            if (g_PlayerCharacter_int_2 == 1) {
                g_PlayerCharacter_data = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_PlayerCharacter_int_2, 0, 1);
            } else {
                _InterlockedDecrement(&g_PlayerCharacter_int_2);
            }
        }
    }
    out[0] = this->cachedVelocity.x;
    out[1] = this->cachedVelocity.y;
    out[2] = this->cachedVelocity.z;
}

// sub_14074a350  name: PlayerCharacter::GetDialogueViewingOffsetAngle  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; PlayerCharacter::GetDialogueViewingOffsetAngle: gives the angle from the view to the speaker of the dialogue menu, FLT_MAX without a dialogue; the controls turn the view towards it)
float PlayerCharacter::GetDialogueViewingOffsetAngle() {
    SKD_FN(14074a350);
    TESObjectREFR* self = (TESObjectREFR*)this;
    MenuTopicManager* gameState = MenuTopicManager_pInstance;  // src: GUESS (low) (global base, byte flag at 0xB1)
    if (!gameState->menuOpen || !g_PlayerCharacter_flag_2[0]) {
        unsigned bits = 0x7F7FFFFF;  // FLT_MAX fallback (src: GUESS (low))
        return *(float*)&bits;
    }
    TESObjectREFR* target = MenuTopicManager_GetActorIsInDialogue((char*)gameState);  // src: GUESS (medium) (player-side ref from global)
    if (!target) {
        unsigned bits = 0x7F7FFFFF;  // FLT_MAX fallback (src: GUESS (low))
        return *(float*)&bits;
    }
    char selfBuf[12];  // src: GUESS (medium) (out buffer for self looking-at vector)
    char targetBuf[24];  // src: GUESS (medium) (out buffer for target looking-at vector)
    float* selfPos = self->GetLookingAtLocation((float*)selfBuf);  // src: GUESS (medium)
    float* targetPos = target->GetLookingAtLocation((float*)targetBuf);  // src: GUESS (medium)
    float dy = targetPos[1] - selfPos[1];  // src: GUESS (medium)
    float dx = targetPos[0] - selfPos[0];  // src: GUESS (medium)
    float delta[3];  // src: GUESS (medium) (xyz difference vector)
    delta[2] = targetPos[2] - selfPos[2];
    delta[1] = dy;
    delta[0] = dx;
    float heading = NiPoint3_GetZAngleFromVector(delta);  // src: GUESS (medium) (heading of delta vector; sub_140edbdc0 = GetHeadingAngle)
    float diff = heading - PlayerCamera_pInstance->yaw;  // src: GUESS (medium) (heading minus camera yaw)
    if (diff > 3.1415927f)
        return crt_fmodf(diff - -3.1415927f, 6.2831855f) - 3.1415927f;  // src: GUESS (low)
    if (diff < -3.1415927f)
        return crt_fmodf(diff - -3.1415927f, 6.2831855f) + 3.1415927f;  // src: GUESS (low)
    return diff;  // src: GUESS (low)
}

// sub_140756950  name: PlayerCharacter::ShowStealthMeter  // src: FO4_PDB (?ShowStealthMeter@PlayerCharacter@@QEAAXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140756950 -- apply a 0..100 "amount" to an actor-like object and fire virtual +0x7b8.
void PlayerCharacter::ShowStealthMeter(float scale /* src: GUESS (medium) */) {
    SKD_FN(140756950);
    Obj* self /* src: GUESS (medium) */ = (Obj*)this;
    bool skip = false;  // src: GUESS (low) -- set only on the non-flagA branch
    int one = 1;  // src: GUESS (medium) -- out flag written by sub_140786350
    int amount;  // src: GUESS (medium) -- 0..100 value handed to sub_140935340
    if (((Actor*)self)->IsInCombat()) {
        amount = 100 - (int)(long long)CombatManager_GetStealthPoints(pCombatManager, self);
    } else {
        int v = ProcessLists_pInstance->RequestHighestDetectionLevelAgainstActor((TESObjectREFR*)g_pPlayer, &one);  // src: GUESS (low)
        if (v > 0) v = 100;
        amount = v;
        skip = !Actor_IsMoving(self);
    }
    char* flags = (char*)((Struct_140756950_self*)self)->actorState;  // src: GUESS (medium) -- flag word block of self
    bool b;  // src: GUESS (medium) -- visibility/state result passed to sub_140935340
    if (!ActorState_DoGetMoveModeBits(flags, 0x200) || ActorState_DoGetMoveModeBits(flags, 0x400) || Actor_IsOnHorse(self))
        b = false;
    else
        b = true;
    UIMessageQueue_PostHUDMessage(amount > 0 ? (unsigned)amount : 0u, b);
    if (ActorState_DoGetMoveModeBits(flags, 0x200) && !ActorState_DoGetMoveModeBits(flags, 0x400) && !Actor_IsOnHorse(self)) {
        if (one && !skip) {
            ObjVtbl* vt = self->vt;  // src: GUESS (high) -- vtable of self
            float f = GamePlayFormulas_GetSneakPerSecondSkillUsage(amount);  // src: GUESS (low) -- scaled amount
            vt->fire(self, 0xf, f * scale, 0, 0);
        }
    }
}
