// CombatState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatState.h
#include "types/CombatState.h"
#include <xmmintrin.h>
#include <float.h>
#include "polymorphic_object.h"
#include "types/Actor.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <string.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include <stddef.h>
#include <math.h>
#include "global_names.h"  // global names
#include "types/Struct_140855c70.h"
namespace {
// Struct_140856a80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140856a80_self {
    unsigned char _pad_0[0x6D];
    unsigned char currentConfidence;  // 6D  src: GUESS (low) (field of CombatState)
};
}
extern "C" float TESAIForm_GetConfidenceLevel_dea10(unsigned char v);
struct Actor;
extern "C" void sub_140856ac0(void*);
extern "C" void CombatState_UpdateThreatRatio(void* p);
extern "C" float DAT_14324430c;
extern "C" int DAT_1420a5180;
extern "C" int DAT_1420a5198;

// sub_140856a80  name: CombatState::BoostConfidence  // src: LE_MAP (?BoostConfidence@CombatState@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char CombatState::BoostConfidence() {
    SKD_FN(140856a80);
    Actor* self = (Actor*)this;
    // +0x6d is inside the untyped extraList block, so it is accessed by raw offset
    unsigned char count = ((Struct_140856a80_self*)self)->currentConfidence;  // src: GUESS (medium)
    if (count >= 4u || TESAIForm_GetConfidenceLevel_dea10(count) >= 100.0f)
        return 0;
    ++((Struct_140856a80_self*)self)->currentConfidence;
    return 1;
}

// sub_140856070  name: CombatState::UpdateLow  // src: FO4_PDB (?UpdateLow@CombatState@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140856070: two timed-interval checks on self (+0xa4/+0xa8 and +0xac/+0xb0), calling helpers on expiry.
long long CombatState::UpdateLow() {
    SKD_FN(140856070);
    Struct_140855c70* self /* src: GUESS (high) */ = (Struct_140855c70*)this;
    s64 retval;  // src: GUESS (low) (returned uninitialised)
    if (AITimer_fTimer - self->lastStrengthUpdateTime > self->combatStrengthUpdateTime) {
        sub_140856ac0(self);  // Actor::UpdateCachedTargetValues
        *(int*)&self->lastStrengthUpdateTime = *(int*)&AITimer_fTimer;
        *(int*)&self->combatStrengthUpdateTime = fCombatStrengthUpdateTime;
    }
    if (AITimer_fTimer - self->lastThreatRatioUpdateTime > self->combatThreatRatioUpdateTime) {
        CombatState_UpdateThreatRatio(self);  // Actor::UpdateTimeToReachTarget
        *(int*)&self->lastThreatRatioUpdateTime = *(int*)&AITimer_fTimer;
        *(int*)&self->combatThreatRatioUpdateTime = fCombatThreatRatioUpdateTime;
    }
    return retval;  // src: GUESS (low)
}
