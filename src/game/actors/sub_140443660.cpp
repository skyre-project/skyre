// name: ActorValue::RegisterActorValues  // src: LE_MAP (?RegisterActorValues@ActorValue@@QAEXXZ, matched by unique string "Violence Against Enemies")
// Fills the list of actor values, once: each has a name, a kind, flags, and for some a function that computes the base value. The
// values that steer the behaviour of an actor also have names for their levels.
#include "types/ActorValueInfo.h"
#include "types/_enums.h"
#include "global_names.h"  // global names

namespace {

// ActorValueInfo::type  // src: GUESS (confidence: medium) (what the values of each kind have in common)
enum Kind : unsigned {
    kAttribute = 0,
    kSkill = 1,
    kBehavior = 2,
    kResistance = 3,
    kCondition = 4,
    kStatus = 5,
    kMisc = 6,
};

using BaseValueFunction = void (*)();  // ActorValueInfo::computeBaseFunc; only stored here

struct Definition {
    int index;
    const char* name;
    Kind kind;
    unsigned flags;  // ActorValueInfo::flags
    BaseValueFunction computeBase = nullptr;
};

struct List;  // ActorValueList

}  // namespace

extern "C" bool DAT_1431e7760;  // the list is filled

extern "C" ActorValueInfo* ActorValue_RegisterActorValue(List* list, int index, const char* name, unsigned kind, unsigned flags, BaseValueFunction computeBase, void* unused);  // 140445550: adds a value; null if it is there already
extern "C" void sub_140445c30(ActorValueInfo* info, int numLevels, ...);  // names the levels
extern "C" void sub_14041db50();
extern "C" void AiFormulas_AVDeriveRegenRate();  // 14041db80
extern "C" void sub_14041dc30();
extern "C" void sub_14041dc40();
extern "C" void TESObjectREFR_GetWeightInContainer_thunk();  // 1406860b0
extern "C" void sub_1406c9f20();

