// GamePlayFormulas: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GamePlayFormulas.h
#include "types/GamePlayFormulas.h"
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include <xmmintrin.h>
#include "types/TESObjectARMO.h"
#include "types/BGSKeywordForm.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
extern "C" float crt_powf(float, float);  // 1415a98ca
extern "C" float DAT_1420a91e8;
extern "C" float DAT_1420ab7e0;
extern "C" float DAT_1420aacb8;
extern "C" float DAT_1420a9200;
extern "C" float DAT_1420a9218;
extern "C" float DAT_1420a9230;
extern "C" float DAT_1420a9260;
extern "C" float DAT_1420a9278;
extern "C" float DAT_1420aa4f0;
extern "C" float DAT_1420aa508;
extern "C" float DAT_1420aa520;
extern "C" char DAT_1420aa7b8[], DAT_1420aa7d0[], DAT_1420aa7e8[];
extern "C" char DAT_1420aa800[], DAT_1420aa818[], DAT_1420aa830[], DAT_1420aa848[], DAT_1420aa860[];
#define SETTING(s) (*(float*)((s) + 8))
extern "C" char DAT_1420aa878[], DAT_1420aa890[];
extern "C" char DAT_1420aa8a8[], DAT_1420aa8c0[], DAT_1420aa8d8[], DAT_1420aa8f0[], DAT_1420aa908[];
extern "C" float DAT_1420aa928;
extern "C" float DAT_1420aa940;
extern "C" float DAT_1420aa958;
extern "C" float DAT_1420aa970;
extern "C" float DAT_1420aa988;
extern "C" float DAT_1420aa9a0;
extern "C" float DAT_1420aa9b8;
extern "C" float DAT_1420aaa30;
namespace {
// Struct_140421850_DAT_1420aaa40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140421850_DAT_1420aaa40 {
    unsigned char _pad_0[0x8];
    float settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140421850_DAT_1420aaa40) == 0xC, "Struct_140421850_DAT_1420aaa40 layout");
}
extern "C" char DAT_1420aaa40[];
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420aaa60;
extern "C" float DAT_1420aaa90;
extern "C" float DAT_1420aaaa8;
extern "C" float DAT_1420aaa78;
extern "C" float DAT_1420aaac0;
extern "C" float DAT_1420aaad8;
namespace {
// Struct_140421a40_DAT_1420770b0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140421a40_DAT_1420770b0 {
    unsigned char _pad_0[0x8];
    float settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140421a40_DAT_1420770b0) == 0xC, "Struct_140421a40_DAT_1420770b0 layout");
}
extern "C" char* DAT_1420770b0;
extern "C" char* DAT_142077128;
extern "C" float DAT_1420aab68;
struct BGSDefaultObjectManager;
namespace {
// Struct_140421ab0_PTR_PTR_1420770b0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140421ab0_PTR_PTR_1420770b0 {
    unsigned char _pad_0[0x8];
    float settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140421ab0_PTR_PTR_1420770b0) == 0xC, "Struct_140421ab0_PTR_PTR_1420770b0 layout");
}
extern "C" unsigned long _tls_index;
extern "C" char* PTR_PTR_1420770b0;
extern "C" char* PTR_PTR_142077128;
extern "C" float DAT_1420aab80;
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219d180[];
extern "C" char DAT_14219de7e;
extern "C" long long DAT_14219db90;
extern "C" void crt_Init_thread_header(void*);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void*);  // 1415a7cac
extern "C" int crt_atexit(void*);  // 1415a7930
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_ctor(void*);  // 14031b830
extern "C" void DestroyDefaultObjectManagerAtExit();  // 14173c080
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])
extern "C" unsigned int DAT_1420a8750;
extern "C" unsigned int DAT_1420a8768;
extern "C" unsigned int DAT_1420a8780;
extern "C" unsigned int DAT_1420aa310;
extern "C" unsigned int DAT_1420aa328;
extern "C" unsigned int DAT_1420aa340;
extern "C" float DAT_1420aa358;
extern "C" float DAT_1420aa370;
extern "C" float DAT_1420a8c18;

