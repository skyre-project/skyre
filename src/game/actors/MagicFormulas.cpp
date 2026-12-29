// MagicFormulas: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicFormulas.h
#include "types/MagicFormulas.h"
#include "types/TESAttackDamageForm.h"
#include "types/Struct_140420250.h"
#include "types/TESClass.h"
#include "types/ActorValueOwner.h"
#include "types/TESActorBase.h"
#include "types/TESObjectWEAP.h"
#include "types/PlayerCharacter.h"
#include "types/TESAmmo.h"
#include <math.h>
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
#include "types/IProcedureTreeExecState.h"
#include "types/TESForm.h"
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])
extern "C" float DAT_1420aad18, DAT_1420ab810, DAT_1420aad30, DAT_1420aace8, DAT_1420ab7f8, DAT_1420aad00;
extern "C" float crt_powf(float, float);
extern "C" float DAT_1420aaca0, DAT_1420aacb8, DAT_1420ab7e0, DAT_1420aacd0;
extern "C" float DAT_1420aaeb0;
extern "C" float DAT_1420aaec8;
extern "C" float DAT_1420aaee0;
extern "C" float DAT_1420ab498;
extern "C" float DAT_1420ab4b0;
extern "C" unsigned int DAT_1420aba20;
extern "C" unsigned int DAT_1420aba38;
extern "C" unsigned int DAT_1420aba50;
extern "C" unsigned int DAT_1420aba68;
// sub_140422220: out-param call to sub_14038cff0 (BGSEntryPoint::HandleEntryPoint)(0x13, global obj, &v) and return v, seeded from DAT_1420abc00.
struct Obj;
extern "C" unsigned int DAT_1420abc00;
struct PlayerCharacter;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);
extern "C" char DAT_1420abba0[];
extern "C" char DAT_1420abbb8[];
extern "C" char DAT_1420abbd0[];
extern "C" char DAT_1420abbe8[];

// sub_140421dc0  name: MagicFormulas::AdjustMagicSpellCost  // src: LE_MAP (?AdjustMagicSpellCost@MagicFormulas@@SAMPAVActorValueOwner@@MH@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
float MagicFormulas::AdjustMagicSpellCost(ActorValueOwner* self, float x /* src: GUESS (low) */, int n /* src: GUESS (medium) */) {
    SKD_FN(140421dc0);
    int count = n > 0 ? n : 0;  // src: GUESS (medium)
    float countF = count;  // src: GUESS (medium)
    float powered;  // src: GUESS (medium)
    float scale;  // src: GUESS (medium)
    // vfunc[8] selects which constant set applies
    if (self != 0 && ((bool (*)(void*))(*(const ActorValueOwner_vtbl**)self)->GetIsPlayerOwner)(self)) {
        powered = crt_powf(fMagicCasterPCSkillCostBase * countF, fMagicPCSkillCostScale);
        scale = fMagicCasterPCSkillCostMult;
    } else {
        powered = crt_powf(fMagicCasterSkillCostBase * countF, fMagicSkillCostScale);
        scale = fMagicCasterSkillCostMult;
    }
    return (1.0f - powered) * (scale * x);
}

// sub_140421d10  name: MagicFormulas::GetMagicEffectCost  // src: FO4_PDB (?GetMagicEffectCost@MagicFormulas@@SAMMHHM_N0@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 12.1)
// sub_140421d10 -- scaled power curve: a * max(b*K1,1) * powf(y * max(d,1), K3) * (flag ? K4 : 1)
// static
// body: MUDCRAB (unmapped/support/FreeFunction_421d10.cpp)
float MagicFormulas::GetMagicEffectCost(float scale /* src: GUESS (low) */, int level /* src: GUESS (low) */, int bonus /* src: GUESS (low) */, float ratio /* src: GUESS (low) */, bool useMultiplier /* src: GUESS (low) */, bool ignoreBonus /* src: GUESS (low) */) {
    SKD_FN(140421d10);
    const float clampedRatio = ratio > 1.0f ? ratio : 1.0f;  // src: GUESS (low)
    const float scaledLevel = (float)level * fMagicAreaBaseCostMult;
    const float clampedScale = scaledLevel > 1.0f ? scaledLevel : 1.0f;  // src: GUESS (low)
    const float bonusFactor = (!ignoreBonus && bonus >= 1) ? (float)bonus * fMagicDurMagBaseCostMult : 1.0f;  // src: GUESS (low)
    const float curved = crt_powf(bonusFactor * clampedRatio, fMagicCostScale) * (clampedScale * scale);  // src: GUESS (low)
    const float flagMult = useMultiplier ? fMagicRangeTargetCostMult : 1.0f;  // src: GUESS (low)
    return flagMult * curved;
}