// In the order in which the game makes them.
static const Definition kDefinitions[] = {
    {ActorValue::kHealth, "Health", kAttribute, 0xC0000},
    {ActorValue::kMagicka, "Magicka", kAttribute, 0x1C0020},
    {ActorValue::kStamina, "Stamina", kAttribute, 0xC0020},
    {ActorValue::kHealRate, "HealRate", kAttribute, 0x40800, AiFormulas_AVDeriveRegenRate},
    {ActorValue::kMagickaRate, "MagickaRate", kAttribute, 0x40800, AiFormulas_AVDeriveRegenRate},
    {ActorValue::kStaminaRate, "StaminaRate", kAttribute, 0x40800, AiFormulas_AVDeriveRegenRate},
    {ActorValue::kSpeedMult, "SpeedMult", kAttribute, 0x40800},
    {ActorValue::kInventoryWeight, "InventoryWeight", kAttribute, 0, TESObjectREFR_GetWeightInContainer_thunk},
    {ActorValue::kCarryWeight, "CarryWeight", kAttribute, 0x40800},
    {ActorValue::kCriticalChance, "CritChance", kAttribute, 0x800},
    {ActorValue::kMeleeDamage, "MeleeDamage", kAttribute, 0x800},
    {ActorValue::kUnarmedDamage, "UnarmedDamage", kAttribute, 0x800, sub_14041db50},
    {ActorValue::kMass, "Mass", kAttribute, 0x800},
    {ActorValue::kVoicePoints, "VoicePoints", kAttribute, 0xC0000},
    {ActorValue::kVoiceRate, "VoiceRate", kAttribute, 0x40800, sub_14041dc30},
    {ActorValue::kDamageResist, "DamageResist", kResistance, 0x800, sub_1406c9f20},
    {ActorValue::kPoisonResist, "PoisonResist", kResistance, 0x8000},
    {ActorValue::kResistFire, "FireResist", kResistance, 0x8000},
    {ActorValue::kResistShock, "ElectricResist", kResistance, 0x8000},
    {ActorValue::kResistFrost, "FrostResist", kResistance, 0x8000},
    {ActorValue::kResistMagic, "MagicResist", kResistance, 0x8000},
    {ActorValue::kResistDisease, "DiseaseResist", kResistance, 0x8000},
    {ActorValue::kPerceptionCondition, "PerceptionCondition", kCondition, 0x22820},
    {ActorValue::kEnduranceCondition, "EnduranceCondition", kCondition, 0x22820},
    {ActorValue::kLeftAttackCondition, "LeftAttackCondition", kCondition, 0x22820},
    {ActorValue::kRightAttackCondition, "RightAttackCondition", kCondition, 0x22820},
    {ActorValue::kLeftMobilityCondition, "LeftMobilityCondition", kCondition, 0x22820},
    {ActorValue::kRightMobilityCondition, "RightMobilityCondition", kCondition, 0x22820},
    {ActorValue::kBrainCondition, "BrainCondition", kCondition, 0x22820},
    {ActorValue::kOneHanded, "OneHanded", kSkill, 0xC0010},
    {ActorValue::kTwoHanded, "TwoHanded", kSkill, 0xC0010},
    {ActorValue::kArchery, "Marksman", kSkill, 0xC0010},
    {ActorValue::kBlock, "Block", kSkill, 0xC0010},
    {ActorValue::kSmithing, "Smithing", kSkill, 0xC0010},
    {ActorValue::kHeavyArmor, "HeavyArmor", kSkill, 0xC0010},
    {ActorValue::kLightArmor, "LightArmor", kSkill, 0xC0010},
    {ActorValue::kPickpocket, "Pickpocket", kSkill, 0xC0010},
    {ActorValue::kLockpicking, "Lockpicking", kSkill, 0xC0010},
    {ActorValue::kSneak, "Sneak", kSkill, 0xC0010},
    {ActorValue::kAlchemy, "Alchemy", kSkill, 0xC0010},
    {ActorValue::kSpeech, "Speechcraft", kSkill, 0xC0010},
    {ActorValue::kAlteration, "Alteration", kSkill, 0xC0012},
    {ActorValue::kConjuration, "Conjuration", kSkill, 0xC0012},
    {ActorValue::kDestruction, "Destruction", kSkill, 0xC0012},
    {ActorValue::kIllusion, "Illusion", kSkill, 0xC0012},
    {ActorValue::kRestoration, "Restoration", kSkill, 0xC0012},
    {ActorValue::kEnchanting, "Enchanting", kSkill, 0xC0010},
    {ActorValue::kParalysis, "Paralysis", kStatus, 0x48000},
    {ActorValue::kInvisibility, "Invisibility", kStatus, 0x48000},
    {ActorValue::kNightEye, "NightEye", kStatus, 0x8000},
    {ActorValue::kDetectLifeRange, "DetectLifeRange", kStatus, 0x8000},
    {ActorValue::kWaterBreathing, "WaterBreathing", kStatus, 0x8000},
    {ActorValue::kWaterWalking, "WaterWalking", kStatus, 0x8000},
    {ActorValue::kIgnoreCrippledLimbs, "IgnoreCrippledLimbs", kMisc, 0xA000},
    {ActorValue::kTelekinesis, "Telekinesis", kMisc, 0x8000},
    {ActorValue::kFame, "Fame", kMisc, 0x8000},
    {ActorValue::kInfamy, "Infamy", kMisc, 0x8000},
    {ActorValue::kJumpingBonus, "JumpingBonus", kMisc, 0x8000},
    {ActorValue::kWardPower, "WardPower", kMisc, 0x48000},
    {ActorValue::kWardDeflection, "WardDeflection", kMisc, 0x48000},
    {ActorValue::kRightItemCharge, "RightItemCharge", kMisc, 0x140000},
    {ActorValue::kLeftItemCharge, "LeftItemCharge", kMisc, 0x140000},
    {ActorValue::kArmorPerks, "ArmorPerks", kMisc, 0x8000},
    {ActorValue::kShieldPerks, "ShieldPerks", kMisc, 0x8000},
    {ActorValue::kBowSpeedBonus, "BowSpeedBonus", kMisc, 0x800, sub_14041dc40},
    {ActorValue::kBowStaggerBonus, "BowStaggerBonus", kMisc, 0x88000},
    {ActorValue::kFavorActive, "FavorActive", kMisc, 0x8000},
    {ActorValue::kFavorsPerDay, "FavorsPerDay", kMisc, 0x8000},
    {ActorValue::kFavorsPerDayTimer, "FavorsPerDayTimer", kMisc, 0x8000},
    {ActorValue::kAbsorbChance, "AbsorbChance", kMisc, 0x48000},
    {ActorValue::kBlindness, "Blindness", kMisc, 0x8000},
    {ActorValue::kWeaponSpeedMult, "WeaponSpeedMult", kMisc, 0x48000},
    {ActorValue::kLeftWeaponSpeedMultiply, "LeftWeaponSpeedMult", kMisc, 0x48000},
    {ActorValue::kShoutRecoveryMult, "ShoutRecoveryMult", kMisc, 0x10200},
    {ActorValue::kFavorPointsBonus, "FavorPointsBonus", kMisc, 0x8000},
    {ActorValue::kLastBribedIntimidated, "LastBribedIntimidated", kMisc, 0x8000},
    {ActorValue::kLastFlattered, "LastFlattered", kMisc, 0x8000},
    {ActorValue::kMovementNoiseMult, "MovementNoiseMult", kMisc, 0x10200},
    {ActorValue::kBypassVendorStolenCheck, "BypassVendorStolenCheck", kMisc, 0x8000},
    {ActorValue::kBypassVendorKeywordCheck, "BypassVendorKeywordCheck", kMisc, 0x8000},
    {ActorValue::kWaitingForPlayer, "WaitingForPlayer", kMisc, 0x8000},
    {ActorValue::kVariable01, "Variable01", kMisc, 0},
    {ActorValue::kVariable02, "Variable02", kMisc, 0},
    {ActorValue::kVariable03, "Variable03", kMisc, 0},
    {ActorValue::kVariable04, "Variable04", kMisc, 0},
    {ActorValue::kVariable05, "Variable05", kMisc, 0},
    {ActorValue::kVariable06, "Variable06", kMisc, 0},
    {ActorValue::kVariable07, "Variable07", kMisc, 0},
    {ActorValue::kVariable08, "Variable08", kMisc, 0},
    {ActorValue::kVariable09, "Variable09", kMisc, 0},
    {ActorValue::kVariable10, "Variable10", kMisc, 0},
    {ActorValue::kOneHandedModifier, "OneHandedMod", kMisc, 0x8000},
    {ActorValue::kTwoHandedModifier, "TwoHandedMod", kMisc, 0x8000},
    {ActorValue::kMarksmanModifier, "MarksmanMod", kMisc, 0x8000},
    {ActorValue::kBlockModifier, "BlockMod", kMisc, 0x8000},
    {ActorValue::kSmithingModifier, "SmithingMod", kMisc, 0x8000},
    {ActorValue::kHeavyArmorModifier, "HeavyArmorMod", kMisc, 0x8000},
    {ActorValue::kLightArmorModifier, "LightArmorMod", kMisc, 0x8000},
    {ActorValue::kPickpocketModifier, "PickPocketMod", kMisc, 0x8000},
    {ActorValue::kLockpickingModifier, "LockpickingMod", kMisc, 0x8000},
    {ActorValue::kSneakingModifier, "SneakMod", kMisc, 0x8000},
    {ActorValue::kAlchemyModifier, "AlchemyMod", kMisc, 0x8000},
    {ActorValue::kSpeechcraftModifier, "SpeechcraftMod", kMisc, 0x8000},
    {ActorValue::kAlterationModifier, "AlterationMod", kMisc, 0x8000},
    {ActorValue::kConjurationModifier, "ConjurationMod", kMisc, 0x8000},
    {ActorValue::kDestructionModifier, "DestructionMod", kMisc, 0x8000},
    {ActorValue::kIllusionModifier, "IllusionMod", kMisc, 0x8000},
    {ActorValue::kRestorationModifier, "RestorationMod", kMisc, 0x8000},
    {ActorValue::kEnchantingModifier, "EnchantingMod", kMisc, 0x8000},
    {ActorValue::kOneHandedSkillAdvance, "OneHandedSkillAdvance", kMisc, 0x8000},
    {ActorValue::kTwoHandedSkillAdvance, "TwoHandedSkillAdvance", kMisc, 0x8000},
    {ActorValue::kMarksmanSkillAdvance, "MarksmanSkillAdvance", kMisc, 0x8000},
    {ActorValue::kBlockSkillAdvance, "BlockSkillAdvance", kMisc, 0x8000},
    {ActorValue::kSmithingSkillAdvance, "SmithingSkillAdvance", kMisc, 0x8000},
    {ActorValue::kHeavyArmorSkillAdvance, "HeavyArmorSkillAdvance", kMisc, 0x8000},
    {ActorValue::kLightArmorSkillAdvance, "LightArmorSkillAdvance", kMisc, 0x8000},
    {ActorValue::kPickpocketSkillAdvance, "PickPocketSkillAdvance", kMisc, 0x8000},
    {ActorValue::kLockpickingSkillAdvance, "LockpickingSkillAdvance", kMisc, 0x8000},
    {ActorValue::kSneakingSkillAdvance, "SneakSkillAdvance", kMisc, 0x8000},
    {ActorValue::kAlchemySkillAdvance, "AlchemySkillAdvance", kMisc, 0x8000},
    {ActorValue::kSpeechcraftSkillAdvance, "SpeechcraftSkillAdvance", kMisc, 0x8000},
    {ActorValue::kAlterationSkillAdvance, "AlterationSkillAdvance", kMisc, 0x8000},
    {ActorValue::kConjurationSkillAdvance, "ConjurationSkillAdvance", kMisc, 0x8000},
    {ActorValue::kDestructionSkillAdvance, "DestructionSkillAdvance", kMisc, 0x8000},
    {ActorValue::kIllusionSkillAdvance, "IllusionSkillAdvance", kMisc, 0x8000},
    {ActorValue::kRestorationSkillAdvance, "RestorationSkillAdvance", kMisc, 0x8000},
    {ActorValue::kEnchantingSkillAdvance, "EnchantingSkillAdvance", kMisc, 0x8000},
    {ActorValue::kDragonSouls, "DragonSouls", kMisc, 0x8000},
    {ActorValue::kCombatHealthRegenMultiply, "CombatHealthRegenMult", kMisc, 0x248000},
    {ActorValue::kDragonRend, "DragonRend", kMisc, 0x8000},
    {ActorValue::kOneHandedPowerModifier, "OneHandedPowerMod", kMisc, 0x8000},
    {ActorValue::kTwoHandedPowerModifier, "TwoHandedPowerMod", kMisc, 0x8000},
    {ActorValue::kMarksmanPowerModifier, "MarksmanPowerMod", kMisc, 0x8000},
    {ActorValue::kBlockPowerModifier, "BlockPowerMod", kMisc, 0x8000},
    {ActorValue::kSmithingPowerModifier, "SmithingPowerMod", kMisc, 0x8000},
    {ActorValue::kHeavyArmorPowerModifier, "HeavyArmorPowerMod", kMisc, 0x8000},
    {ActorValue::kLightArmorPowerModifier, "LightArmorPowerMod", kMisc, 0x8000},
    {ActorValue::kPickpocketPowerModifier, "PickPocketPowerMod", kMisc, 0x8000},
    {ActorValue::kLockpickingPowerModifier, "LockpickingPowerMod", kMisc, 0x8000},
    {ActorValue::kSneakingPowerModifier, "SneakPowerMod", kMisc, 0x8000},
    {ActorValue::kAlchemyPowerModifier, "AlchemyPowerMod", kMisc, 0x8000},
    {ActorValue::kSpeechcraftPowerModifier, "SpeechcraftPowerMod", kMisc, 0x8000},
    {ActorValue::kAlterationPowerModifier, "AlterationPowerMod", kMisc, 0x8000},
    {ActorValue::kConjurationPowerModifier, "ConjurationPowerMod", kMisc, 0x8000},
    {ActorValue::kDestructionPowerModifier, "DestructionPowerMod", kMisc, 0x8000},
    {ActorValue::kIllusionPowerModifier, "IllusionPowerMod", kMisc, 0x8000},
    {ActorValue::kRestorationPowerModifier, "RestorationPowerMod", kMisc, 0x8000},
    {ActorValue::kEnchantingPowerModifier, "EnchantingPowerMod", kMisc, 0x8000},
    {ActorValue::kAttackDamageMult, "AttackDamageMult", kMisc, 0x50000},
    {ActorValue::kHealRateMult, "HealRateMult", kMisc, 0x60000},
    {ActorValue::kMagickaRateMult, "MagickaRateMult", kMisc, 0x60000},
    {ActorValue::kStaminaRateMult, "StaminaRateMult", kMisc, 0x60000},
    {ActorValue::kWerewolfPerks, "WerewolfPerks", kSkill, 0x8000},
    {ActorValue::kVampirePerks, "VampirePerks", kSkill, 0x8000},
    {ActorValue::kGrabActorOffset, "GrabActorOffset", kMisc, 0x8000},
    {ActorValue::kGrabbed, "Grabbed", kMisc, 0x8000},
    {ActorValue::kDEPRECATED05, "DEPRECATED05", kMisc, 0x2000},
    {ActorValue::kReflectDamage, "ReflectDamage", kMisc, 0x8000},
};

