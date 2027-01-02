// AutoRegisterCombatObject -- layout inferred: the class TEMPLATE AutoRegisterCombatObject<...>, 145
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/AutoRegisterCombatObject/AutoRegisterCombatObject.cpp, src/game/ai/combat/AutoRegisterCombatObject/AutoRegisterCombatObject_p2.cpp;
// keep it in step with the class file.
// REAL BASES: AutoRegisterCreator (the family header of AutoRegisterCreator<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at AutoRegisterCreator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/AutoRegisterCreator.h"

struct AutoRegisterCombatObject;

struct AutoRegisterCombatObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AutoRegisterCombatObject* self, unsigned int flags);
    /* 001 */ void* Create;  // src: LE_MAP
};
static_assert(sizeof(AutoRegisterCombatObject_vtbl) == 0x10, "AutoRegisterCombatObject vtable");

struct AutoRegisterCombatObject : public AutoRegisterCreator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AutoRegisterCombatObject();         // slot 000

    // flat union member was: const AutoRegisterCombatObject_vtbl* vtbl;    // classhdr: vtable access

    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatAimController(unsigned int flags /* src: GUESS (high) */); // sub_1408098b0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatTrackTargetAimController(unsigned int flags /* src: GUESS (medium) */); // sub_140809a10
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatMeleeAimController(unsigned int flags /* src: GUESS (medium) */); // sub_140809b70
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatProjectileAimController(unsigned int flags); // sub_140809d30
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatDisableAimController(unsigned int flags /* src: GUESS (medium) */); // sub_140809e90
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatAreaRadius(unsigned int deleteFlags /* src: GUESS (high) */); // sub_14080fb00
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatAreaReference(unsigned int flags /* src: GUESS (medium) */); // sub_14080fc90
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatAreaStandard(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14080fe20
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatAreaHoldPosition(unsigned int flags); // sub_14080ffb0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatCoverSearch(unsigned int flags); // sub_140816540
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatCoverSearchResult(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408166a0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatCoverLocation(unsigned int flags /* src: GUESS (medium) */); // sub_140816830
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatCoverSearchDebugData(unsigned int flags /* src: GUESS (high) */); // sub_1408169d0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemMelee(unsigned int flags /* src: GUESS (medium) */); // sub_14082f490
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemRanged(unsigned int flags /* src: GUESS (high) (bit 0 gates the free call) */); // sub_14082f5f0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemShield(unsigned int flags /* src: GUESS (medium) */); // sub_14082f750
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemOneHandedBlock(unsigned int flags /* src: GUESS (medium) */); // sub_14082f8b0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemTorch(unsigned int flags /* src: GUESS (medium) */); // sub_14082fa10
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */); // sub_14082fdb0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterTargetEffect(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14082ff20
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterTargetEffect(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140830080
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterTargetEffect(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140830220
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatMagicCasterReanimate(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140830400
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */); // sub_140830560
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterReanimate(unsigned int flags); // sub_1408306d0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */); // sub_140830860
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterReanimate(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408309c0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */); // sub_140830b60
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */); // sub_140830d40
    SKD_METHOD unsigned long long* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (high) */); // sub_140830ea0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterParalyze(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140831000
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (low) */); // sub_1408311a0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */); // sub_140831300
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */); // sub_1408314a0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatMagicCasterOffensive(unsigned int flags); // sub_140831710
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatMagicCasterScript(unsigned int flags /* src: GUESS (high) */); // sub_1408318a0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterOffensive(unsigned int flags); // sub_140831a00
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterScript(unsigned int flags /* src: GUESS (high) */); // sub_140831b60
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */); // sub_140831cc0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterScript(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140831e20
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */); // sub_140831fc0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterScript(unsigned int flags /* src: GUESS (medium) */); // sub_140832120
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterOffensive(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140832280
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterScript(unsigned int flags /* src: GUESS (medium) */); // sub_1408323e0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */); // sub_140832540
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterScript(unsigned int flag); // sub_140832650
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatMagicCasterWard(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408327f0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterWard(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140832990
    SKD_METHOD unsigned long long* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterWard(unsigned int flags /* src: GUESS (high) */); // sub_140838860
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterWard(unsigned int flag); // sub_140838a00
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterWard(unsigned int flags /* src: GUESS (high) */); // sub_14083abe0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterWard(unsigned int flags /* src: GUESS (high) */); // sub_14083b240
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */); // sub_14083b420
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterRestore(unsigned int flags); // sub_14083b580
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */); // sub_14083b6e0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (high) */); // sub_14083b840
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterRestore(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14083b9f0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterRestore(unsigned int flags); // sub_14083bba0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatMagicCasterSummon(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14083be40
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */); // sub_14083bfa0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */); // sub_14083c100
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (high) */); // sub_14083c260
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */); // sub_14083c3c0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */); // sub_14083c520
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */); // sub_14083cf00
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */); // sub_14083d420
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */); // sub_14083d7f0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */); // sub_14083dd70
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */); // sub_14083e390
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */); // sub_14083e980
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatMagicCasterDisarm(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14083f360
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */); // sub_14083f970
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */); // sub_14083ffb0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterDisarm(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408405e0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterDisarm(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408409c0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (high) */); // sub_140840fb0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatMagicCasterCloak(unsigned int flags); // sub_1408419c0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */); // sub_140841d70
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (high) */); // sub_1408422f0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */); // sub_140842870
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */); // sub_140842da0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */); // sub_140843280
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatMagicCasterLight(unsigned int flags /* src: GUESS (high) */); // sub_140843af0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterLight(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140844030
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterLight(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408445b0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterLight(unsigned int flags /* src: GUESS (high) */); // sub_140844950
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterLight(unsigned int flags /* src: GUESS (low) */); // sub_140844eb0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */); // sub_140845410
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */); // sub_140845d10
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterInvisibility(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408460c0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterInvisibility(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140846640
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (high) */); // sub_140846b80
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterInvisibility(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140846fa0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterInvisibility(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140847510
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatMagicCasterBoundItem(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140847f40
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (high) */); // sub_1408484c0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */); // sub_140848a10
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */); // sub_140848dc0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterBoundItem(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1408492e0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (high) */); // sub_1408497c0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (high) */); // sub_1408499a0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (high) */); // sub_140849b00
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */); // sub_140849c60
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterArmor(unsigned int flags); // sub_140849dc0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (high) */); // sub_140849f20
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterArmor(unsigned int deleteFlags /* src: GUESS (high) */); // sub_14084a080
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */); // sub_14084a260
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterTargetEffect(unsigned int flags); // sub_14084a3c0
    SKD_METHOD AutoRegisterCombatObject* sub_14084aac0(); // sub_14084aac0
    SKD_METHOD AutoRegisterCombatObject* CombatMagicCaster_AutoRegisterFactories(); // sub_14084aec0
    SKD_METHOD void** InitSlots();                      // sub_14084bcc0
    SKD_METHOD AutoRegisterCombatObject* CombatInventoryItemMagicT_RegisterFactories(); // sub_14084c0c0
    __declspec(noinline) AutoRegisterCombatObject* AutoRegisterCombatMagicCaster_14084c2c0(); // sub_14084c2c0
    SKD_METHOD unsigned long long* CombatBehaviorSet(); // sub_14084c4c0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatTargetLocation(unsigned int flags /* src: GUESS (medium) */); // sub_140858450
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatTargetLocationSearch(unsigned int flags /* src: GUESS (high) */); // sub_140858620
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatTargetLocationSearchResult(unsigned int flags /* src: GUESS (medium) */); // sub_140858780
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathingGoalPolicyFindTargetLocation(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14085e5a0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatTargetSelectorStandard(unsigned int flags /* src: GUESS (high) */); // sub_140862dc0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatTargetSelectorFixed(unsigned int flags /* src: GUESS (high) */); // sub_140862f20
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatThreat(unsigned int flags /* src: GUESS (low) */); // sub_140863530
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathingGoalPolicyFindAttackLocation(unsigned int flags /* src: GUESS (high) */); // sub_14088f830
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathingGoalPolicyFlank(unsigned int flags /* src: GUESS (high) */); // sub_140893940
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathingGoalPolicyFlankDistant(unsigned int flags /* src: GUESS (high) */); // sub_140893e00
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatFlankingSearchData(unsigned int deleteFlags /* src: GUESS (high) */); // sub_14089b8c0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathingGoalPolicyFindHideCover(unsigned int flags /* src: GUESS (high) */); // sub_1408a25c0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathingGoalPolicyFlee(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1408a4220
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_DiveBombSpeedController(unsigned int flags); // sub_1408aebd0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathingGoalPolicyReturnToCombatArea(unsigned int flags /* src: GUESS (medium) */); // sub_1408bdac0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathingGoalPolicyExitWater(unsigned int flags /* src: GUESS (high) */); // sub_1408bf8d0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatDisableActionController(unsigned int flag); // sub_1408bfa80
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathingGoalPolicySearch(unsigned int flags /* src: GUESS (medium) */); // sub_1408cbed0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathingGoalPolicySearchWander(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408cc4f0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathingGoalPolicyFindCover(unsigned int flags /* src: GUESS (medium) */); // sub_1408d5470
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathingDebugData(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408e69a0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathRequestStandard_CombatPathDestinationLocation(unsigned int flags /* src: GUESS (medium) */); // sub_1408e8d60
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathRequestStandard_CombatPathDestinationRef(unsigned int flags /* src: GUESS (medium) */); // sub_1408e8f10
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationLocations(unsigned int flags /* src: GUESS (medium) */); // sub_1408e90c0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationRefs(unsigned int flags /* src: GUESS (high) */); // sub_1408e9250
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationLocations(unsigned int flags /* src: GUESS (medium) */); // sub_1408e9400
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationRefs(unsigned int flags /* src: GUESS (medium) */); // sub_1408e9590
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathRequestStraightPath(unsigned int flags /* src: GUESS (medium) */); // sub_1408e9740
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathRequestRotatePath(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408e98f0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathRequestFlight_CombatPathDestinationLocation(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408e9ac0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathRequestFlight_CombatPathDestinationRef(unsigned int flags /* src: GUESS (medium) */); // sub_1408e9ca0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathRequestOrbit(unsigned int flags); // sub_1408e9e70
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathRequestLanding(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408ea040
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathRequestHover(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408ea1c0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathRequestFlyingAttack(unsigned int flags /* src: GUESS (medium) */); // sub_1408ea340
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatApproachTargetSpeedController(unsigned int freeFlag /* src: GUESS (high) */); // sub_1408ea4a0
    SKD_METHOD AutoRegisterCombatObject* DeletingDtor_CombatPathingGoalPolicyRetreat(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408ec9d0
    __declspec(noinline) AutoRegisterCombatObject* AutoRegisterCombatMagicCaster_14084bac0(); // sub_14084bac0
};

static_assert(sizeof(AutoRegisterCombatObject) == 0x30, "AutoRegisterCombatObject layout");
static_assert(offsetof(AutoRegisterCombatObject, unk08) == 0x08, "AutoRegisterCombatObject layout");
static_assert(offsetof(AutoRegisterCombatObject, unk10) == 0x10, "AutoRegisterCombatObject layout");
static_assert(offsetof(AutoRegisterCombatObject, unk18) == 0x18, "AutoRegisterCombatObject layout");
static_assert(offsetof(AutoRegisterCombatObject, unk20) == 0x20, "AutoRegisterCombatObject layout");
static_assert(offsetof(AutoRegisterCombatObject, unk28) == 0x28, "AutoRegisterCombatObject layout");