// sub_140421ed0  name: MagicFormulas::CheckExplosionStrength  // src: FO4_PDB (order: between 140421c40 and 140421fb0; same size, bytes alike, no other candidate close; FO4 size 83, here 83)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140421ed0: computes a weighted float score from (a1, a2, a3, a4) and three global tuning floats.
// static
float MagicFormulas::CheckExplosionStrength(int magnitude /* src: GUESS (medium) */, int radius /* src: GUESS (medium) */, float distance /* src: GUESS (medium) */, int mass /* src: GUESS (medium) */) {
    SKD_FN(140421ed0);
    float falloff = 1.0f;
    if (radius > 0) {
        float ratio = distance / (float)radius;
        falloff = 1.0f - ratio * ratio;
    }
    return (fMagicExplosionPowerMult * falloff * (float)magnitude + fMagicExplosionPowerBase) - (float)mass * fMagicExplosionAgilityMult;
}

// sub_140422080  name: MagicFormulas::CalcDiseaseTransferChance  // src: FO4_PDB (order: between 140421fb0 and 1404221e0; same size, bytes alike, no other candidate close; FO4 size 38, here 38)
// Clamps input to <= 100 and scales (100 - clamped) by global float settings.
// static
float MagicFormulas::CalcDiseaseTransferChance(int rawChance /* src: GUESS (medium) */) {
    SKD_FN(140422080);
    int v = (rawChance < 100) ? rawChance : 100;
    return (float)(100 - v) * fMagicDiseaseTransferMult + fMagicDiseaseTransferBase;
}

// sub_1404220e0  name: MagicFormulas::CalcActiveEffectMagnitude  // src: FO4_PDB (order: between 140421fb0 and 1404221e0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 147, here 154)
// sub_1404220e0 -- attenuate `a` by pow(b/c, e)*d when b < c; saturates to +/-FLT_MAX for tiny b with a negative exponent
// static
float MagicFormulas::CalcActiveEffectMagnitude(float value /* src: GUESS (medium) */, float x /* src: GUESS (medium) */, float limit /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */, float exponent /* src: GUESS (medium) */) {
    SKD_FN(1404220e0);
    if (!(x > 0.0f)) x = 0.0f;
    if (x < limit) {
        float absX = x < 0 ? -x : x;  // src: GUESS (medium)
        // Near-zero base with negative exponent would overflow pow; return a signed FLT_MAX instead.
        if (absX <= 0.0001f && exponent < 0.0f) {
            unsigned hi = 0x7F7FFFFF, lo = 0xFF7FFFFF;  // src: GUESS (low) -- +FLT_MAX / -FLT_MAX bit patterns
            if (0.0f < value) return *(float*)&hi;
            return *(float*)&lo;
        }
        float powered = crt_powf(x / limit, exponent);  // src: GUESS (medium)
        value = value * (powered * scale);
    }
    return value;  // src: GUESS (low)
}

// sub_1404221e0  name: MagicFormulas::GetActorSoulLevel  // src: FO4_PDB (MagicFormulas::GetActorSoulLevel, exact hash of the masked bytes, unique on both sides)
// sub_1404221e0: classify unsigned threshold into tier 1..5
// static
unsigned int MagicFormulas::GetActorSoulLevel(unsigned int val, bool forceMax) {
    SKD_FN(1404221e0);
    if (!forceMax && val < iGrandSoulActorLevel) {
        if (val >= iGreaterSoulActorLevel)
            return 4;
        if (val >= iCommonSoulActorLevel)
            return 3;
        return val >= iLesserSoulActorLevel ? 2u : 1u;
    }
    return 5;
}

// sub_140422220  name: MagicFormulas::CalcMaxPlayerRunes  // src: LE_MAP (?CalcMaxPlayerRunes@MagicFormulas@@SAIXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140422220: out-param call to sub_14038cff0 (BGSEntryPoint::HandleEntryPoint)(0x13, global obj, &v) and return v, seeded from DAT_1420abc00.
// static
unsigned int MagicFormulas::CalcMaxPlayerRunes() {
    SKD_FN(140422220);
    unsigned int entryPointValue = iMaxPlayerRunes;  // src: GUESS (low)
    BGSEntryPoint_HandleEntryPoint(0x13, (Obj*)g_pPlayer, &entryPointValue);  // src: GUESS (low)
    return entryPointValue;  // src: GUESS (low)
}

// sub_1404221a0  name: MagicFormulas::CalcDualCastingEffectivenessMult  // src: FO4_PDB (MagicFormulas::CalcDualCastingEffectivenessMult; confidence: high; stands at the same place in 2 paired functions; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
float MagicFormulas::CalcDualCastingEffectivenessMult(float b) {
    SKD_FN(1404221a0);
    char* a = (char*)this;
    float dualMult = *(float*)(DAT_1420abbb8);
    float dualOffset = *(float*)(DAT_1420abba0);
    return ((dualMult * b) + dualOffset);
}

// sub_1404221c0  name: MagicFormulas::CalcDualCastCost  // src: FO4_PDB (MagicFormulas::CalcDualCastCost; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
float MagicFormulas::CalcDualCastCost(float b) {
    SKD_FN(1404221c0);
    char* a = (char*)this;
    float dualCostMult = *(float*)(DAT_1420abbe8);
    float dualCostOffset = *(float*)(DAT_1420abbd0);
    return ((dualCostMult * b) + dualCostOffset);
}