// sub_140420eb0  name: GamePlayFormulas::CalculatePotionDurationMagnitude  // src: FO4_PDB (?CalculatePotionDurationMagnitude@GamePlayFormulas@@YAXAEAM0MMH_NMMM1@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 4.9)
// sub_140420eb0: computes weapon/attack damage and speed multipliers by weapon type and actor state
// static
void GamePlayFormulas::CalculatePotionDurationMagnitude(float* outDamage /* src: GUESS (medium) */, float* outSpeed /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, float rawValue /* src: GUESS (low) */, int weaponType /* src: GUESS (medium) */, bool isPowerAttack /* src: GUESS (low) */, float bonusA /* src: GUESS (low) */, float bonusB /* src: GUESS (low) */, float bonusC /* src: GUESS (low) */, bool flagB /* src: GUESS (low) */) {
    SKD_FN(140420eb0);
    // base damage is scaled by raw value, then shaped by the helper
    float baseDamage = crt_powf((fPotionT1MagMult * rawValue) / scale, 1.0f / (fMagicCostScale + 1.0f));  // src: GUESS (low)
    *outDamage = baseDamage;
    float baseSpeed = (baseDamage / fPotionT1MagMult) / fMagicDurMagBaseCostMult;  // src: GUESS (low)
    *outSpeed = baseSpeed;

    // weaponType selects which bonus multipliers apply to damage and speed
    switch (weaponType) {
    case 1:
        if (!isPowerAttack) {
            if (!flagB) {
                *outDamage = ((fPotionT1RetMagMult * bonusA) + 1.0f) * *outDamage;
                *outSpeed = ((fPotionT1RetDurMult * bonusA) + 1.0f) * *outSpeed;
            }
            return;
        }
        if (!flagB) {
            *outDamage = ((fPotionT1AleMagMult * bonusB) + 1.0f) * *outDamage;
            *outSpeed = ((fPotionT1AleDurMult * bonusB) + 1.0f) * *outSpeed;
        }
        return;

    case 2:
        if (isPowerAttack && !flagB) {
            *outDamage = ((fPotionT1AleMagMult * bonusB) + 1.0f) * *outDamage;
            *outSpeed = ((fPotionT1AleDurMult * bonusB) + 1.0f) * *outSpeed;
        }
        return;

    case 3:
        *outDamage = ((fPotionT1CalMagMult * bonusC) + 1.0f) * *outDamage;
        *outSpeed = ((fPotionT1CalMagMult * bonusC) + 1.0f) * *outSpeed;
        return;

    case 4:
        if (!isPowerAttack && !flagB) {
            *outDamage = ((*outDamage * bonusA) * fPotionT1RetMagMult) + ((baseSpeed * bonusC) * fPotionT1CalMagMult) + *outDamage;
            *outSpeed = ((*outSpeed * bonusA) * fPotionT1RetDurMult) + ((*outSpeed * bonusC) * fPotionT1CalMagMult) + *outSpeed;
            return;
        }
        *outDamage = ((fPotionT1CalMagMult * bonusC) + 1.0f) * *outDamage;
        *outSpeed = ((fPotionT1CalMagMult * bonusC) + 1.0f) * *outSpeed;
        return;

    case 5:
        if (isPowerAttack && !flagB) {
            *outDamage = (((fPotionT1AleMagMult * bonusB) + (fPotionT1CalMagMult * bonusC)) + 1.0f) * *outDamage;
            *outSpeed = (((fPotionT1AleDurMult * bonusB) + (fPotionT1CalMagMult * bonusC)) + 1.0f) * *outSpeed;
        } else {
            *outDamage = ((fPotionT1CalMagMult * bonusC) + 1.0f) * *outDamage;
            *outSpeed = ((fPotionT1CalMagMult * bonusC) + 1.0f) * *outSpeed;
        }
        // the bonusC multiplier is applied again after the branch above
        *outDamage = ((fPotionT1CalMagMult * bonusC) + 1.0f) * *outDamage;
        *outSpeed = ((fPotionT1CalMagMult * bonusC) + 1.0f) * *outSpeed;
        return;

    default:
        return;
    }
}

