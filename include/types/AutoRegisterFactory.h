// AutoRegisterFactory -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/generic/V__BSTCreateFactoryManager_IVCombatObject___0BAA/AutoRegisterFactory.cpp, src/engine/bscore/generic/_0BAA/AutoRegisterFactory.cpp, src/engine/bscore/generic/_0CA/AutoRegisterFactory.cpp, src/game/misc/VBGSProcedureTreeExecStateFactory/AutoRegisterFactory.cpp, src/engine/bscore/generic/AutoRegisterFactory.cpp, src/engine/bscore/generic/_0BA/AutoRegisterFactory.cpp, src/game/misc/AutoRegisterFactory.cpp, src/engine/bscore/generic/_03/AutoRegisterFactory.cpp, src/engine/bscore/generic/_00/AutoRegisterFactory.cpp, src/engine/bscore/generic/V__BSTSmartPointerPathingFactoryManager_VBSPathingRequest___/AutoRegisterFactory.cpp, src/engine/bscore/generic/V__BSTSmartPointerPathingFactoryManager_VMovementMessage___0/AutoRegisterFactory.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct AutoRegisterFactory;

struct AutoRegisterFactory_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AutoRegisterFactory* self, unsigned int flags);
};
static_assert(sizeof(AutoRegisterFactory_vtbl) == 0x8, "AutoRegisterFactory vtable");

