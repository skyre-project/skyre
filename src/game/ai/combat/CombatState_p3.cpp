// CombatState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatState.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with CombatState.cpp.
#include "types/CombatState.h"
#include "types/Actor.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_140856df0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatState at the same offsets
struct Struct_140856df0_self {
    unsigned char _pad_0[0x28];
    float unk28;  // 28
    unsigned char _pad_2C[0x6C];
    void* combatController;  // 98
};
static_assert(sizeof(Struct_140856df0_self) == 0xA0, "Struct_140856df0_self layout");
}
namespace {
// Struct_140856df0_st: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatInventory at the same offsets
struct Struct_140856df0_st {
    unsigned char _pad_0[0x1A8];
    float actorExtents;  // 1A8
    unsigned char _pad_1AC[0x10];
    float maximumOptimalOffensiveRange;                       // 1BC
    float minimumRange;                       // 1C0
    unsigned char _pad_1C4[0x4];
};
static_assert(sizeof(Struct_140856df0_st) == 0x1C8, "Struct_140856df0_st layout");
}
namespace {
// Struct_140856df0_ctl_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140856df0_ctl::unk18; class not known)
struct Struct_140856df0_ctl_unk18 {
    unsigned char _pad_0[0x40];
    unsigned int unk40;  // 40
};
static_assert(sizeof(Struct_140856df0_ctl_unk18) == 0x44, "Struct_140856df0_ctl_unk18 layout");
}
namespace {
// Struct_140856df0_ctl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatController at the same offsets
struct Struct_140856df0_ctl {
    unsigned char _pad_0[0x10];
    void* inventory;                        // 10
    Struct_140856df0_ctl_unk18* blackboard;  // 18
    unsigned char _pad_20[0x8];
    unsigned int attackerHandle;                 // 28
    unsigned int targetHandle;                 // 2C
    unsigned char _pad_30[0x98];
    unsigned int cacheCount;  // C8
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;                        // D0
    void* cachedTarget;                        // D8
};
static_assert(sizeof(Struct_140856df0_ctl) == 0xE0, "Struct_140856df0_ctl layout");
}
extern "C" char DAT_1432551e0[];
extern "C" char DAT_14324430c[];
extern "C" char DAT_1420a1f48[];
extern "C" char DAT_1420a16a8[];
extern "C" char DAT_1420a16c0[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle /* src: GUESS (high) */, char** out /* src: GUESS (high) */);  // 1402676c0
extern "C" float CombatUtilities_CalculateAttackRange(char* ref1 /* src: GUESS (low) */, char* ref2 /* src: GUESS (low) */);  // 14086b240
extern "C" float Actor_CalculateViewDelta(char* self /* src: GUESS (low) */, float* pos /* src: GUESS (low) */);  // 1406a32c0
extern "C" float MapRangeClamped(float value /* src: GUESS (low) */, float lo /* src: GUESS (low) */, float hi /* src: GUESS (low) */, float outLo /* src: GUESS (low) */, float outHi /* src: GUESS (low) */);  // 1408f1b90
extern "C" float CombatUtilities_GetAttackerTargetExtents(char* ref1 /* src: GUESS (low) */, char* ref2 /* src: GUESS (low) */);  // 1408669a0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(void* ref1 /* src: GUESS (low) */, void* ref2 /* src: GUESS (low) */);  // 14086a730
// 14086a730: GetDistanceBetweenPoints
namespace {
__forceinline void ReleaseRef(char* refPtr /* src: GUESS (medium) */) {  // NiPointer-style handle ref: count & 0x3ff at +0x28, vtable at +0x20
    char* holder = refPtr + 0x20;  // src: GUESS (medium) handle holder base
    if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)holder)->_refCount, -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)holder)->DeleteThis();
}
}