// sub_140421440  name: GamePlayFormulas::CalcImpactShaderAmount  // src: FO4_PDB (GamePlayFormulas::CalcImpactShaderAmount, exact hash of the masked bytes, unique on both sides)
// Linear interpolation over [0, DAT_1420aa4f0] between DAT_1420aa520 and DAT_1420aa508.
// static
float GamePlayFormulas::CalcImpactShaderAmount(float distance /* src: GUESS (medium) */) {
    SKD_FN(140421440);
    float max_val = fImpactShaderMaxDistance;
    if (distance > max_val)
        return 0.0f;
    return (1.0f - distance / max_val) * (fImpactShaderMaxMagnitude - fImpactShaderMinMagnitude) + fImpactShaderMinMagnitude;
}

// sub_140421650  name: GamePlayFormulas::GetSweetSpotAngle  // src: FO4_PDB (order: between 140421440 and 140421800; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 130, here 155)
// sub_140421650: (skill * mult + base) * perk * <setting of the lock level 0..4> + picks * bonus; 0 for another level.
// Reconstructed from the retail asm (11-25; was a trap stub).
// static
float GamePlayFormulas::GetSweetSpotAngle(float skill /* src: GUESS (medium) */, unsigned int level /* src: GUESS (medium) */, unsigned int count /* src: GUESS (low) */, float perk /* src: GUESS (medium) */) {
    SKD_FN(140421650);
    const float factor = (SETTING(Setting_fLockpickSkillSweetSpotMult) * skill + SETTING(Setting_fLockpickSkillSweetSpotBase)) * perk;  // src: GUESS (medium)
    const float bonus = (float)(unsigned long long)count * SETTING(Setting_fLockpickBrokenPicksMult);  // src: GUESS (low)
    switch (level) {
    case 0: return SETTING(Setting_fSweetSpotVeryEasy) * factor + bonus;
    case 1: return SETTING(Setting_fSweetSpotEasy) * factor + bonus;
    case 2: return SETTING(Setting_fSweetSpotAverage) * factor + bonus;
    case 3: return SETTING(Setting_fSweetSpotHard) * factor + bonus;
    case 4: return SETTING(Setting_fSweetSpotVeryHard) * factor + bonus;
    }
    return 0.0f;
}

// sub_140421700  name: GamePlayFormulas::GetPartialPickAngle  // src: FO4_PDB (order: between 140421440 and 140421800; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 91, here 112)
// sub_140421700: (skill * mult + base) * <setting of the lock level 0..4>; 0 for another level.
// Reconstructed from the retail asm (11-25; was a trap stub).
// static
float GamePlayFormulas::GetPartialPickAngle(float skill /* src: GUESS (medium) */, unsigned int level /* src: GUESS (medium) */) {
    SKD_FN(140421700);
    const float factor = SETTING(Setting_fLockpickSkillPartialPickMult) * skill + SETTING(Setting_fLockpickSkillPartialPickBase);  // src: GUESS (medium)
    switch (level) {
    case 0: return SETTING(Setting_fPartialPickVeryEasy) * factor;
    case 1: return SETTING(Setting_fPartialPickEasy) * factor;
    case 2: return SETTING(Setting_fPartialPickAverage) * factor;
    case 3: return SETTING(Setting_fPartialPickHard) * factor;
    case 4: return SETTING(Setting_fPartialPickVeryHard) * factor;
    }
    return 0.0f;
}

// sub_140421780  name: GamePlayFormulas::GetPickBreakSeconds  // src: FO4_PDB (order: between 140421440 and 140421800; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 89, here 107)
// Scales a float input by a linear factor and a 5-way indexed multiplier setting.
// static
float GamePlayFormulas::GetPickBreakSeconds(float skill /* src: GUESS (medium) */, int weaponType /* src: GUESS (medium) */, float weight /* src: GUESS (medium) */) {
    SKD_FN(140421780);
    float mult = 0.0f;
    switch (weaponType) {
    case 0:
        mult = fLockpickBreakNovice;
        break;
    case 1:
        mult = fLockpickBreakApprentice;
        break;
    case 2:
        mult = fLockpickBreakAdept;
        break;
    case 3:
        mult = fLockpickBreakExpert;
        break;
    case 4:
        mult = fLockpickBreakMaster;
        break;
    default:
        break;
    }
    return ((fLockpickBreakSkillMult * skill) + fLockpickBreakSkillBase) * (mult * weight);
}

