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
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatAimController(char flags /* src: GUESS (medium) */); // sub_140809850
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatTrackTargetAimController(char deleteFlags /* src: GUESS (medium) */); // sub_1408099b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMeleeAimController(char shouldFree /* src: GUESS (medium) */); // sub_140809b10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatProjectileAimController(char deleteFlags /* src: GUESS (medium) */); // sub_140809cd0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatDisableAimController(char flags /* src: GUESS (medium) */); // sub_140809e30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatAreaRadius(char flags /* src: GUESS (medium) */); // sub_14080faa0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatAreaReference(char shouldFree /* src: GUESS (high) */); // sub_14080fc30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatAreaStandard(char flags /* src: GUESS (medium) */); // sub_14080fdc0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatAreaHoldPosition(char flags); // sub_14080ff50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatCoverSearch(char flags /* src: GUESS (medium) */); // sub_1408164e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatCoverSearchResult(char flags /* src: GUESS (medium) */); // sub_140816640
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatCoverLocation(char flags /* src: GUESS (medium) */); // sub_1408167d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatCoverSearchDebugData(bool freeSelf /* src: GUESS (medium) */); // sub_140816970
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMelee(char flags /* src: GUESS (medium) */); // sub_14082f430
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemRanged(unsigned char flags /* src: GUESS (medium) */); // sub_14082f590
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShield(unsigned char flags /* src: GUESS (high) */); // sub_14082f6f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemOneHandedBlock(char deleteFlags /* src: GUESS (medium) */); // sub_14082f850
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemTorch(char flags /* src: GUESS (medium) */); // sub_14082f9b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterTargetEffect(char flags /* src: GUESS (low) */); // sub_14082fec0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterTargetEffect(char flags /* src: GUESS (medium) */); // sub_140830020
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterTargetEffect(char flags /* src: GUESS (medium) */); // sub_1408301c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterReanimate(char flags /* src: GUESS (high) */); // sub_140830360
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterReanimate(char flags /* src: GUESS (high) */); // sub_140830500
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterReanimate(char flags /* src: GUESS (medium) */); // sub_140830660
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterReanimate(char flags /* src: GUESS (medium) */); // sub_140830800
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterReanimate(char flags /* src: GUESS (medium) */); // sub_140830960
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterReanimate(char deleteFlags /* src: GUESS (high) */); // sub_140830b00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterParalyze(char deleteFlag /* src: GUESS (medium) */); // sub_140830ca0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterParalyze(char flags /* src: GUESS (medium) */); // sub_140830e40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterParalyze(char flags /* src: GUESS (high) */); // sub_140830fa0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterParalyze(char flags /* src: GUESS (medium) */); // sub_140831140
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterParalyze(char flags /* src: GUESS (high) */); // sub_1408312a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterParalyze(char flags /* src: GUESS (medium) */); // sub_140831440
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterOffensive(char flags /* src: GUESS (medium) */); // sub_1408315e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterScript(char flags); // sub_140831740
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterOffensive(char flags /* src: GUESS (medium) */); // sub_1408318d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterScript(char deleteFlags /* src: GUESS (medium) */); // sub_140831a30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterOffensive(char flags /* src: GUESS (medium) */); // sub_140831b90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterScript(char flags /* src: GUESS (high) */); // sub_140831cf0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterOffensive(char flags /* src: GUESS (medium) */); // sub_140831e50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterScript(char deleteFlags /* src: GUESS (high) */); // sub_140831ff0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterOffensive(char freeFlag /* src: GUESS (medium) */); // sub_140832150
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterScript(char flags /* src: GUESS (high) */); // sub_1408322b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterOffensive(char deleteFlags /* src: GUESS (high) */); // sub_140832410
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterScript(char flags /* src: GUESS (medium) */); // sub_140832590
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterWard(char flags /* src: GUESS (medium) */); // sub_140832790
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterWard(char deleteFlag /* src: GUESS (medium) */); // sub_140832930
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterWard(char flags /* src: GUESS (high) */); // sub_140838800
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterWard(char deleteFlags /* src: GUESS (medium) */); // sub_140838960
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterWard(char flags /* src: GUESS (medium) */); // sub_140839c80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterWard(char flags /* src: GUESS (medium) */); // sub_14083b1e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterRestore(char flags /* src: GUESS (medium) */); // sub_14083b3c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterRestore(char freeFlags /* src: GUESS (low) */); // sub_14083b520
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterRestore(char flags /* src: GUESS (medium) */); // sub_14083b680
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterRestore(char flags /* src: GUESS (medium) */); // sub_14083b7e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterRestore(char deleteFlag /* src: GUESS (medium) */); // sub_14083b940
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterRestore(char flags /* src: GUESS (medium) */); // sub_14083bb40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterSummon(char flags /* src: GUESS (medium) */); // sub_14083bda0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterSummon(char deleteFlags /* src: GUESS (medium) */); // sub_14083bf40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterSummon(char flags /* src: GUESS (medium) */); // sub_14083c0a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterSummon(char freeFlag /* src: GUESS (medium) */); // sub_14083c200
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterSummon(char flags /* src: GUESS (medium) */); // sub_14083c360
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterSummon(char flags); // sub_14083c4c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterStagger(char deleteFlags /* src: GUESS (low) */); // sub_14083cc90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterStagger(char flags); // sub_14083d210
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterStagger(char flags /* src: GUESS (low) */); // sub_14083d750
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterStagger(char flags /* src: GUESS (medium) */); // sub_14083dc50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterStagger(char deleteFlags /* src: GUESS (medium) */); // sub_14083e0f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterStagger(char flags); // sub_14083e6a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterDisarm(char flags /* src: GUESS (high) */); // sub_14083f1d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterDisarm(char flags /* src: GUESS (medium) */); // sub_14083f6f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterDisarm(char flags /* src: GUESS (low) */); // sub_14083fd00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterDisarm(char flags /* src: GUESS (high) */); // sub_140840330
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterDisarm(char flags /* src: GUESS (medium) */); // sub_140840900
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterDisarm(char flags /* src: GUESS (medium) */); // sub_140840db0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterCloak(char deleteFlags /* src: GUESS (medium) */); // sub_140841790
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterCloak(char flags /* src: GUESS (medium) */); // sub_140841cd0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterCloak(char flags /* src: GUESS (medium) */); // sub_1408420f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterCloak(char deleteFlags /* src: GUESS (medium) */); // sub_140842600
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterCloak(char flags /* src: GUESS (low) */); // sub_140842b80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterCloak(char flags /* src: GUESS (medium) */); // sub_1408430a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterLight(char flags /* src: GUESS (medium) */); // sub_140843880
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterLight(char deleteFlags /* src: GUESS (medium) */); // sub_140843e00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterLight(char deleteFlags /* src: GUESS (medium) */); // sub_140844380
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterLight(char flags /* src: GUESS (medium) */); // sub_140844880
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterLight(char flags /* src: GUESS (medium) */); // sub_140844c50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterLight(char flags /* src: GUESS (high) */); // sub_1408451b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterInvisibility(char flags /* src: GUESS (medium) */); // sub_140845ae0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterInvisibility(char flags /* src: GUESS (high) */); // sub_140846020
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterInvisibility(char flags /* src: GUESS (medium) */); // sub_1408463d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterInvisibility(char flags /* src: GUESS (medium) */); // sub_140846950
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterInvisibility(char flags /* src: GUESS (medium) */); // sub_140846e90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterInvisibility(char flags /* src: GUESS (medium) */); // sub_1408473b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterBoundItem(char flags /* src: GUESS (high) */); // sub_140847d10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterBoundItem(char flags /* src: GUESS (medium) */); // sub_140848250
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterBoundItem(char flags /* src: GUESS (medium) */); // sub_1408487d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterBoundItem(char flags); // sub_140848b80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterBoundItem(char flags /* src: GUESS (medium) */); // sub_1408490a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterBoundItem(unsigned char flags /* src: GUESS (high) */); // sub_1408495c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterArmor(char flags /* src: GUESS (medium) */); // sub_140849940
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterArmor(char flags /* src: GUESS (medium) */); // sub_140849aa0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterArmor(char flags /* src: GUESS (medium) */); // sub_140849c00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterArmor(char flags /* src: GUESS (medium) */); // sub_140849d60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterArmor(char flags /* src: GUESS (medium) */); // sub_140849ec0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterArmor(char flags /* src: GUESS (medium) */); // sub_14084a020
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatMagicCasterTargetEffect(char flags /* src: GUESS (medium) */); // sub_14084a1e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterTargetEffect(char freeFlags /* src: GUESS (medium) */); // sub_14084a360
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterTargetEffect(char deleteFlags /* src: GUESS (medium) */); // sub_14084a4c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatTargetLocation(char flags /* src: GUESS (high) */); // sub_1408583f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatTargetLocationSearch(char flags /* src: GUESS (medium) */); // sub_1408585c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatTargetLocationSearchResult(char freeFlags /* src: GUESS (medium) */); // sub_140858720
    SKD_METHOD AutoRegisterFactory* DeletingDtor_14085e540(bool flag); // sub_14085e540
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatTargetSelectorStandard(char deleteFlags /* src: GUESS (medium) */); // sub_140862d60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatTargetSelectorFixed(char deleteFlags /* src: GUESS (medium) */); // sub_140862ec0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatThreat(char deleteFlags /* src: GUESS (medium) */); // sub_1408634d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_14088f7d0(char deleteFlags /* src: GUESS (medium) */); // sub_14088f7d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408938e0(char flags /* src: GUESS (medium) */); // sub_1408938e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_140893da0(char flags /* src: GUESS (medium) */); // sub_140893da0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatFlankingSearchData(char flags /* src: GUESS (high) */); // sub_14089b860
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408a2560(char flags /* src: GUESS (medium) */); // sub_1408a2560
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408a41c0(char flags); // sub_1408a41c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_DiveBombSpeedController(char freeFlag /* src: GUESS (medium) */); // sub_1408aeb70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408bda60(char flags); // sub_1408bda60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408beb70(char flags /* src: GUESS (medium) */); // sub_1408beb70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatDisableActionController(char flags /* src: GUESS (medium) */); // sub_1408bfa20
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408cbe70(char flags /* src: GUESS (medium) */); // sub_1408cbe70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408cc470(char flags /* src: GUESS (medium) */); // sub_1408cc470
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408d5410(char flags /* src: GUESS (medium) */); // sub_1408d5410
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathingDebugData(char flags /* src: GUESS (high) */); // sub_1408e6940
    SKD_METHOD void* DeletingDtor_CombatPathRequestStandard_CombatPathDestinationLocation(char flags /* src: GUESS (medium) */); // sub_1408e8d00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestStandard_CombatPathDestinationRef(char deleteFlags /* src: GUESS (medium) */); // sub_1408e8eb0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationLocations(char deleteFlags /* src: GUESS (high) */); // sub_1408e9060
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationRefs(char flags /* src: GUESS (high) */); // sub_1408e91f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationLocations(char deleteFlags /* src: GUESS (medium) */); // sub_1408e93a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationRefs(char deleteFlags /* src: GUESS (medium) */); // sub_1408e9530
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestStraightPath(char freeFlag /* src: GUESS (medium) */); // sub_1408e96e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestRotatePath(char flags /* src: GUESS (medium) */); // sub_1408e9890
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestFlight_CombatPathDestinationLocation(char deleteFlags /* src: GUESS (medium) */); // sub_1408e9a60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestFlight_CombatPathDestinationRef(char flags /* src: GUESS (medium) */); // sub_1408e9c40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestOrbit(char flags /* src: GUESS (medium) */); // sub_1408e9e10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestLanding(char flags /* src: GUESS (medium) */); // sub_1408e9fe0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestHover(char flags /* src: GUESS (medium) */); // sub_1408ea160
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathRequestFlyingAttack(char flags /* src: GUESS (medium) */); // sub_1408ea2e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatApproachTargetSpeedController(char flags /* src: GUESS (medium) */); // sub_1408ea440
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408ec970(char flags /* src: GUESS (medium) */); // sub_1408ec970
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataLocation(char flags /* src: GUESS (medium) */); // sub_14044fa10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataTargetSelector(char deleteFlags /* src: GUESS (medium) */); // sub_14044fba0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataRefOLD(char flags /* src: GUESS (medium) */); // sub_14044fce0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataFloat(char flags /* src: GUESS (medium) */); // sub_14044fe00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataInt(char flags /* src: GUESS (high) */); // sub_14044ff20
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataBool(char deleteFlag /* src: GUESS (medium) */); // sub_140450030
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataLocationWrapper(char flags /* src: GUESS (medium) */); // sub_140450170
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataObjectList(char flags /* src: GUESS (medium) */); // sub_1404527b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataRef(char flags /* src: GUESS (medium) */); // sub_140454300
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSPackageDataTopic(char flags /* src: GUESS (medium) */); // sub_1404548c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureDone(char deleteFlags /* src: GUESS (medium) */); // sub_14045cd90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureAcquire(char flags /* src: GUESS (medium) */); // sub_14045eb80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureActivate(bool freeSelf /* src: GUESS (medium) */); // sub_1404617e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureDialogue(char freeSelf /* src: GUESS (high) */); // sub_140462510
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureDialogueActivate(char deleteFlags /* src: GUESS (medium) */); // sub_140464300
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureEat(char flags /* src: GUESS (high) */); // sub_140465180
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureEscort(char flags /* src: GUESS (medium) */); // sub_140467c60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFind(char flags); // sub_1404694b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFlee(char flags /* src: GUESS (medium) */); // sub_14046d080
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFlightGrab(char deleteFlags /* src: GUESS (medium) */); // sub_14046e670
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFollow(char flags /* src: GUESS (high) */); // sub_140472350
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFollowTo(char freeFlag /* src: GUESS (medium) */); // sub_140472380
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureForceGreet(char flags /* src: GUESS (medium) */); // sub_1404730c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureGuard(char flags /* src: GUESS (medium) */); // sub_140473e80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureHoldPosition(char flags /* src: GUESS (medium) */); // sub_1404745f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureHover(char flags /* src: GUESS (medium) */); // sub_140475a50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureKeepAnEyeOn(char flags /* src: GUESS (high) */); // sub_1404767d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureLock(char flags /* src: GUESS (medium) */); // sub_140477790
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureUnlock(char deleteFlags /* src: GUESS (medium) */); // sub_1404777c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureOrbit(char deleteFlag /* src: GUESS (medium) */); // sub_140478f90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedurePatrol(char flags /* src: GUESS (high) */); // sub_14047c8a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedurePursue(unsigned char flags /* src: GUESS (medium) deleting-dtor flag bits */); // sub_14047d290
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureSandbox(char flags /* src: GUESS (high) */); // sub_140482ab0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureSay(char flags /* src: GUESS (medium) */); // sub_1404835d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureShout(char flags /* src: GUESS (medium) */); // sub_1404851f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureSit(char flags /* src: GUESS (medium) */); // sub_140487a60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureSleep(char flags /* src: GUESS (medium) */); // sub_140487a90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTravel(char flags /* src: GUESS (high) */); // sub_140489ed0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureUseIdleMarker(char flags /* src: GUESS (high) */); // sub_14048eb20
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureUseMagic(char flags); // sub_140490f10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureUseWeapon(char flags /* src: GUESS (medium) */); // sub_140494120
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureWait(char flags /* src: GUESS (medium) */); // sub_140494870
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureWander(char flags /* src: GUESS (medium) */); // sub_1404960a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ActionActivateDoneHandler(char flags /* src: GUESS (high) */); // sub_1407d13f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AddRagdollHandler(char flags /* src: GUESS (high) */); // sub_1407d1420
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AllowRotationHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d1450
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AnimatedCameraDeltaStartHandler(char flags /* src: GUESS (medium) */); // sub_1407d1480
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AnimatedCameraEndHandler(char deleteFlag /* src: GUESS (medium) */); // sub_1407d14b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AnimatedCameraStartHandler(char flags /* src: GUESS (high) */); // sub_1407d14e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AnimationDrivenHandler(char flags /* src: GUESS (high) */); // sub_1407d1510
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AnimationObjectDrawHandler(char flags /* src: GUESS (high) */); // sub_1407d1540
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AnimationObjectLoadHandler(char flags /* src: GUESS (medium) */); // sub_1407d1570
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AnticipateAttackHandler(char flags /* src: GUESS (medium) */); // sub_1407d15a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ArrowAttachHandler(char flags /* src: GUESS (medium) */); // sub_1407d15d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ArrowDetachHandler(char deleteFlags /* src: GUESS (high) */); // sub_1407d1600
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ArrowReleaseHandler(char flags /* src: GUESS (medium) */); // sub_1407d1630
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AttackStopHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d1660
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AttackWinEndHandler(char flags /* src: GUESS (medium) */); // sub_1407d1690
    SKD_METHOD AutoRegisterFactory* DeletingDtor_AttackWinStartHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d16c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BedEnterHandler(char flags /* src: GUESS (high) */); // sub_1407d16f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BedFurnitureExitHandler(char flags /* src: GUESS (medium) */); // sub_1407d1720
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BowDrawnHandler(char flags /* src: GUESS (medium) */); // sub_1407d1750
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BowReleaseHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d1780
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BowZoomStartHandler(char flags /* src: GUESS (medium) */); // sub_1407d17b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BowZoomStopHandler(char flags /* src: GUESS (medium) */); // sub_1407d17e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CameraOverrideStartHandler(char flags /* src: GUESS (low) */); // sub_1407d1810
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CameraOverrideStopHandler(char flags /* src: GUESS (medium) */); // sub_1407d1840
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CameraShakeHandler(char flags /* src: GUESS (medium) */); // sub_1407d1870
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ChairEnterHandler(char flags /* src: GUESS (medium) */); // sub_1407d18a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ChairFurnitureExitHandler(char deleteFlags /* src: GUESS (high) */); // sub_1407d18d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_DeathEmoteHandler(char flags /* src: GUESS (medium) */); // sub_1407d1900
    SKD_METHOD AutoRegisterFactory* DeletingDtor_DeathStopHandler(char flags); // sub_1407d1930
    SKD_METHOD AutoRegisterFactory* DeletingDtor_DecapitateHandler(char flags); // sub_1407d1960
    SKD_METHOD AutoRegisterFactory* DeletingDtor_DisableCharacterBumperHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d1990
    SKD_METHOD AutoRegisterFactory* DeletingDtor_DisableCharacterPitchHandler(char flags /* src: GUESS (medium) */); // sub_1407d19c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_EnableCharacterBumperHandler(char flags /* src: GUESS (medium) */); // sub_1407d19f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_EnableCharacterPitchHandler(char flags); // sub_1407d1a20
    SKD_METHOD AutoRegisterFactory* DeletingDtor_EndSummonAnimationHandler(char flags /* src: GUESS (medium) */); // sub_1407d1a50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ExitCartBeginHandler(char flags); // sub_1407d1a80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ExitCartEndHandler(char flags /* src: GUESS (medium) */); // sub_1407d1ab0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightActionEndHandler(char flags /* src: GUESS (medium) */); // sub_1407d1ae0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightActionEntryEndHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d1b10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightActionGrabHandler(char flags /* src: GUESS (high) */); // sub_1407d1b40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightActionHandler(char flags /* src: GUESS (medium) */); // sub_1407d1b70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightActionReleaseHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d1ba0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightCrashLandStartHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d1bd0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightCruisingHandler(char deleteFlags /* src: GUESS (high) */); // sub_1407d1c00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightHoveringHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d1c30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightLandEndHandler(char deleteFlags /* src: GUESS (high) */); // sub_1407d1c60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightLandHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d1c90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightLandingHandler(char flags /* src: GUESS (medium) */); // sub_1407d1cc0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightPerchingHandler(char flags /* src: GUESS (medium) */); // sub_1407d1cf0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FlightTakeOffHandler(char deleteFlags /* src: GUESS (high) */); // sub_1407d1d20
    SKD_METHOD AutoRegisterFactory* DeletingDtor_GetUpEndHandler(char flags /* src: GUESS (medium) */); // sub_1407d1d50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_GetUpStartHandler(char flags /* src: GUESS (medium) */); // sub_1407d1d80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_HeadTrackingOffHandler(char flags /* src: GUESS (medium) */); // sub_1407d1db0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_HeadTrackingOnHandler(char flags /* src: GUESS (medium) */); // sub_1407d1de0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_HitFrameHandler(char flags /* src: GUESS (high) */); // sub_1407d1e10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_IdleDialogueEnterHandler(char flags /* src: GUESS (medium) */); // sub_1407d1e40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_IdleDialogueExitHandler(char flags /* src: GUESS (medium) */); // sub_1407d1e70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_InterruptCastHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d1ea0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_JumpAnimEventHandler(char flags /* src: GUESS (medium) */); // sub_1407d1ed0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_KillActorHandler(char flags /* src: GUESS (medium) */); // sub_1407d1f00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_KillMoveEndHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d1f30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_KillMoveStartHandler(char flags /* src: GUESS (medium) */); // sub_1407d1f60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_LeftHandSpellCastHandler(char flags /* src: GUESS (medium) */); // sub_1407d1f90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_LeftHandSpellFireHandler(char flags /* src: GUESS (medium) */); // sub_1407d1fc0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MTStateHandler(char flags /* src: GUESS (high) */); // sub_1407d1ff0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MotionDrivenHandler(char flags /* src: GUESS (high) */); // sub_1407d2020
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MountDismountEndHandler(char flags /* src: GUESS (high) */); // sub_1407d2050
    SKD_METHOD AutoRegisterFactory* DeletingDtor_NPCAttachHandler(char flags /* src: GUESS (medium) */); // sub_1407d2080
    SKD_METHOD AutoRegisterFactory* DeletingDtor_NPCDetachHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d20b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PairedStopHandler(char flags /* src: GUESS (high) */); // sub_1407d20e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PickNewIdleHandler(char flags /* src: GUESS (medium) */); // sub_1407d2110
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PitchOverrideEndHandler(char flag); // sub_1407d2140
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PitchOverrideStartHandler(char flags /* src: GUESS (medium) (bit 0 gates the delete call) */); // sub_1407d2170
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PlayerBedEnterHandler(char flags /* src: GUESS (high) */); // sub_1407d21a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PlayerChairEnterHandler(char flags /* src: GUESS (high) */); // sub_1407d21d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PlayerFurnitureExitHandler(char flags /* src: GUESS (high) */); // sub_1407d2200
    SKD_METHOD AutoRegisterFactory* DeletingDtor_RagdollStartHandler(char flags /* src: GUESS (medium) */); // sub_1407d2230
    SKD_METHOD AutoRegisterFactory* DeletingDtor_RecoilStopHandler(char freeFlag /* src: GUESS (high) */); // sub_1407d2260
    SKD_METHOD AutoRegisterFactory* DeletingDtor_RemoveRagdollHandler(char flags /* src: GUESS (medium) */); // sub_1407d2290
    SKD_METHOD AutoRegisterFactory* DeletingDtor_RightHandSpellCastHandler(char flags /* src: GUESS (high) */); // sub_1407d22c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_RightHandSpellFireHandler(char deleteFlags /* src: GUESS (medium) */); // sub_1407d22f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_RightHandWeaponDrawHandler(char flags /* src: GUESS (high) */); // sub_1407d2320
    SKD_METHOD AutoRegisterFactory* DeletingDtor_RightHandWeaponSheatheHandler(char flags /* src: GUESS (high) */); // sub_1407d2350
    SKD_METHOD AutoRegisterFactory* DeletingDtor_StaggeredStopHandler(char flags /* src: GUESS (low) */); // sub_1407d2380
    SKD_METHOD AutoRegisterFactory* DeletingDtor_StopMountCameraHandler(char flags /* src: GUESS (high) */); // sub_1407d23b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_VampireFeedEndHandler(char flags /* src: GUESS (medium) */); // sub_1407d23e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_VoiceSpellCastHandler(char flags /* src: GUESS (medium) */); // sub_1407d2410
    SKD_METHOD AutoRegisterFactory* DeletingDtor_VoiceSpellFireHandler(char flags /* src: GUESS (medium) */); // sub_1407d2440
    SKD_METHOD AutoRegisterFactory* DeletingDtor_WeaponBeginDrawRightHandler(char flags /* src: GUESS (high) */); // sub_1407d2470
    SKD_METHOD AutoRegisterFactory* DeletingDtor_WeaponBeginSheatheRightHandler(char deleteFlags /* src: GUESS (high) */); // sub_1407d24a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_WeaponLeftSwingHandler(char flags /* src: GUESS (medium) */); // sub_1407d24d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_WeaponRightSwingHandler(unsigned char deleteFlags /* src: GUESS (medium) */); // sub_1407d2500
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ZeroPitchHandler(char flags /* src: GUESS (medium) */); // sub_1407d2530
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGShkPhonemeController(char deleteFlags /* src: GUESS (medium) */); // sub_140422960
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeProcedure(char flags /* src: GUESS (medium) */); // sub_140457e10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeRandom(char flags /* src: GUESS (medium) */); // sub_140457e40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeSequence(char flags /* src: GUESS (high) */); // sub_140457ea0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeSimultaneous(char deleteFlags /* src: GUESS (medium) */); // sub_140457f00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeStacked(char deleteFlags /* src: GUESS (medium) */); // sub_140457f60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentDirectControl(char flags /* src: GUESS (medium) */); // sub_1407a2870
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentPlayerControls(char flags /* src: GUESS (high) */); // sub_1407a3ae0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentPlayerControlsActionTrigger(char flags /* src: GUESS (medium) */); // sub_1407a55f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentSprintActionTrigger(char deleteFlags /* src: GUESS (medium) */); // sub_1407a59e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentStairsHelper(char flags /* src: GUESS (medium) */); // sub_1407a6580
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPlannerAgentDirectControl(char flags /* src: GUESS (medium) */); // sub_1407a7720
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPlannerAgentHorseControls(char deleteFlags /* src: GUESS (medium) */); // sub_1407a7e60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPlannerAgentKeepOffset(char flags /* src: GUESS (medium) */); // sub_1407a83d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPlannerAgentWarp(char deleteFlag /* src: GUESS (medium) */); // sub_1407a8f30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementTweenerAgentAnimationDriven(char flags /* src: GUESS (high) */); // sub_1407aaa80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementTweenerAgentNodeFollower(char deleteFlags /* src: GUESS (medium) */); // sub_1407ab380
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGShkMatFadeController(char flags /* src: GUESS (high) */); // sub_1407db510
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BShkVisibilityController(char flags /* src: GUESS (medium) */); // sub_140bde400
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementAgentActorState(char flags /* src: GUESS (high) */); // sub_1411ca470
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementAgentPathFollowerStandard(char flags /* src: GUESS (medium) */); // sub_1411cc510
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPathManagerArbiter(char deleteFlags /* src: GUESS (medium) */); // sub_1411d3040
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPostUpdateArbiter(char flags /* src: GUESS (high) */); // sub_14121b710
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPathManagerAgentStaticAvoider(char flags /* src: GUESS (high) */); // sub_14121c3a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementAgentActorAvoider(char flags /* src: GUESS (high) */); // sub_14121d8f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentTranslationController(char flags); // sub_1412210e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementTweenerAgentFixedDelta(char deleteFlags /* src: GUESS (medium) */); // sub_141221ea0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerArbiter(char flags /* src: GUESS (medium) */); // sub_1412235a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPlannerArbiter(char flags /* src: GUESS (low) */); // sub_141224730
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPathManagerAgentLoadedAreaMonitor(char flags /* src: GUESS (medium) */); // sub_1412274d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementAgentPathFollowerFlight(char flags /* src: GUESS (high) */); // sub_141227c40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementAgentPathFollowerVirtual(char flags /* src: GUESS (medium) */); // sub_141229b70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentAngleController(char flags /* src: GUESS (medium) */); // sub_14122ae50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentAngleGain(char flags /* src: GUESS (medium) */); // sub_14122b500
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentSpeedPassThrough(char flags /* src: GUESS (medium) */); // sub_14122bdf0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentAnglePassThrough(char deleteFlags /* src: GUESS (medium) */); // sub_14122c100
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentDirectionPassThrough(char flags /* src: GUESS (high) */); // sub_14122c470
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentStrafing(char flags /* src: GUESS (high) */); // sub_14122c9e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementHandlerAgentLargeDeltaIdle(char flags /* src: GUESS (high) */); // sub_14122ce00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPlannerAgentNavmeshBounds(char flags /* src: GUESS (medium) */); // sub_14122d2b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementPathManagerAgentAvoidBox(char flags /* src: GUESS (medium) */); // sub_14122f2e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementTweenerArbiter(char deleteFlags /* src: GUESS (high) */); // sub_141230900
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementStateTweener(char freeFlags /* src: GUESS (medium) */); // sub_141233100
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementStateFollowPath(char deleteFlags /* src: GUESS (medium) */); // sub_141233f50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureAcquireExecState(char flags /* src: GUESS (medium) */); // sub_1404579c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureActivateExecState(char flags /* src: GUESS (medium) */); // sub_1404579f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureDialogueActivateExecState(char deleteFlags /* src: GUESS (high) */); // sub_140457a20
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureDialogueExecState(char deleteFlags /* src: GUESS (medium) */); // sub_140457a50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureDoneExecState(char flags /* src: GUESS (medium) */); // sub_140457a80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureEatExecState(char flags /* src: GUESS (medium) */); // sub_140457ab0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureEscortExecState(char flags /* src: GUESS (high) */); // sub_140457ae0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFindExecState(char flags /* src: GUESS (high) */); // sub_140457b10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFleeExecState(char flags /* src: GUESS (medium) */); // sub_140457b40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFlightGrabExecState(char flags /* src: GUESS (high) */); // sub_140457b70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureFollowExecState(char flags /* src: GUESS (medium) */); // sub_140457ba0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureGuardExecState(char flags /* src: GUESS (high) */); // sub_140457bd0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureHoldPositionExecState(char flags /* src: GUESS (medium) */); // sub_140457c00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureHoverExecState(char deleteFlags /* src: GUESS (medium) */); // sub_140457c30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureKeepAnEyeOnExecState(char flags); // sub_140457c60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureLockUnlockExecState(char flags /* src: GUESS (medium) */); // sub_140457c90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureOrbitExecState(char flags /* src: GUESS (medium) */); // sub_140457cc0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedurePatrolExecState(char flags /* src: GUESS (medium) */); // sub_140457cf0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureSandboxExecState(char flags); // sub_140457d20
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureSayExecState(unsigned char flags /* src: GUESS (medium) */); // sub_140457d50
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureShoutExecState(char flags); // sub_140457d80
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureSitSleepExecState(char flags /* src: GUESS (medium) */); // sub_140457db0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTravelExecState(char deleteFlags /* src: GUESS (medium) */); // sub_140457de0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeRandomExecState(char flags /* src: GUESS (medium) */); // sub_140457e70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeSequenceExecState(char flags /* src: GUESS (medium) */); // sub_140457ed0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeSimultaneousExecState(char deleteFlags /* src: GUESS (high) */); // sub_140457f30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureTreeStackedExecState(char flags /* src: GUESS (medium) */); // sub_140457f90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureUseIdleMarkerExecState(char flags /* src: GUESS (high) */); // sub_140457fc0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureUseMagicExecState(char deleteFlags /* src: GUESS (high) */); // sub_140457ff0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureUseWeaponExecState(char flags /* src: GUESS (high) */); // sub_140458020
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureWaitExecState(char flags /* src: GUESS (high) */); // sub_140458050
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSProcedureWanderExecState(char deleteFlags /* src: GUESS (medium) */); // sub_140458080
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSMusicPaletteTrack(char deleteFlags /* src: GUESS (medium) */); // sub_140324890
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSMusicSilenceTrack(char deleteFlag /* src: GUESS (high) */); // sub_140325ce0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSMusicSingleTrack(char flags); // sub_140325eb0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSStandardSoundDef(char flag /* src: GUESS (medium) bit 0 = free the object */); // sub_14032bc60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingCell(char flags /* src: GUESS (medium) */); // sub_1404dff10
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingDoor(char deleteFlags /* src: GUESS (high) */); // sub_1404e0cf0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingLockData(char flags /* src: GUESS (medium) */); // sub_1404e23d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementParameters(char flags /* src: GUESS (high) */); // sub_14078fa60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementParametersFixed(char flags /* src: GUESS (medium) */); // sub_14078fbd0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatSearchLockData(char flags /* src: GUESS (medium) */); // sub_1408cc070
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BShkbAnimationGraphLoadScrapper(char flags /* src: GUESS (medium) */); // sub_140bc97e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BSPathingSolution(char flags /* src: GUESS (high) */); // sub_1411d71e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_HUDData(char flags /* src: GUESS (medium) */);   // sub_14098cc90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_ConsoleData(char flags /* src: GUESS (high) (bit 0 gates the delete) */); // sub_14098cdc0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MessageBoxData(char freeMemory /* src: GUESS (medium) */); // sub_14098cf40
    SKD_METHOD AutoRegisterFactory* DeletingDtor_FaderData(char flags); // sub_14098d070
    SKD_METHOD AutoRegisterFactory* DeletingDtor_InventoryUpdateData(char flags /* src: GUESS (medium) */); // sub_14098d190
    SKD_METHOD AutoRegisterFactory* DeletingDtor_RefHandleUIData(char deleteFlags /* src: GUESS (medium) */); // sub_14098d2b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_TESFormUIData(char flags /* src: GUESS (high) */); // sub_14098d3c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_LoadingMenuData(char flags /* src: GUESS (medium) */); // sub_14098d5a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_KinectStateChangeData(char flags); // sub_14098d6c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_KinectUserEventData(char flags /* src: GUESS (high) */); // sub_14098d7e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BSUIScaleformData(char deleteFlag /* src: GUESS (medium) */); // sub_141168ec0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BSUIMessageData(char deleteFlags /* src: GUESS (medium) */); // sub_141168fe0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSAIWorldLocationInteriorCell(char flags /* src: GUESS (medium) */); // sub_140457930
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSAIWorldLocationPointRadius(char flags /* src: GUESS (medium) */); // sub_140457960
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BGSAIWorldLocationRefRadius(char freeFlags /* src: GUESS (medium) */); // sub_140457990
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BSNullImplAudio(unsigned flags); // sub_140cd63e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BSXAudio2Audio(char flags); // sub_140cd8520
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MountInteraction(char flags /* src: GUESS (medium) */); // sub_14073c910
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequest(char flags /* src: GUESS (medium) */); // sub_1404e31d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestClosePoint(char deleteFlags /* src: GUESS (high) */); // sub_1404f21b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestClosestGoal(char flags /* src: GUESS (medium) */); // sub_1404f2700
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestCover(char deleteFlags /* src: GUESS (medium) */); // sub_1404f4130
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestFlee(char flags); // sub_1404f4df0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestFly(char flags /* src: GUESS (medium) */); // sub_1404f51a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestFlyAction(char flags /* src: GUESS (high) */); // sub_1404f5820
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestFlyHover(char flags /* src: GUESS (medium) */); // sub_1404f6030
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestFlyLand(char flags /* src: GUESS (medium) */); // sub_1404f6c70
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestFlyOrbit(char flags /* src: GUESS (medium) */); // sub_1404f71a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestFlyTakeOff(char flags /* src: GUESS (high) (bit 0 selects delete) */); // sub_1404f77f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestHide(char flags /* src: GUESS (high) */); // sub_1404f7af0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestLOS(char deleteFlags /* src: GUESS (medium) */); // sub_1404f7f90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestOptimalLocation(char flags); // sub_1404f8ae0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestRotate(unsigned char flags /* src: GUESS (medium) */); // sub_1404f8f30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestSafeStraightLine(char flags /* src: GUESS (high) */); // sub_1404f9210
    SKD_METHOD AutoRegisterFactory* DeletingDtor_PathingRequestStopMoving(char deleteFlags /* src: GUESS (medium) */); // sub_1404f9590
    SKD_METHOD AutoRegisterFactory* DeletingDtor_14085e240(char flags /* src: GUESS (medium) */); // sub_14085e240
    SKD_METHOD AutoRegisterFactory* DeletingDtor_14088f510(char flags /* src: GUESS (medium) */); // sub_14088f510
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_BSPathingRequest(char flags /* src: GUESS (medium) */); // sub_1408935a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_140893ab0(char flags /* src: GUESS (high) */); // sub_140893ab0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408a22d0(char flags /* src: GUESS (medium) */);       // sub_1408a22d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408a3ef0(char flags /* src: GUESS (high) */); // sub_1408a3ef0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408bd760(char flags /* src: GUESS (medium) */); // sub_1408bd760
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408bdc60(char flags /* src: GUESS (low) */);         // sub_1408bdc60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408cbb90(char deleteFlags /* src: GUESS (medium) */); // sub_1408cbb90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408cc1d0(char flags /* src: GUESS (medium) */); // sub_1408cc1d0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408d5060(char flags /* src: GUESS (medium) */); // sub_1408d5060
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathingRequestStandard(char flags /* src: GUESS (medium) */); // sub_1408e4770
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathingRequestAdapter(char flags /* src: GUESS (high) */); // sub_1408e48f0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_CombatPathingRequestMultiGoal(char flags /* src: GUESS (high) */); // sub_1408e4ac0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_1408ec6b0(bool freeSelf /* src: GUESS (high) */); // sub_1408ec6b0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_BSPathingRequest(char flags /* src: GUESS (medium) */); // sub_1411cb7a0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageActorCollision(unsigned char flags /* src: GUESS (medium) */); // sub_1407a6a20
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageMovementTypeChange(char flags /* src: GUESS (medium) */); // sub_1407a7220
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageActivateDoor(char flags /* src: GUESS (medium) */); // sub_1412170e0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageWarpToLocation(char flags /* src: GUESS (medium) */); // sub_141217b00
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageWarpToMultiple(char deleteFlags /* src: GUESS (medium) */); // sub_141217f30
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageBlocked(char flags /* src: GUESS (medium) */); // sub_141218660
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessagePlayIdle(char flags /* src: GUESS (medium) */); // sub_14121a700
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageFreezeDirection(char flags /* src: GUESS (high) */); // sub_14121ac90
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageSetStaticPath(char flags /* src: GUESS (medium) */); // sub_14121af60
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageJump(char flags /* src: GUESS (high) */); // sub_14121b220
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessageNewPath(char flags /* src: GUESS (high) */); // sub_141237270
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessagePathComplete(char flags); // sub_1412373c0
    SKD_METHOD AutoRegisterFactory* DeletingDtor_MovementMessagePathFailed(char flags /* src: GUESS (high) */); // sub_141237510
};

static_assert(sizeof(AutoRegisterFactory) == 0x8, "AutoRegisterFactory layout");