static __forceinline ActorValueInfo* Add(List* list, const Definition& definition) {
    return ActorValue_RegisterActorValue(list, definition.index, definition.name, definition.kind, definition.flags, definition.computeBase, nullptr);
}

template <class... Names>
static __forceinline void AddWithLevels(List* list, const Definition& definition, Names... levelNames) {
    if (ActorValueInfo* info = Add(list, definition))
        sub_140445c30(info, (int)sizeof...(levelNames), levelNames...);
}

extern "C" void sub_140443660(List* self) {
    if (bActorValuesRegistered)
        return;
    bActorValuesRegistered = true;

    AddWithLevels(self, {ActorValue::kAggression, "Aggression", kBehavior, 0x44100}, "Unaggressive", "Aggressive", "Very Aggressive", "Frenzied");
    AddWithLevels(self, {ActorValue::kConfidence, "Confidence", kBehavior, 0x4100}, "Cowardly", "Cautious", "Average", "Brave", "Foolhardy");
    Add(self, {ActorValue::kEnergy, "Energy", kBehavior, 0});
    AddWithLevels(self, {ActorValue::kMorality, "Morality", kBehavior, 0x44100}, "Any Crime", "Violence Against Enemies", "Property Crime Only", "No Crime");
    AddWithLevels(self, {ActorValue::kMood, "Mood", kBehavior, 0x4100}, "Neutral", "Angry", "Fear", "Happy", "Sad", "Surprised", "Puzzled", "Disgusted", "UNDEFINED");
    AddWithLevels(self, {ActorValue::kAssistance, "Assistance", kBehavior, 0x44100}, "Helps Nobody", "Helps Allies", "Helps Friends and Allies");
    for (const Definition& definition : kDefinitions)
        Add(self, definition);
}