// sub_140421830  name: GamePlayFormulas::GetRechargeSkillUsage  // src: FO4_PDB (order: between 140421800 and 140421920; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 16, here 16)
// sub_140421830: scales a float by global DAT_1420aaa30.
// static
float GamePlayFormulas::GetRechargeSkillUsage(float baseUsage /* src: GUESS (low) */) {
    SKD_FN(140421830);
    return fSkillUsageRechargeMult * baseUsage;
}

// sub_140421850  name: GamePlayFormulas::CalculateEnchantingPower  // src: FO4_PDB (order: between 140421800 and 140421920; position, no other candidate close, 2 direct neighbours paired; FO4 size 87, here 75)
// sub_140421850: a scaled by the skill curve of game setting 0x1420aaa40
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
// static
float GamePlayFormulas::CalculateEnchantingPower(float a, float skill /* src: GUESS (medium) */) {
    SKD_FN(140421850);
    // 14.0f = 0x1418a15dc, 0.0117647061f = 0x1418a15d8
    float t = ((Struct_140421850_DAT_1420aaa40*)Setting_fEnchantingSkillFactor)->settingValue - kFloat_1_copy10;
    float d = (skill - 14.0f) * 0.0117647061f;
    d = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(d), _mm_set_ss(kFloat_0p01_copy3)));
    return (skill * kFloat_0p01_copy3 * t * d + kFloat_1_copy10) * a;
}

// sub_1404218b0  name: GamePlayFormulas::CalculateEnchantingCost  // src: FO4_PDB (order: between 140421800 and 140421920; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 100, here 100)
// static
float GamePlayFormulas::CalculateEnchantingCost(float value /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    SKD_FN(1404218b0);
    float falloff = kFloat_1_copy10 - crt_powf(fEnchantingSkillCostBase * scale, fEnchantingSkillCostScale);  // src: GUESS (medium)
    float curve = crt_powf(value, fEnchantingCostExponent);  // src: GUESS (medium)
    return falloff * (curve * fEnchantingSkillCostMult);
}

// sub_140421920  name: GamePlayFormulas::CalculateAlchemyPower  // src: FO4_PDB (GamePlayFormulas::CalculateAlchemyPower, exact hash of the masked bytes, unique on both sides)
// Scales a percentage factor by global multiplier settings (DAT_1420aaad8 and DAT_1420aaac0)
// static
float GamePlayFormulas::CalculateAlchemyPower(float percent /* src: GUESS (medium) */) {
    SKD_FN(140421920);
    return ((percent * 0.01f) * (fAlchemySkillFactor - 1.0f) + 1.0f) * fAlchemyIngredientInitMult;
}

// sub_140421a40  name: GamePlayFormulas::CalculateItemHealthDamageBonus  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; GamePlayFormulas::CalculateItemHealthDamageBonus: maps the health of an item between two game settings to a damage bonus, 0 at least; one float as parameter as in the LE signature; the smithing menu shows it)
// static
float GamePlayFormulas::CalculateItemHealthDamageBonus(float value /* src: GUESS (low) */) {
    SKD_FN(140421a40);
    float one = kFloat_1_copy10;  // src: GUESS (medium) default 1.0 constant
    float rangeMin = one;  // src: GUESS (medium) lower bound of the input range
    float rangeSpan = one;  // src: GUESS (medium) width of the input range
    if (g_pSettingT && g_ExtraTextDisplayData_BuildDisplayName_ptr) {
        rangeMin = ((Struct_140421a40_DAT_1420770b0*)g_pSettingT)->settingValue;
        rangeSpan = ((Struct_140421a40_DAT_1420770b0*)g_ExtraTextDisplayData_BuildDisplayName_ptr)->settingValue - rangeMin;
        if (rangeSpan == 0.0f) {  // avoid dividing by a zero-width range
            rangeSpan = one;
        }
    }
    float scaled = (value - rangeMin) / rangeSpan * (fSmithingWeaponMax - one) + one;  // src: GUESS (medium) remapped value
    return scaled > 0.0f ? scaled : 0.0f;
}