// sub_140856df0  name: CombatState::CheckShouldHide  // src: FO4_PDB (?CheckShouldHide@CombatState@@QEBA_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
// sub_140856df0 -- combat behaviour condition (installed as a callback by sub_1408c2900): with the combat
// controller at +0x98, false when its state's (+0x10) +0x1a8 + +0x1bc exceeds +0x1c0 + 0.0001; true while the
// flag mask DAT_1432551e0 matches the target's +0x40 or less than 1 s has passed since +0x28. Otherwise resolve
// the attacker (handle +0x28 or the cached pointer +0xd0) and the target (+0x2c / +0xd8): true when the target is
// farther than DAT_1420a1f48, within 30 degrees of the attacker's heading and the squared (reach + remapped angle
// bonus) exceeds sub_14086a730.
// Written 2026-11-12 from the retail binary (was a PHASE1 stub returning 0).
unsigned int CombatState::CheckShouldHide() {
    SKD_FN(140856df0);
    Struct_140856df0_self* self /* src: GUESS (high) */ = (Struct_140856df0_self*)this;
    bool result = false;  // src: GUESS (medium) condition result
    Struct_140856df0_ctl* ctl = (Struct_140856df0_ctl*)self->combatController;  // src: GUESS (medium) combat controller
    Struct_140856df0_st* st = (Struct_140856df0_st*)ctl->inventory;  // src: GUESS (medium) controller state
    unsigned epsBits = 0x38d1b717u;  // 0.0001f
    if (st->actorExtents + st->maximumOptimalOffensiveRange > st->minimumRange + *(float*)&epsBits) return (unsigned int)(bool)(false);
    if (*(unsigned*)g_CombatState_CheckShouldHide_int & ctl->blackboard->unk40) return (unsigned int)(bool)(true);
    if (!(*(float*)AITimer_fTimer - self->unk28 >= 1.0f)) return (unsigned int)(bool)(true);

    Actor* targetRef = 0;  // src: GUESS (medium) owned target ref, released at exit
    Actor* attacker;  // src: GUESS (medium) attacker actor
    unsigned h;  // src: GUESS (medium) attacker handle
    if (ctl->cacheCount) {
        attacker = (Actor*)ctl->cachedAttacker;
        h = 0;
    } else {
        h = ctl->attackerHandle;
        attacker = 0;
    }
    Actor* attackerRef = 0;  // src: GUESS (medium) owned attacker ref, released at exit
    if (h) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, (char**)&attackerRef);
        attacker = attackerRef;
        ctl = (Struct_140856df0_ctl*)self->combatController;
    }
    Actor* target;  // src: GUESS (medium) target actor
    unsigned targetHandleKey;  // src: GUESS (medium) target handle
    if (ctl->cacheCount) {
        target = (Actor*)ctl->cachedTarget;
        targetHandleKey = 0;
    } else {
        targetHandleKey = ctl->targetHandle;
        target = 0;
    }
    if (targetHandleKey) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHandleKey, (char**)&targetRef);
        target = targetRef;
    }
    float minDist = *(float*)fCombatRangedDistance;  // src: GUESS (medium) minimum target distance
    if (CombatUtilities_CalculateAttackRange((char*)target, (char*)attacker) > minDist) {
        unsigned sixthPi = 0x3f060a92u;  // 0.5235988f (30 degrees)
        float ang = Actor_CalculateViewDelta((char*)target, &attacker->data.location.x);  // src: GUESS (medium) wrapped heading difference
        if (!(ang >= *(float*)&sixthPi)) {
            float bonus = MapRangeClamped(ang, 0.0f, *(float*)&sixthPi, *(float*)fCombatHideCheckViewConeDistanceMax, *(float*)fCombatHideCheckViewConeDistanceMin);  // src: GUESS (low) remapped angle bonus
            float reach = CombatUtilities_GetAttackerTargetExtents((char*)target, (char*)attacker);  // src: GUESS (medium) combined radius
            float limit = CombatUtilities_CalculateDistanceSquared_6a730(target, attacker);  // src: GUESS (medium) squared distance to compare
            reach += bonus;
            result = reach * reach > limit;
        }
    }
    if (targetRef) ReleaseRef((char*)targetRef);
    if (attackerRef) ReleaseRef((char*)attackerRef);
    return (unsigned int)(bool)(result);
}