struct AutoRegisterFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AutoRegisterFactory();              // slot 000

    // flat union member was: const AutoRegisterFactory_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatAimController(unsigned int flags /* src: GUESS (medium) */); // sub_140809850
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatTrackTargetAimController(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408099b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMeleeAimController(unsigned int shouldFree /* src: GUESS (medium) */); // sub_140809b10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatProjectileAimController(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140809cd0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatDisableAimController(unsigned int flags /* src: GUESS (medium) */); // sub_140809e30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatAreaRadius(unsigned int flags /* src: GUESS (medium) */); // sub_14080faa0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatAreaReference(unsigned int shouldFree /* src: GUESS (high) */); // sub_14080fc30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatAreaStandard(unsigned int flags /* src: GUESS (medium) */); // sub_14080fdc0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatAreaHoldPosition(unsigned int flags); // sub_14080ff50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatCoverSearch(unsigned int flags /* src: GUESS (medium) */); // sub_1408164e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatCoverSearchResult(unsigned int flags /* src: GUESS (medium) */); // sub_140816640
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatCoverLocation(unsigned int flags /* src: GUESS (medium) */); // sub_1408167d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatCoverSearchDebugData(unsigned int freeSelf /* src: GUESS (medium) */); // sub_140816970
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMelee(unsigned int flags /* src: GUESS (medium) */); // sub_14082f430
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemRanged(unsigned int flags /* src: GUESS (medium) */); // sub_14082f590
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShield(unsigned int flags /* src: GUESS (high) */); // sub_14082f6f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemOneHandedBlock(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14082f850
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemTorch(unsigned int flags /* src: GUESS (medium) */); // sub_14082f9b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (low) */); // sub_14082fec0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */); // sub_140830020
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */); // sub_1408301c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (high) */); // sub_140830360
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (high) */); // sub_140830500
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */); // sub_140830660
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */); // sub_140830800
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */); // sub_140830960
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterReanimate(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140830b00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterParalyze(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140830ca0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */); // sub_140830e40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (high) */); // sub_140830fa0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */); // sub_140831140
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (high) */); // sub_1408312a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */); // sub_140831440
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */); // sub_1408315e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterScript(unsigned int flags); // sub_140831740
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */); // sub_1408318d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterScript(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140831a30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */); // sub_140831b90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterScript(unsigned int flags /* src: GUESS (high) */); // sub_140831cf0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */); // sub_140831e50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterScript(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140831ff0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterOffensive(unsigned int freeFlag /* src: GUESS (medium) */); // sub_140832150
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterScript(unsigned int flags /* src: GUESS (high) */); // sub_1408322b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterOffensive(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140832410
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterScript(unsigned int flags /* src: GUESS (medium) */); // sub_140832590
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */); // sub_140832790
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterWard(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140832930
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterWard(unsigned int flags /* src: GUESS (high) */); // sub_140838800
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterWard(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140838960
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */); // sub_140839c80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */); // sub_14083b1e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */); // sub_14083b3c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterRestore(unsigned int freeFlags /* src: GUESS (low) */); // sub_14083b520
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */); // sub_14083b680
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */); // sub_14083b7e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterRestore(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_14083b940
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */); // sub_14083bb40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */); // sub_14083bda0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterSummon(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14083bf40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */); // sub_14083c0a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterSummon(unsigned int freeFlag /* src: GUESS (medium) */); // sub_14083c200
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */); // sub_14083c360
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterSummon(unsigned int flags); // sub_14083c4c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterStagger(unsigned int deleteFlags /* src: GUESS (low) */); // sub_14083cc90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterStagger(unsigned int flags); // sub_14083d210
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (low) */); // sub_14083d750
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */); // sub_14083dc50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterStagger(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14083e0f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterStagger(unsigned int flags); // sub_14083e6a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (high) */); // sub_14083f1d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */); // sub_14083f6f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (low) */); // sub_14083fd00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (high) */); // sub_140840330
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */); // sub_140840900
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */); // sub_140840db0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterCloak(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140841790
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */); // sub_140841cd0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */); // sub_1408420f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterCloak(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140842600
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (low) */); // sub_140842b80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */); // sub_1408430a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */); // sub_140843880
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterLight(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140843e00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterLight(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140844380
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */); // sub_140844880
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */); // sub_140844c50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterLight(unsigned int flags /* src: GUESS (high) */); // sub_1408451b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */); // sub_140845ae0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (high) */); // sub_140846020
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */); // sub_1408463d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */); // sub_140846950
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */); // sub_140846e90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */); // sub_1408473b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (high) */); // sub_140847d10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */); // sub_140848250
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */); // sub_1408487d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterBoundItem(unsigned int flags); // sub_140848b80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */); // sub_1408490a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (high) */); // sub_1408495c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */); // sub_140849940
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */); // sub_140849aa0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */); // sub_140849c00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */); // sub_140849d60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */); // sub_140849ec0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */); // sub_14084a020
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */); // sub_14084a1e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterTargetEffect(unsigned int freeFlags /* src: GUESS (medium) */); // sub_14084a360
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterTargetEffect(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14084a4c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatTargetLocation(unsigned int flags /* src: GUESS (high) */); // sub_1408583f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatTargetLocationSearch(unsigned int flags /* src: GUESS (medium) */); // sub_1408585c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatTargetLocationSearchResult(unsigned int freeFlags /* src: GUESS (medium) */); // sub_140858720
    SKD_METHOD AutoRegisterFactory* DeletingDtor_14085e540(unsigned int flags); // sub_14085e540
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatTargetSelectorStandard(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140862d60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatTargetSelectorFixed(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140862ec0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatThreat(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408634d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_14088f7d0(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14088f7d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408938e0(unsigned int flags /* src: GUESS (medium) */); // sub_1408938e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_140893da0(unsigned int flags /* src: GUESS (medium) */); // sub_140893da0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatFlankingSearchData(unsigned int flags /* src: GUESS (high) */); // sub_14089b860
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408a2560(unsigned int flags /* src: GUESS (medium) */); // sub_1408a2560
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408a41c0(unsigned int flags); // sub_1408a41c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_DiveBombSpeedController(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1408aeb70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408bda60(unsigned int flags); // sub_1408bda60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408beb70(unsigned int flags /* src: GUESS (medium) */); // sub_1408beb70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatDisableActionController(unsigned int flags /* src: GUESS (medium) */); // sub_1408bfa20
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408cbe70(unsigned int flags /* src: GUESS (medium) */); // sub_1408cbe70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408cc470(unsigned int flags /* src: GUESS (medium) */); // sub_1408cc470
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408d5410(unsigned int flags /* src: GUESS (medium) */); // sub_1408d5410
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathingDebugData(unsigned int flags /* src: GUESS (high) */); // sub_1408e6940
    SKD_METHOD void* DeletingDtor_CombatPathRequestStandard_CombatPathDestinationLocation(unsigned int flags /* src: GUESS (medium) */); // sub_1408e8d00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestStandard_CombatPathDestinationRef(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408e8eb0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationLocations(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1408e9060
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationRefs(unsigned int flags /* src: GUESS (high) */); // sub_1408e91f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationLocations(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408e93a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationRefs(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408e9530
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestStraightPath(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1408e96e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestRotatePath(unsigned int flags /* src: GUESS (medium) */); // sub_1408e9890
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestFlight_CombatPathDestinationLocation(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408e9a60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestFlight_CombatPathDestinationRef(unsigned int flags /* src: GUESS (medium) */); // sub_1408e9c40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestOrbit(unsigned int flags /* src: GUESS (medium) */); // sub_1408e9e10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestLanding(unsigned int flags /* src: GUESS (medium) */); // sub_1408e9fe0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestHover(unsigned int flags /* src: GUESS (medium) */); // sub_1408ea160
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestFlyingAttack(unsigned int flags /* src: GUESS (medium) */); // sub_1408ea2e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatApproachTargetSpeedController(unsigned int flags /* src: GUESS (medium) */); // sub_1408ea440
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408ec970(unsigned int flags /* src: GUESS (medium) */); // sub_1408ec970
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataLocation(unsigned int flags /* src: GUESS (medium) */); // sub_14044fa10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataTargetSelector(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14044fba0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataRefOLD(unsigned int flags /* src: GUESS (medium) */); // sub_14044fce0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataFloat(unsigned int flags /* src: GUESS (medium) */); // sub_14044fe00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataInt(unsigned int flags /* src: GUESS (high) */); // sub_14044ff20
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataBool(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140450030
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataLocationWrapper(unsigned int flags /* src: GUESS (medium) */); // sub_140450170
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataObjectList(unsigned int flags /* src: GUESS (medium) */); // sub_1404527b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataRef(unsigned int flags /* src: GUESS (medium) */); // sub_140454300
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataTopic(unsigned int flags /* src: GUESS (medium) */); // sub_1404548c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureDone(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14045cd90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureAcquire(unsigned int flags /* src: GUESS (medium) */); // sub_14045eb80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureActivate(unsigned int flags /* src: GUESS (medium) */); // sub_1404617e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureDialogue(unsigned int freeSelf /* src: GUESS (high) */); // sub_140462510
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureDialogueActivate(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140464300
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureEat(unsigned int flags /* src: GUESS (high) */); // sub_140465180
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureEscort(unsigned int flags /* src: GUESS (medium) */); // sub_140467c60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFind(unsigned int flags); // sub_1404694b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFlee(unsigned int flags /* src: GUESS (medium) */); // sub_14046d080
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFlightGrab(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14046e670
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFollow(unsigned int flags /* src: GUESS (high) */); // sub_140472350
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFollowTo(unsigned int freeFlag /* src: GUESS (medium) */); // sub_140472380
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureForceGreet(unsigned int flags /* src: GUESS (medium) */); // sub_1404730c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureGuard(unsigned int flags /* src: GUESS (medium) */); // sub_140473e80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureHoldPosition(unsigned int flags /* src: GUESS (medium) */); // sub_1404745f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureHover(unsigned int flags /* src: GUESS (medium) */); // sub_140475a50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureKeepAnEyeOn(unsigned int flags /* src: GUESS (high) */); // sub_1404767d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureLock(unsigned int flags /* src: GUESS (medium) */); // sub_140477790
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureUnlock(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1404777c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureOrbit(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140478f90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedurePatrol(unsigned int flags /* src: GUESS (high) */); // sub_14047c8a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedurePursue(unsigned int flags /* src: GUESS (medium) deleting-dtor flag bits */); // sub_14047d290
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureSandbox(unsigned int flags /* src: GUESS (high) */); // sub_140482ab0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureSay(unsigned int flags /* src: GUESS (medium) */); // sub_1404835d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureShout(unsigned int flags /* src: GUESS (medium) */); // sub_1404851f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureSit(unsigned int flags /* src: GUESS (medium) */); // sub_140487a60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureSleep(unsigned int flags /* src: GUESS (medium) */); // sub_140487a90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTravel(unsigned int flags /* src: GUESS (high) */); // sub_140489ed0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureUseIdleMarker(unsigned int flags /* src: GUESS (high) */); // sub_14048eb20
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureUseMagic(unsigned int flags); // sub_140490f10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureUseWeapon(unsigned int flags /* src: GUESS (medium) */); // sub_140494120
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureWait(unsigned int flags /* src: GUESS (medium) */); // sub_140494870
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureWander(unsigned int flags /* src: GUESS (medium) */); // sub_1404960a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ActionActivateDoneHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d13f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AddRagdollHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d1420
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AllowRotationHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d1450
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AnimatedCameraDeltaStartHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1480
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AnimatedCameraEndHandler(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_1407d14b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AnimatedCameraStartHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d14e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AnimationDrivenHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d1510
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AnimationObjectDrawHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d1540
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AnimationObjectLoadHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1570
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AnticipateAttackHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d15a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ArrowAttachHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d15d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ArrowDetachHandler(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1407d1600
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ArrowReleaseHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1630
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AttackStopHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d1660
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AttackWinEndHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1690
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AttackWinStartHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d16c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BedEnterHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d16f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BedFurnitureExitHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1720
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BowDrawnHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1750
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BowReleaseHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d1780
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BowZoomStartHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d17b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BowZoomStopHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d17e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CameraOverrideStartHandler(unsigned int flags /* src: GUESS (low) */); // sub_1407d1810
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CameraOverrideStopHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1840
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CameraShakeHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1870
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ChairEnterHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d18a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ChairFurnitureExitHandler(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1407d18d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_DeathEmoteHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1900
    SKD_METHOD AutoRegisterFactory* DeletingDtor_DeathStopHandler(unsigned int flags); // sub_1407d1930
    SKD_METHOD AutoRegisterFactory* DeletingDtor_DecapitateHandler(unsigned int flags); // sub_1407d1960
    SKD_METHOD AutoRegisterFactory* DeletingDtor_DisableCharacterBumperHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d1990
    SKD_METHOD AutoRegisterFactory* DeletingDtor_DisableCharacterPitchHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d19c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_EnableCharacterBumperHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d19f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_EnableCharacterPitchHandler(unsigned int flags); // sub_1407d1a20
    SKD_METHOD AutoRegisterFactory* DeletingDtor_EndSummonAnimationHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1a50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ExitCartBeginHandler(unsigned int flags); // sub_1407d1a80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ExitCartEndHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1ab0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightActionEndHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1ae0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightActionEntryEndHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d1b10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightActionGrabHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d1b40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightActionHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1b70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightActionReleaseHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d1ba0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightCrashLandStartHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d1bd0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightCruisingHandler(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1407d1c00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightHoveringHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d1c30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightLandEndHandler(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1407d1c60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightLandHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d1c90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightLandingHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1cc0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightPerchingHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1cf0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightTakeOffHandler(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1407d1d20
    SKD_METHOD AutoRegisterFactory* DeletingDtor_GetUpEndHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1d50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_GetUpStartHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1d80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_HeadTrackingOffHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1db0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_HeadTrackingOnHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1de0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_HitFrameHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d1e10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_IdleDialogueEnterHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1e40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_IdleDialogueExitHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1e70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_InterruptCastHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d1ea0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_JumpAnimEventHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1ed0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_KillActorHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1f00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_KillMoveEndHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d1f30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_KillMoveStartHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1f60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_LeftHandSpellCastHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1f90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_LeftHandSpellFireHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d1fc0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MTStateHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d1ff0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MotionDrivenHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d2020
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MountDismountEndHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d2050
    SKD_METHOD AutoRegisterFactory* DeletingDtor_NPCAttachHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2080
    SKD_METHOD AutoRegisterFactory* DeletingDtor_NPCDetachHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d20b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PairedStopHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d20e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PickNewIdleHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2110
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PitchOverrideEndHandler(unsigned int flag); // sub_1407d2140
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PitchOverrideStartHandler(unsigned int flags /* src: GUESS (medium) (bit 0 gates the delete call) */); // sub_1407d2170
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PlayerBedEnterHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d21a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PlayerChairEnterHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d21d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PlayerFurnitureExitHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d2200
    SKD_METHOD AutoRegisterFactory* DeletingDtor_RagdollStartHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2230
    SKD_METHOD AutoRegisterFactory* DeletingDtor_RecoilStopHandler(unsigned int freeFlag /* src: GUESS (high) */); // sub_1407d2260
    SKD_METHOD AutoRegisterFactory* DeletingDtor_RemoveRagdollHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2290
    SKD_METHOD AutoRegisterFactory* DeletingDtor_RightHandSpellCastHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d22c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_RightHandSpellFireHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d22f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_RightHandWeaponDrawHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d2320
    SKD_METHOD AutoRegisterFactory* DeletingDtor_RightHandWeaponSheatheHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d2350
    SKD_METHOD AutoRegisterFactory* DeletingDtor_StaggeredStopHandler(unsigned int flags /* src: GUESS (low) */); // sub_1407d2380
    SKD_METHOD AutoRegisterFactory* DeletingDtor_StopMountCameraHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d23b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_VampireFeedEndHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d23e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_VoiceSpellCastHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2410
    SKD_METHOD AutoRegisterFactory* DeletingDtor_VoiceSpellFireHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2440
    SKD_METHOD AutoRegisterFactory* DeletingDtor_WeaponBeginDrawRightHandler(unsigned int flags /* src: GUESS (high) */); // sub_1407d2470
    SKD_METHOD AutoRegisterFactory* DeletingDtor_WeaponBeginSheatheRightHandler(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1407d24a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_WeaponLeftSwingHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d24d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_WeaponRightSwingHandler(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407d2500
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ZeroPitchHandler(unsigned int flags /* src: GUESS (medium) */); // sub_1407d2530
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGShkPhonemeController(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140422960
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeProcedure(unsigned int flags /* src: GUESS (medium) */); // sub_140457e10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeRandom(unsigned int flags /* src: GUESS (medium) */); // sub_140457e40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeSequence(unsigned int flags /* src: GUESS (high) */); // sub_140457ea0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeSimultaneous(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140457f00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeStacked(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140457f60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentDirectControl(unsigned int flags /* src: GUESS (medium) */); // sub_1407a2870
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentPlayerControls(unsigned int flags /* src: GUESS (high) */); // sub_1407a3ae0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentPlayerControlsActionTrigger(unsigned int flags /* src: GUESS (medium) */); // sub_1407a55f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentSprintActionTrigger(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407a59e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentStairsHelper(unsigned int flags /* src: GUESS (medium) */); // sub_1407a6580
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPlannerAgentDirectControl(unsigned int flags /* src: GUESS (medium) */); // sub_1407a7720
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPlannerAgentHorseControls(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407a7e60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPlannerAgentKeepOffset(unsigned int flags /* src: GUESS (medium) */); // sub_1407a83d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPlannerAgentWarp(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_1407a8f30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementTweenerAgentAnimationDriven(unsigned int flags /* src: GUESS (high) */); // sub_1407aaa80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementTweenerAgentNodeFollower(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1407ab380
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGShkMatFadeController(unsigned int flags /* src: GUESS (high) */); // sub_1407db510
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BShkVisibilityController(unsigned int flags /* src: GUESS (medium) */); // sub_140bde400
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementAgentActorState(unsigned int flags /* src: GUESS (high) */); // sub_1411ca470
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementAgentPathFollowerStandard(unsigned int flags /* src: GUESS (medium) */); // sub_1411cc510
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPathManagerArbiter(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1411d3040
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPostUpdateArbiter(unsigned int flags /* src: GUESS (high) */); // sub_14121b710
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPathManagerAgentStaticAvoider(unsigned int flags /* src: GUESS (high) */); // sub_14121c3a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementAgentActorAvoider(unsigned int flags /* src: GUESS (high) */); // sub_14121d8f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentTranslationController(unsigned int flags); // sub_1412210e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementTweenerAgentFixedDelta(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_141221ea0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerArbiter(unsigned int flags /* src: GUESS (medium) */); // sub_1412235a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPlannerArbiter(unsigned int flags /* src: GUESS (low) */); // sub_141224730
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPathManagerAgentLoadedAreaMonitor(unsigned int flags /* src: GUESS (medium) */); // sub_1412274d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementAgentPathFollowerFlight(unsigned int flags /* src: GUESS (high) */); // sub_141227c40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementAgentPathFollowerVirtual(unsigned int flags /* src: GUESS (medium) */); // sub_141229b70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentAngleController(unsigned int flags /* src: GUESS (medium) */); // sub_14122ae50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentAngleGain(unsigned int flags /* src: GUESS (medium) */); // sub_14122b500
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentSpeedPassThrough(unsigned int flags /* src: GUESS (medium) */); // sub_14122bdf0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentAnglePassThrough(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14122c100
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentDirectionPassThrough(unsigned int flags /* src: GUESS (high) */); // sub_14122c470
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentStrafing(unsigned int flags /* src: GUESS (high) */); // sub_14122c9e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentLargeDeltaIdle(unsigned int flags /* src: GUESS (high) */); // sub_14122ce00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPlannerAgentNavmeshBounds(unsigned int flags /* src: GUESS (medium) */); // sub_14122d2b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPathManagerAgentAvoidBox(unsigned int flags /* src: GUESS (medium) */); // sub_14122f2e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementTweenerArbiter(unsigned int deleteFlags /* src: GUESS (high) */); // sub_141230900
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementStateTweener(unsigned int freeFlags /* src: GUESS (medium) */); // sub_141233100
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementStateFollowPath(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_141233f50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureAcquireExecState(unsigned int flags /* src: GUESS (medium) */); // sub_1404579c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureActivateExecState(unsigned int flags /* src: GUESS (medium) */); // sub_1404579f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureDialogueActivateExecState(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140457a20
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureDialogueExecState(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140457a50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureDoneExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457a80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureEatExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457ab0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureEscortExecState(unsigned int flags /* src: GUESS (high) */); // sub_140457ae0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFindExecState(unsigned int flags /* src: GUESS (high) */); // sub_140457b10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFleeExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457b40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFlightGrabExecState(unsigned int flags /* src: GUESS (high) */); // sub_140457b70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFollowExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457ba0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureGuardExecState(unsigned int flags /* src: GUESS (high) */); // sub_140457bd0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureHoldPositionExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457c00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureHoverExecState(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140457c30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureKeepAnEyeOnExecState(unsigned int flags); // sub_140457c60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureLockUnlockExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457c90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureOrbitExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457cc0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedurePatrolExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457cf0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureSandboxExecState(unsigned int flags); // sub_140457d20
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureSayExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457d50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureShoutExecState(unsigned int flags); // sub_140457d80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureSitSleepExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457db0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTravelExecState(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140457de0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeRandomExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457e70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeSequenceExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457ed0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeSimultaneousExecState(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140457f30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeStackedExecState(unsigned int flags /* src: GUESS (medium) */); // sub_140457f90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureUseIdleMarkerExecState(unsigned int flags /* src: GUESS (high) */); // sub_140457fc0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureUseMagicExecState(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140457ff0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureUseWeaponExecState(unsigned int flags /* src: GUESS (high) */); // sub_140458020
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureWaitExecState(unsigned int flags /* src: GUESS (high) */); // sub_140458050
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureWanderExecState(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140458080
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSMusicPaletteTrack(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140324890
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSMusicSilenceTrack(unsigned int deleteFlag /* src: GUESS (high) */); // sub_140325ce0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSMusicSingleTrack(unsigned int flags); // sub_140325eb0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSStandardSoundDef(unsigned int flag /* src: GUESS (medium) bit 0 = free the object */); // sub_14032bc60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingCell(unsigned int flags /* src: GUESS (medium) */); // sub_1404dff10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingDoor(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1404e0cf0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingLockData(unsigned int flags /* src: GUESS (medium) */); // sub_1404e23d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementParameters(unsigned int flags /* src: GUESS (high) */); // sub_14078fa60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementParametersFixed(unsigned int flags /* src: GUESS (medium) */); // sub_14078fbd0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatSearchLockData(unsigned int flags /* src: GUESS (medium) */); // sub_1408cc070
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BShkbAnimationGraphLoadScrapper(unsigned int flags /* src: GUESS (medium) */); // sub_140bc97e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BSPathingSolution(unsigned int flags /* src: GUESS (high) */); // sub_1411d71e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_HUDData(unsigned int flags /* src: GUESS (medium) */);   // sub_14098cc90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ConsoleData(unsigned int flags /* src: GUESS (high) (bit 0 gates the delete) */); // sub_14098cdc0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MessageBoxData(unsigned int freeMemory /* src: GUESS (medium) */); // sub_14098cf40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FaderData(unsigned int flags); // sub_14098d070
    SKD_METHOD AutoRegisterFactory* DeletingDtor_InventoryUpdateData(unsigned int flags /* src: GUESS (medium) */); // sub_14098d190
    SKD_METHOD AutoRegisterFactory* DeletingDtor_RefHandleUIData(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14098d2b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_TESFormUIData(unsigned int flags /* src: GUESS (high) */); // sub_14098d3c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_LoadingMenuData(unsigned int flags /* src: GUESS (medium) */); // sub_14098d5a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_KinectStateChangeData(unsigned int flags); // sub_14098d6c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_KinectUserEventData(unsigned int flags /* src: GUESS (high) */); // sub_14098d7e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BSUIScaleformData(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_141168ec0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BSUIMessageData(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_141168fe0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSAIWorldLocationInteriorCell(unsigned int flags /* src: GUESS (medium) */); // sub_140457930
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSAIWorldLocationPointRadius(unsigned int flags /* src: GUESS (medium) */); // sub_140457960
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSAIWorldLocationRefRadius(unsigned int freeFlags /* src: GUESS (medium) */); // sub_140457990
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BSNullImplAudio(unsigned flags); // sub_140cd63e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BSXAudio2Audio(unsigned int flags); // sub_140cd8520
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MountInteraction(unsigned int flags /* src: GUESS (medium) */); // sub_14073c910
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequest(unsigned int flags /* src: GUESS (medium) */); // sub_1404e31d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestClosePoint(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1404f21b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestClosestGoal(unsigned int flags /* src: GUESS (medium) */); // sub_1404f2700
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestCover(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1404f4130
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestFlee(unsigned int flags); // sub_1404f4df0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestFly(unsigned int flags /* src: GUESS (medium) */); // sub_1404f51a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestFlyAction(unsigned int flags /* src: GUESS (high) */); // sub_1404f5820
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestFlyHover(unsigned int flags /* src: GUESS (medium) */); // sub_1404f6030
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestFlyLand(unsigned int flags /* src: GUESS (medium) */); // sub_1404f6c70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestFlyOrbit(unsigned int flags /* src: GUESS (medium) */); // sub_1404f71a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestFlyTakeOff(unsigned int flags /* src: GUESS (high) (bit 0 selects delete) */); // sub_1404f77f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestHide(unsigned int flags /* src: GUESS (high) */); // sub_1404f7af0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestLOS(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1404f7f90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestOptimalLocation(unsigned int flags); // sub_1404f8ae0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestRotate(unsigned int flags /* src: GUESS (medium) */); // sub_1404f8f30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestSafeStraightLine(unsigned int flags /* src: GUESS (high) */); // sub_1404f9210
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestStopMoving(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1404f9590
    SKD_METHOD AutoRegisterFactory* DeletingDtor_14085e240(unsigned int flags /* src: GUESS (medium) */); // sub_14085e240
    SKD_METHOD AutoRegisterFactory* DeletingDtor_14088f510(unsigned int flags /* src: GUESS (medium) */); // sub_14088f510
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_BSPathingRequest(unsigned int flags /* src: GUESS (medium) */); // sub_1408935a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_140893ab0(unsigned int flags /* src: GUESS (high) */); // sub_140893ab0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408a22d0(unsigned int flags /* src: GUESS (medium) */);       // sub_1408a22d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408a3ef0(unsigned int flags /* src: GUESS (high) */); // sub_1408a3ef0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408bd760(unsigned int flags /* src: GUESS (medium) */); // sub_1408bd760
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408bdc60(unsigned int flags /* src: GUESS (low) */);         // sub_1408bdc60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408cbb90(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408cbb90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408cc1d0(unsigned int flags /* src: GUESS (medium) */); // sub_1408cc1d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408d5060(unsigned int flags /* src: GUESS (medium) */); // sub_1408d5060
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathingRequestStandard(unsigned int flags /* src: GUESS (medium) */); // sub_1408e4770
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathingRequestAdapter(unsigned int flags /* src: GUESS (high) */); // sub_1408e48f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathingRequestMultiGoal(unsigned int flags /* src: GUESS (high) */); // sub_1408e4ac0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408ec6b0(unsigned int flags /* src: GUESS (high) */); // sub_1408ec6b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BSPathingRequest(unsigned int flags /* src: GUESS (medium) */); // sub_1411cb7a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageActorCollision(unsigned int flags /* src: GUESS (medium) */); // sub_1407a6a20
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageMovementTypeChange(unsigned int flags /* src: GUESS (medium) */); // sub_1407a7220
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageActivateDoor(unsigned int flags /* src: GUESS (medium) */); // sub_1412170e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageWarpToLocation(unsigned int flags /* src: GUESS (medium) */); // sub_141217b00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageWarpToMultiple(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_141217f30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageBlocked(unsigned int flags /* src: GUESS (medium) */); // sub_141218660
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessagePlayIdle(unsigned int flags /* src: GUESS (medium) */); // sub_14121a700
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageFreezeDirection(unsigned int flags /* src: GUESS (high) */); // sub_14121ac90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageSetStaticPath(unsigned int flags /* src: GUESS (medium) */); // sub_14121af60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageJump(unsigned int flags /* src: GUESS (high) */); // sub_14121b220
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageNewPath(unsigned int flags /* src: GUESS (high) */); // sub_141237270
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessagePathComplete(unsigned int flags); // sub_1412373c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessagePathFailed(unsigned int flags /* src: GUESS (high) */); // sub_141237510
};

static_assert(sizeof(AutoRegisterFactory) == 0x8, "AutoRegisterFactory layout");