// sub_140421ab0  name: GamePlayFormulas::CalculateItemHealthArmorBonus  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; GamePlayFormulas::CalculateItemHealthArmorBonus: as CalculateItemHealthDamageBonus beside it, with an armour as second parameter that changes the bonus by its kind; the armour rating and the smithing menu use it)
// sub_140421ab0 -- map x through the [P1+8 .. P2+8] range onto [1 .. K], doubled for an actor flag, clamped >= 0
// static
float GamePlayFormulas::CalculateItemHealthArmorBonus(float value /* src: GUESS (medium) */, TESObjectARMO* owner /* src: GUESS (medium) */) {
    SKD_FN(140421ab0);
    float rangeMin;  // src: GUESS (medium)
    float rangeSpan;  // src: GUESS (medium)
    if (PTR_PTR_1420770b0 == 0 || PTR_PTR_142077128 == 0) {
        rangeMin = 1.0f;
        rangeSpan = 1.0f;
    } else {
        rangeMin = ((Struct_140421ab0_PTR_PTR_1420770b0*)PTR_PTR_1420770b0)->settingValue;
        rangeSpan = ((Struct_140421ab0_PTR_PTR_1420770b0*)PTR_PTR_142077128)->settingValue - rangeMin;
        if (rangeSpan == 0.0f) rangeSpan = 1.0f;
    }
    float result = ((value - rangeMin) / rangeSpan) * (fSmithingArmorMax - 1.0f) + 1.0f;  // src: GUESS (medium)
    // per-thread block; the guard is lazily initialised on first use
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)_tls_index * 8);  // src: GUESS (medium)
    if (Papyrus_ObjectReference_Say_guard > tlsBlock->initThreadEpoch) {
        crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
        if (Papyrus_ObjectReference_Say_guard == -1) {
            // constructs the static BGSDefaultObjectManager (sub_14031b830)
            BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);
            // registers the teardown with atexit (sub_1415a7930 = atexit)
            crt_atexit((void*)DestroyDefaultObjectManagerAtExit);
            crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
        }
    }
    // actor flag doubles the result
    if (g_GamePlayFormulas_CalculateItemHealthArmorBonus_flag != 0 && g_GamePlayFormulas_CalculateItemHealthArmorBonus_qword != 0 && owner != 0 && ((bool (*)(void*, const void*))(*(const BGSKeywordForm_vtbl**)(&static_cast<BGSKeywordForm&>(*owner)))->HasKeyword)(&static_cast<BGSKeywordForm&>(*owner), (const void*)g_GamePlayFormulas_CalculateItemHealthArmorBonus_qword)) result = result + result;
    if (result <= 0.0f) result = 0.0f;
    return result;
}

// sub_140421c40  name: GamePlayFormulas::GetSkillTrainingCost  // src: FO4_PDB (GamePlayFormulas::GetSkillTrainingCost, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// Tiered threshold multiplier calculation
// static
float GamePlayFormulas::GetSkillTrainingCost(unsigned int skill /* src: GUESS (medium) */) {
    SKD_FN(140421c40);
    unsigned int costTier = 1;
    if (skill <= iTrainingJourneymanSkill) {
        costTier = iTrainingJourneymanCost;
    } else if (skill <= iTrainingExpertSkill) {
        costTier = iTrainingExpertCost;
    } else if (skill <= iTrainingMasterSkill) {
        costTier = iTrainingMasterCost;
    }
    return ((float)costTier * fTrainingMultCost * (float)skill) + fTrainingBaseCost;
}

// sub_140421420  name: GamePlayFormulas::SwimBreathDamage  // src: COMMUNITY (CrashLogger; the code agrees: multiplies by fActorSwimBreathDamage)
// sub_140421420: convert int to float and scale by DAT_1420a8c18
// static
float GamePlayFormulas::SwimBreathDamage_21420(int a1) {
    SKD_FN(140421420);
    return (float)a1 * fActorSwimBreathDamage;
}
