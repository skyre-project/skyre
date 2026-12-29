// CombatAIFormulas: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatAIFormulas.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatAIFormulas.cpp.
#include "types/CombatAIFormulas.h"
#include "module_tls.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/TESCombatStyle.h"
#include "ref_handle.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "field_vcall_ref_extra_handle.h"
#include <stdint.h>
#include <new>
#include <string.h>
#include <windows.h>
#include <math.h>
#include <intrin.h>
#include <stddef.h>
#include "field_vcall_dyn_cast.h"
#include <xmmintrin.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "counted_handle_ref_guard.h"
#include "types/BGSAttackData.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/ControlMap.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/EffectSetting.h"
#include "types/IMovementQueryPathFollowing.h"
#include "types/BGSFootIkRaycastInterfaceDB.h"
#include "types/ActionInput.h"
#include "types/MountInteraction.h"
#include "types/Pathing.h"
#include "types/NiPoint3.h"
#include "types/hkpWorldObject.h"
#include "types/Struct_1401f1440.h"
#include "types/FixedStrings.h"
#include "types/NiTLargePrimitiveArray.h"
#include "types/TESActorBaseData.h"
#include "types/Struct_1408875c0.h"
#include "types/Struct_1407012f0.h"
#include "types/Struct_1406af9d0.h"
#include "types/Struct_1406a7360.h"
#include "types/Struct_1405e8840.h"
#include "types/Struct_1403b9a20.h"
#include "types/Struct_14054f690.h"
#include "types/Struct_1401944d0.h"
#include "types/NiCollisionObject.h"
#include "types/Struct_140547a50.h"
#include "types/Struct_1408eeeb0.h"
#include "types/BGSEquipSlot.h"
#include "types/RefrInteraction.h"
#include "types/ExtraDismemberedLimbs.h"
#include "types/Struct_140818870.h"
#include "types/BShkbAnimationGraph.h"
#include "types/BSHandleRefObject.h"
#include "types/TESTopic.h"
#include "types/Struct_1406c29a0.h"
#include "types/Struct_140645ef0.h"
#include "types/Struct_14021fd70.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/Struct_140677a60.h"
#include "types/TESModel.h"
#include "types/MovementControllerAI.h"
#include "types/IMovementMotionDrivenControl.h"
#include "types/BGSKeywordForm.h"
#include "types/TESObject.h"
#include "types/_nested.h"
#include "types/bhkCharacterControllerCinfo.h"
#include "types/CombatPathRequestDescriptor.h"
#include "types/CombatPathDesc.h"
#include "types/CachedValues.h"
#include "types/PackageProcedureNodeState.h"
#include "types/MuzzleFlashEntry.h"
#include "types/BGSPickupPutdownSounds.h"
#include "types/Character.h"
#include "types/BGSEquipType.h"
#include "types/Struct_14067d590.h"
#include "types/Struct_1402e7ea0.h"
#include "types/InventoryChanges.h"
#include "types/Struct_140672e30.h"
#include "types/ActorWornOutfitNode.h"
#include "types/ActorOutfitItemNode.h"
#include "types/Struct_140236bb0.h"
#include "types/EquippedItemEntry.h"
#include "types/InventoryEntryData.h"
#include "types/FleePackage.h"
#include "types/BSAnimationGraphEvent.h"
#include "types/Struct_1406fc830.h"
#include "types/ActorCrimeRecord.h"
#include "types/Struct_14067f1d0.h"
#include "types/Struct_14032f6c0.h"
#include "types/HavokCollidableRecord.h"
#include "types/MovementParameters.h"
#include "types/CombatController.h"
#include "types/MemoryManager.h"
#include "types/BGSDefaultObjectManager.h"
#include "types/MenuTopicManager.h"
#include "types/ProcessLists.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/DialogueItem.h"
#include "types/BGSProjectile.h"
#include "types/VATS.h"
#include "types/PackageLocation.h"
#include "types/BaseExtraList.h"
#include "types/TESForm.h"
#include "types/TESObjectWEAP.h"
#include "types/PlayerCamera.h"
#include "types/bhkRefObject.h"
#include "types/NiAVObject.h"
#include "types/bhkRagdollPenetrationUtil.h"
#include "types/BSFadeNode.h"
#include "types/NiNode.h"
#include "types/TESObjectCELL.h"
#include "types/AIProcess.h"
#include "types/BipedAnim.h"
#include "types/BGSActionData.h"
#include "types/NiObjectNET.h"
#include "types/BGSKeyword.h"
#include "types/BSAudioManager.h"
#include "types/TESBoundObject.h"
#include "types/ExtraDataList.h"
#include "types/BGSScene.h"
#include "types/TESTopicInfo.h"
#include "types/TESWorldSpace.h"
#include "types/_enums.h"
#include "types/TES.h"
#include "types/bhkCharRigidBodyController.h"
#include "types/bhkCharacterController.h"
#include "types/TESFaction.h"
#include "types/TESCondition.h"
#include "types/PlayerCharacter.h"
#include "types/Struct_1407b6d60.h"
#include "types/TESRace.h"
#include "types/TargetEntry.h"
#include "types/TrapEntry.h"
#include "types/TESFile.h"
#include "types/TESNPC.h"
#include "types/bhkCollisionObject.h"
#include "types/bhkWorld.h"
#include "types/hkpWorld.h"
#include "types/bhkSerializable.h"
#include "types/TESPackage.h"
#include "types/ActorMover.h"
#include "types/BGSStoryEventManager.h"
#include "types/TrespassPackage.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/BGSBodyPartData.h"
#include "types/NiObject.h"
#include "types/BSFaceGenNiNode.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/MovementControllerNPC.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESAmmo.h"
#include "types/BGSZoneTargetListener.h"
#include "types/ActorKnowledge.h"
#include "types/ExtraFactionChanges.h"
#include "types/MagicTarget.h"
#include "types/DetectionState.h"
#include "types/PathingDoor.h"
#include "types/MovementMessageDoor.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/NiTimeController.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BGSBipedObjectForm.h"
#include "types/SpellItem.h"
#include "types/TESObjectARMO.h"
#include "types/MovementMessageActorCollision.h"
#include "types/ActorState.h"
#include "types/BSAnimationGraphManager.h"
#include "types/BSShaderProperty.h"
#include "types/NiRefObject.h"
#include "types/ActorValueOwner.h"
#include "types/MagicItem.h"
#include "types/MagicCaster.h"
#include "types/TESActorBase.h"
#include "types/TESShout.h"
#include "types/Effect.h"
#include "types/ActiveEffect.h"
#include "types/AlchemyItem.h"
#include "types/Actor__ForEachSpellVisitor.h"
#include "types/ActorMagicCaster.h"
#include "types/ShadowSceneNode.h"
#include "types/TESIdleForm.h"
#include "types/MenuControls.h"
#include "types/CombatPath.h"
#include "types/BGSSaveLoadGame.h"
#include "types/LOADED_REF_DATA.h"
#include "types/UI.h"
#include "types/CombatUtilities.h"
#pragma pack(push, 1)
#pragma pack(pop)
extern "C" char DAT_141b5be28[];
#pragma comment(linker, "/alternatename:sub_1406797a0_ret=Actor_GetLevel")
extern "C" char CombatUtilities_IsStaggeredOrRecoiling(const Actor* self);  // 14086aa30
extern "C" float CombatAIFormulas_Interpolate_ByFactor(float a, float b, float c);  // 1408f1b70
extern "C" float CombatAIFormulas_CalcDefensiveMult(Actor* self);  // 1408f1b50
extern "C" float CombatAIFormulas_CalcBashChanceMult(Actor* a1, Actor* a2);  // 1408f2be0
extern "C" float DAT_1420a1768;
extern "C" float DAT_1420a1780;
extern "C" __m128 CombatAIFormulas_CalcModifiedOffensiveMult(Actor* a);  // 1408f1ad0
extern "C" float DAT_1420a17b0;
extern "C" float DAT_1420a17c8;
extern "C" float crt_powf(float, float);  // 1415a98ca
extern "C" float DAT_1420a15a0;
extern "C" int DAT_143230774;
extern "C" PlayerCharacter* DAT_143230778;
namespace {
// Struct_1408f1c90_inventory: the fields this code uses; src: SHAPE (1 accesses, used as CombatInventory by the code it comes from or goes to, field names from there)
struct Struct_1408f1c90_inventory {
    unsigned char _pad_0[0x1A0];
    float optimalMinRange;  // 1A0
};
static_assert(sizeof(Struct_1408f1c90_inventory) == 0x1A4, "Struct_1408f1c90_inventory layout");
}
namespace {
// Struct_1408f1c90_state: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408f1c90_state {
    unsigned char _pad_0[0x28];
    float unk28;  // 28
};
static_assert(sizeof(Struct_1408f1c90_state) == 0x2C, "Struct_1408f1c90_state layout");
}
extern "C" float CombatAIFormulas_Interpolate(float x, float y, float z, float w);  // 1408f1bd0
extern "C" float CombatUtilities_CalculateAttackRange(Actor* rcx, Actor* rdx);  // 14086b240
extern "C" char DAT_1420a1ca8[];
extern "C" char DAT_1420a1c48[];
extern "C" char DAT_1420a1c30[];
extern "C" char DAT_1420a1c18[];
extern "C" char DAT_1420a1c90[];
extern "C" char DAT_1420a1c78[];
extern "C" char DAT_1420a1c60[];
extern "C" char DAT_1420a1cc0[];
extern "C" char DAT_14324430c[];
extern "C" char DAT_1417f4248[];
struct Actor;
struct TESCombatStyle;
extern "C" TESCombatStyle* Actor_GetCombatStyle(Actor* self);  // 1406c8000
extern "C" float DAT_1420a1cf0;
extern "C" float DAT_1420a1d08;
extern "C" float DAT_1420a1d80;
extern "C" float DAT_1420a1d98;
extern "C" float DAT_1420a1db0;
extern "C" float DAT_1420a1dc8;
extern "C" float DAT_1420a1ea0;
extern "C" float DAT_1420a1eb8;
extern "C" float DAT_1420a2098;
extern "C" float DAT_1420a20b0;
extern "C" float DAT_1420a2350;
extern "C" float DAT_1420a2368;
extern "C" float DAT_1420a2620;
extern "C" float DAT_1420a2638;
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" float DAT_1420a2788;
extern "C" float DAT_1420a27a0;
extern "C" float DAT_1420a28d8;
extern "C" float DAT_1420a28f0;
extern "C" float DAT_1420a2908;
extern "C" float DAT_1420a2920;
extern "C" float DAT_1420a2938;
extern "C" float DAT_1420a2950;
extern "C" float DAT_1420a2bd8;
extern "C" float DAT_1420a2bf0;
extern "C" float DAT_1420a2c08;
extern "C" float DAT_1420a2c20;
extern "C" float DAT_1420a2c38;
extern "C" float DAT_1420a2c50;
extern "C" float DAT_1420a2d58;
extern "C" float DAT_1420a2d70;
extern "C" float DAT_1420a2d88;
extern "C" float DAT_1420a2da0;
namespace {
// Struct_1408f2720_state: the fields this code uses; src: SHAPE (1 accesses, used as CombatState by the code it comes from or goes to, field names from there)
struct Struct_1408f2720_state {
    unsigned char _pad_0[0x24];
    float lastAttackTimeStamp;  // 24
};
static_assert(sizeof(Struct_1408f2720_state) == 0x28, "Struct_1408f2720_state layout");
}
extern "C" float MapRangeClamped(float a, float b, float c, float d, float e);  // 1408f1b90
extern "C" bool CombatUtilities_IsActorUsingMagic(Actor* p);  // 140868e80
extern "C" char DAT_1420a1750[];
extern "C" char DAT_1420a1738[];
extern "C" char DAT_1420a1918[];
extern "C" char DAT_1420a18e8[];
extern "C" char DAT_1420a1900[];
extern "C" char DAT_1420a17e0[];
extern "C" char DAT_1420a17f8[];
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(Actor* self, Actor* bOperand);  // 14086a730
extern "C" float DAT_1420a3dc0;
extern "C" float DAT_1420a3df0;
extern "C" float DAT_1420a3dd8;
extern "C" float DAT_1420a3da8;
extern "C" char DAT_1420a3730[];
extern "C" char DAT_1420a3748[];
extern "C" char DAT_1420a1fd8[];
extern "C" char DAT_1420a1ff0[];

// sub_1408f2830  name: CombatAIFormulas::CalcAttackChance  // src: FO4_PDB (CombatAIFormulas::CalcAttackChance, Diaphora partial match (Same rare KOKA hash, ratio 0.792), agrees with candidate rank 1)
// static
float CombatAIFormulas::CalcAttackChance(Actor* self, Actor* target /* src: GUESS (medium) */, BGSAttackData* attackData /* src: GUESS (medium) */) {
    SKD_FN(1408f2830);
    float scale = attackData->data.attackChance;  // src: GUESS (medium)
    if (CombatUtilities_IsStaggeredOrRecoiling(target)) {
        char* attackerStats = (char*)self->GetCombatStyle();  // src: GUESS (low)
        float factor;  // src: GUESS (low)
        // flag bit 2 selects which stat slot supplies the factor
        if (((attackData->data.flags) >> 2) & 1)
            factor = *(float*)&((TESCombatStyle*)attackerStats)->meleeData.powerAttackIncapacitatedMult;
        else
            factor = *(float*)&((TESCombatStyle*)attackerStats)->meleeData.attackIncapacitatedMult;
        scale = scale * factor;
    } else if (((attackData->data.flags) >> 2) & 1) {
        // IsBlocking gate: only a blocking target can trigger the bonus
        if (target->IsBlocking()) {
            if (CombatUtilities::IsTargetWithinStrikeAngle(target, (TESObjectREFR*)self, (float*)&target->data.location, (float*)&self->data.location, 0LL, (*(float*)&kFloat_1_copy10), (float*)0, (char)0)) {
                char* attackerStats = (char*)self->GetCombatStyle();  // src: GUESS (low)
                scale = scale * *(float*)&((TESCombatStyle*)attackerStats)->meleeData.powerAttackBlockingMult;
            }
        }
    }
    return scale;  // src: GUESS (low)
}

// sub_1408f2b20  name: CombatAIFormulas::CalcBashChance  // src: LE_MAP (order: between 1408f2ae0 and 1408f2be0, callees or strings agree)
// static
float CombatAIFormulas::CalcBashChance(Actor* self, Actor* other /* src: GUESS (low) */) {
    SKD_FN(1408f2b20);
    // sub_1408f1b50 is CombatController::GetCombatTargetValue (comment only; call kept as sub_<va>)
    float baseValue = CombatAIFormulas_CalcDefensiveMult(self);  // src: GUESS (low)
    float factor = CombatAIFormulas_Interpolate_ByFactor(baseValue, fCombatBashChanceMin, fCombatBashChanceMax);  // src: GUESS (low)
    return CombatAIFormulas_CalcBashChanceMult(self, other) * factor;  // sub_1408f2be0 is Actor::GetBashDamageMultiplier (comment only)
}

// sub_1408f2b80  name: CombatAIFormulas::CalcOffensiveBashChance  // src: LE_MAP (order: between 1408f2ae0 and 1408f2be0, callees or strings agree)
// static
float CombatAIFormulas::CalcOffensiveBashChance(Actor* self, Actor* other /* src: GUESS (low) */) {
    SKD_FN(1408f2b80);
    float baseValue = ((float (*)(Actor* a))CombatAIFormulas_CalcModifiedOffensiveMult)(self);  // src: GUESS (low)
    float scale = CombatAIFormulas_Interpolate_ByFactor(baseValue, fCombatOffensiveBashChanceMin, fCombatOffensiveBashChanceMax);  // src: GUESS (low)
    return CombatAIFormulas_CalcBashChanceMult(self, other) * scale;
}

// sub_1408f1ad0  name: CombatAIFormulas::CalcModifiedOffensiveMult  // src: FO4_PDB (CombatAIFormulas::CalcModifiedOffensiveMult, grow rv6 G1)
// static
float CombatAIFormulas::CalcModifiedOffensiveMult(Actor* apActor /* name src: FO4_PDB */) {
    SKD_FN(1408f1ad0);
    TESCombatStyle* state = apActor->GetCombatStyle();  // src: GUESS (low)
    float ratio = state->generalData.groupOffensiveMult;  // src: GUESS (medium)
    float baseValue = state->generalData.offensiveMult;  // src: GUESS (medium)
    // Only scale when the ratio is under the threshold and the actor's combat target matches.
    if (ratio < (*(float*)&kFloat_1_copy10) && apActor->currentCombatTarget == hPlayer) {
        unsigned level = g_pPlayer->attackingCombatantCount;  // src: GUESS (low)
        if (level > 1) {
            float powered = crt_powf(ratio, (float)(long long)level - 1.0f);  // src: GUESS (low)
            baseValue = baseValue * _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(powered), _mm_set_ss(fCombatGroupOffensiveMultMin)));
        }
    }
    return baseValue;  // src: GUESS (low)
}

// sub_1408f1b50  name: CombatAIFormulas::CalcDefensiveMult  // src: FO4_PDB (CombatAIFormulas::CalcDefensiveMult, exact hash of the masked bytes, unique on both sides)
// sub_1408f1b50: returns float at offset 0x24 of the object returned by sub_1406c8000(self).
// static
float CombatAIFormulas::CalcDefensiveMult(Actor* self /* src: GUESS (high) */) {
    SKD_FN(1408f1b50);
    TESCombatStyle* combatStyle = self->GetCombatStyle();  // src: GUESS (medium) (callee is known as GetCombatStyle)
    // float field at +0x24 of the returned object
    return combatStyle->generalData.defensiveMult;
}

// sub_1408f1bd0  name: CombatAIFormulas::Interpolate  // src: FO4_PDB (CombatAIFormulas::Interpolate, exact hash of the masked bytes, unique on both sides)
// sub_1408f1bd0 -- piecewise-linear blend over t in [-1, 1]: t > 0 lerps from b to c by t, otherwise from a to b by
// t + 1 (DAT_141b5be28 = 1.0). An unwritten trap stub until 2026-11-12 (melee fight, attacknpc.txt).
// static
float CombatAIFormulas::Interpolate(float t /* src: GUESS (medium) */, float a /* src: GUESS (low) */, float b /* src: GUESS (low) */, float c /* src: GUESS (low) */) {
    SKD_FN(1408f1bd0);
    if (t > 0.0f)
        return (c - b) * t + b;
    return (b - a) * (t + 1.0f) + a;
}

// sub_1408f1c90  name: CombatAIFormulas::CalcAdvanceRanges  // src: FO4_PDB (CombatAIFormulas::CalcAdvanceRanges, Diaphora partial match (Same rare MD Index, ratio 0.777), agrees with candidate rank 1)
// sub_1408f1c90: computes two float outputs (a3, a4) from a1/a2 and a clamped fallback check on a1+0x160
// static
void CombatAIFormulas::CalcAdvanceRanges(Actor* self, Actor* target /* src: GUESS (low) */, float* outFirst /* src: GUESS (low) */, float* outSecond /* src: GUESS (low) */) {
    SKD_FN(1408f1c90);
    // sub_1408f1ad0 is Actor::GetScaledCombatValue (per known-name list)
    float ownValue = ((float (*)(Actor* rcx))CombatAIFormulas_CalcModifiedOffensiveMult)(self);  // src: GUESS (low)
    // sub_1408f1b50 is CombatController::GetCombatTargetValue
    float rawValue = CombatAIFormulas_CalcDefensiveMult(self);  // src: GUESS (low)
    float scaledValue = rawValue;  // src: GUESS (low)
    if (((bool (*)(const Actor* rcx))CombatUtilities_IsStaggeredOrRecoiling)(target))
        scaledValue = rawValue * *(float*)fCombatAdvanceRadiusStaggerMult;
    float delta = scaledValue - ownValue;  // src: GUESS (medium)
    *outFirst = CombatAIFormulas_Interpolate(delta, *(float*)fCombatAdvanceInnerRadiusMin, *(float*)fCombatAdvanceInnerRadiusMid, *(float*)fCombatAdvanceInnerRadiusMax);
    float combatBias = 0.0f;  // src: GUESS (low)
    *outSecond = CombatAIFormulas_Interpolate(delta, *(float*)fCombatAdvanceOuterRadiusMin, *(float*)fCombatAdvanceOuterRadiusMid, *(float*)fCombatAdvanceOuterRadiusMax);
    if (delta > 0.0f) {
        CombatController* controller = self->combatController;  // src: GUESS (medium)
        if (controller)
            combatBias = ((Struct_1408f1c90_inventory*)controller->inventory)->optimalMinRange;
        // sub_14086b240 is Actor::GetCombatSearchRadius
        float otherValue = CombatUtilities_CalculateAttackRange(target, self);  // src: GUESS (low)
        CombatController* combatCtrl = self->combatController;  // src: GUESS (low)
        float limitValue;  // src: GUESS (low)
        if (combatCtrl)
            limitValue = ((Struct_1408f1c90_state*)combatCtrl->state)->unk28;
        else
            limitValue = *(float*)kFloat_NegMax;
        // Fall back to the default pair when the computed values fall outside the allowed band
        if (otherValue > (*outFirst + combatBias) || combatBias > (*outFirst + otherValue) || (*(float*)AITimer_fTimer - limitValue) > *(float*)fCombatAdvanceLastDamagedThreshold) {
            *outFirst = *(float*)fCombatAdvanceInnerRadiusMid;
            *outSecond = *(float*)fCombatAdvanceOuterRadiusMid;
        }
    }
}

// sub_1408f1e00  name: CombatAIFormulas::CalcFallbackChance  // src: FO4_PDB (CombatAIFormulas::CalcFallbackChance, grow rv6 G3)
// sub_1408f1e00: fetch self pointer, tail-call sub_1408f1b70 with (self->f6c, DAT_1cf0, DAT_1d08).
// static
float CombatAIFormulas::CalcFallbackChance(Actor* owner /* src: GUESS (medium) */) {
    SKD_FN(1408f1e00);
    // sub_1406c8000 is known as Actor::GetCombatStyle; used here only to resolve self from owner
    TESCombatStyle* self = (TESCombatStyle*)reinterpret_cast<char* (*)(char*)>(&Actor_GetCombatStyle)((char*)owner);  // src: GUESS (medium) - resolves self from owner
    return CombatAIFormulas_Interpolate_ByFactor(self->closeRangeData.fallbackMult, fCombatFallbackChanceMin, fCombatFallbackChanceMax);
}

// sub_1408f1e90  name: CombatAIFormulas::CalcFallbackWaitTime  // src: FO4_PDB (?CalcFallbackWaitTime@CombatAIFormulas@@SAMPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1408f1e90: fetch object via sub_1406c8000, read float at +0x6c, tail-call sub_1408f1b70 with two constants
// static
float CombatAIFormulas::CalcFallbackWaitTime(Actor* self /* src: GUESS (medium) */) {
    SKD_FN(1408f1e90);
    TESCombatStyle* combatStyle = self->GetCombatStyle();  // retail forwards rcx  // src: GUESS (medium)
    return CombatAIFormulas_Interpolate_ByFactor(combatStyle->closeRangeData.fallbackMult, fCombatFallbackWaitTimeMin, fCombatFallbackWaitTimeMax);
}

// sub_1408f1ec0  name: CombatAIFormulas::CalcCircleChance  // src: LE_MAP (?CalcCircleChance@CombatAIFormulas@@SAMPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
float CombatAIFormulas::CalcCircleChance(Actor* self /* src: GUESS (medium) */) {
    SKD_FN(1408f1ec0);
    TESCombatStyle* obj = self->GetCombatStyle();  // retail forwards rcx; src: GUESS (medium)
    float value = obj->closeRangeData.circleMult;  // src: GUESS (low)
    return CombatAIFormulas_Interpolate_ByFactor(value, fCombatCircleChanceMin, fCombatCircleChanceMax);
}

// sub_1408f2090  name: CombatAIFormulas::CalcCircleDistantChance  // src: LE_MAP (?CalcCircleDistantChance@CombatAIFormulas@@SAMPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408f2090: calls sub_1406c8000(self), then tail-calls sub_1408f1b70 with field +0x68 and two float constants.
// static
float CombatAIFormulas::CalcCircleDistantChance(Actor* self /* src: GUESS (high) */) {
    SKD_FN(1408f2090);
    // Result of Actor::GetCombatStyle (sub_1406c8000); its layout is not in the shown headers.
    TESCombatStyle* combatStyle = self->GetCombatStyle();  // src: GUESS (medium)
    return CombatAIFormulas_Interpolate_ByFactor(combatStyle->closeRangeData.circleMult, fCombatCircleDistantChanceMin, fCombatCircleDistantChanceMax);
}

// sub_1408f20c0  name: CombatAIFormulas::CalcFlankDistance  // src: LE_MAP (?CalcFlankDistance@CombatAIFormulas@@SAMPAVActor@@0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 6.2 above the next one)
// sub_1408f20c0: fetch float at obj+0x70 via sub_1406c8000 and tail-call sub_1408f1b70 with two constants.
// static
float CombatAIFormulas::CalcFlankDistance(Actor* self /* src: GUESS (medium) */) {
    SKD_FN(1408f20c0);
    // sub_1406c8000 is Actor::GetCombatStyle; the cast keeps the call's actual return type.
    TESCombatStyle* subobj = self->GetCombatStyle();  // src: GUESS (medium) returned sub-object
    float c = fCombatFlankingDistanceMax;  // src: GUESS (low) third constant argument
    float b = fCombatFlankingDistanceMin;  // src: GUESS (low) second constant argument
    float a = subobj->closeRangeData.flankDistanceMult;  // src: GUESS (medium) float field at +0x70
    return CombatAIFormulas_Interpolate_ByFactor(a, b, c);
}

// sub_1408f20f0  name: CombatAIFormulas::CalcStalkTime  // src: LE_MAP (?CalcStalkTime@CombatAIFormulas@@SAMPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
float CombatAIFormulas::CalcStalkTime(Actor* self /* src: GUESS (low) */) {
    SKD_FN(1408f20f0);
    // Helper is Actor::GetCombatStyle; returned object's float at +0x74 is the input value.
    TESCombatStyle* combatStyle = self->GetCombatStyle();  // src: GUESS (medium)
    return CombatAIFormulas_Interpolate_ByFactor(combatStyle->closeRangeData.stalkTimeMult, fCombatFlankingStalkTimeMin, fCombatFlankingStalkTimeMax);
}

// sub_1408f21f0  name: CombatAIFormulas::CalcBlockThreatChance  // src: FO4_PDB (CombatAIFormulas::CalcBlockThreatChance, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.702), agrees with candidate rank 1)
// Calls sub_1408f1b50 for a float, then tail-calls sub_1408f1b70 with two float globals.
// static
float CombatAIFormulas::CalcBlockThreatChance(Actor* self) {
    SKD_FN(1408f21f0);
    float value = CombatAIFormulas_CalcDefensiveMult(self);  // src: GUESS (low) float from the first callee; retail forwards rcx
    return CombatAIFormulas_Interpolate_ByFactor(value, fCombatCoverSearchDistanceMin, fCombatCoverSearchDistanceMax);
}

// sub_1408f22d0  name: CombatAIFormulas::CalcOrbitTime  // src: FO4_PDB (CombatAIFormulas::CalcOrbitTime, exact hash of the masked bytes, unique on both sides)
// static
float CombatAIFormulas::CalcOrbitTime(Actor* apActor /* name src: FO4_PDB */) {
    SKD_FN(1408f22d0);
    float value = _mm_cvtss_f32(CombatAIFormulas_CalcModifiedOffensiveMult(apActor));  // src: GUESS (medium)
    float result = CombatAIFormulas_Interpolate_ByFactor(value, fCombatOrbitTimeMax, fCombatOrbitTimeMin);  // src: GUESS (medium)
    return BSRandom_Float(fCombatOrbitTimeMin, result);
}

// sub_1408f23e0  name: CombatAIFormulas::CalcGroundAttackTime  // src: FO4_PDB (?CalcGroundAttackTime@CombatAIFormulas@@SAMPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 4.6)
// sub_1408f23e0: float wrapper; fetches obj+0x8c via sub_1406c8000, calls sub_1408f1b70, tail-calls sub_1401d6e40.
// static
float CombatAIFormulas::CalcGroundAttackTime(Actor* self /* src: GUESS (medium) */) {
    SKD_FN(1408f23e0);
    // Clamp the combat style's ground attack time multiplier into the [DAT_1420a28d8, DAT_1420a28f0] range.
    TESCombatStyle* combatStyle = self->GetCombatStyle();  // src: GUESS (medium)
    float timeScaled = ((float (*)(float value /* src: GUESS (low) */, float lo /* src: GUESS (low) */, float hi /* src: GUESS (low) */))CombatAIFormulas_Interpolate_ByFactor)(combatStyle->flightData.groundAttackTimeMult, fCombatGroundAttackTimeMin, fCombatGroundAttackTimeMax);  // src: GUESS (low)
    return ((float (*)(float scale /* src: GUESS (low) */, float value /* src: GUESS (low) */))BSRandom_Float)(fCombatGroundAttackTimeMin, timeScaled);
}

// sub_1408f2420  name: CombatAIFormulas::CalcPerchAttackChance  // src: FO4_PDB (?CalcPerchAttackChance@CombatAIFormulas@@SAMPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 3.0)
// sub_1408f2420: fetch self-derived object via sub_1406c8000, read float at +0x90, tail-call sub_1408f1b70 with two constants.
// static
float CombatAIFormulas::CalcPerchAttackChance(Actor* self) {
    SKD_FN(1408f2420);
    TESCombatStyle* owner = self->GetCombatStyle();  // src: GUESS (low) object reached from self via helper
    // float at +0x90 of the helper's result is the scoring input; no header member is known for it
    return CombatAIFormulas_Interpolate_ByFactor(owner->flightData.perchAttackChance, fCombatPerchAttackChanceMin, fCombatPerchAttackChanceMax);
}

// sub_1408f2450  name: CombatAIFormulas::CalcPerchAttackTime  // src: FO4_PDB (?CalcPerchAttackTime@CombatAIFormulas@@SAMPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 4.6)
// sub_1408f2450: fetches obj->+0x94 float via sub_1406c8000, calls sub_1408f1b70, then tail-calls sub_1401d6e40.
// static
float CombatAIFormulas::CalcPerchAttackTime(Actor* self /* src: GUESS (high) */) {
    SKD_FN(1408f2450);
    TESCombatStyle* combatStyle = self->GetCombatStyle();  // src: GUESS (medium) (callee is Actor::GetCombatStyle)
    float result = CombatAIFormulas_Interpolate_ByFactor(combatStyle->flightData.perchAttackTimeMult, fCombatPerchAttackTimeMin, fCombatPerchAttackTimeMax);  // src: GUESS (low)
    return BSRandom_Float(fCombatPerchAttackTimeMin, result);
}

// sub_1408f25a0  name: CombatAIFormulas::CalcCastOffensiveConcentrationMagicChance  // src: FO4_PDB (order: between 1408f24f0 and 1408f25d0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 34, here 34)
// static
float CombatAIFormulas::CalcCastOffensiveConcentrationMagicChance(Actor* self /* src: GUESS (low) */) {
    SKD_FN(1408f25a0);
    float lowValue = _mm_cvtss_f32(CombatAIFormulas_CalcModifiedOffensiveMult(self));  // src: GUESS (medium)
    return CombatAIFormulas_Interpolate_ByFactor(lowValue, fCombatCastConcentrationOffensiveMagicChanceMin, fCombatCastConcentrationOffensiveMagicChanceMax);
}

// sub_1408f25d0  name: CombatAIFormulas::CalcCastOffensiveConcentrationMagicCastTime  // src: FO4_PDB (CombatAIFormulas::CalcCastOffensiveConcentrationMagicCastTime, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1408f25d0: float(a1,a2) = sub_1408f1ad0(a1) -> sub_1408f1b70 -> sub_1401d6e40, plus a2->vfunc[0x320]()
// static
float CombatAIFormulas::CalcCastOffensiveConcentrationMagicCastTime(Actor* apActor /* name src: FO4_PDB */, MagicItem* apMagic /* name src: FO4_PDB */) {
    SKD_FN(1408f25d0);
    float baseValue = ((float (*)(Actor* a1))CombatAIFormulas_CalcModifiedOffensiveMult)(apActor);  // src: GUESS (low)
    float adjusted = CombatAIFormulas_Interpolate_ByFactor(baseValue, fCombatCastConcentrationOffensiveMagicCastTimeMin, fCombatCastConcentrationOffensiveMagicCastTimeMax);  // src: GUESS (low)
    float scaled = BSRandom_Float(fCombatCastConcentrationOffensiveMagicCastTimeMin, adjusted);  // src: GUESS (low)
    float chargeTime = apMagic->GetChargeTime();  // src: GUESS (medium)
    return chargeTime + scaled;
}

// sub_1408f2630  name: CombatAIFormulas::CalcCastOffensiveConcentrationMagicWaitTime  // src: FO4_PDB (CombatAIFormulas::CalcCastOffensiveConcentrationMagicWaitTime, grow rv6 G3)
// sub_1408f2630: returns max(DAT_1420a2c38, sub_1401d6e40(DAT_1420a2c38, sub_1408f1b70(...)) - vfunc[0x320](a2)).
// static
float CombatAIFormulas::CalcCastOffensiveConcentrationMagicWaitTime(Actor* self /* src: GUESS (low) */, MagicItem* item /* src: GUESS (medium) */) {
    SKD_FN(1408f2630);
    float ctxValue = ((float (*)(Actor* a1))CombatAIFormulas_CalcModifiedOffensiveMult)(self);  // src: GUESS (low)
    float blended = CombatAIFormulas_Interpolate_ByFactor(ctxValue, fCombatCastConcentrationOffensiveMagicWaitTimeMax, fCombatCastConcentrationOffensiveMagicWaitTimeMin);  // src: GUESS (low)
    float limit = BSRandom_Float(fCombatCastConcentrationOffensiveMagicWaitTimeMin, blended);  // src: GUESS (low)
    float chargeTime = item->GetChargeTime();  // src: GUESS (medium)
    float diff = limit - chargeTime;  // src: GUESS (low)
    return fCombatCastConcentrationOffensiveMagicWaitTimeMin > diff ? fCombatCastConcentrationOffensiveMagicWaitTimeMin : diff;
}

// sub_1408f26a0  name: CombatAIFormulas::CalcRestorePercentage  // src: LE_MAP (?CalcRestorePercentage@CombatAIFormulas@@SAMPAVActor@@W4Index@ActorValue@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_1408f26a0: calls sub_1408f1b50, dispatches on (a2-0x18) to sub_1408f1b70 with constant pair, else returns 0.
// static
float CombatAIFormulas::CalcRestorePercentage(Actor* self /* src: GUESS (low) */, int castIndex /* src: GUESS (low) */) {
    SKD_FN(1408f26a0);
    float scale = CombatAIFormulas_CalcDefensiveMult(self);  // src: GUESS (low)
    int selector = castIndex - 0x18;  // src: GUESS (low) -- case 0x18 and 0x19 select a constant pair
    if (selector == 0)
        return CombatAIFormulas_Interpolate_ByFactor(scale, fCombatRestoreHealthPercentMin, fCombatRestoreHealthPercentMax);
    if (selector == 1)
        return CombatAIFormulas_Interpolate_ByFactor(scale, fCombatRestoreMagickaPercentMin, fCombatRestoreMagickaPercentMax);
    return 0.0f;
}

// sub_1408f2720  name: CombatAIFormulas::CalcMeleeAttackChance  // src: LE_MAP (?CalcMeleeAttackChance@CombatAIFormulas@@SAMPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408f2720: computes a float scale factor from entity flags, state and distance clamp
// static
float CombatAIFormulas::CalcMeleeAttackChance(Actor* self /* src: GUESS (medium) */, Actor* target /* src: GUESS (low) */) {
    SKD_FN(1408f2720);
    float baseValue = ((float (*)(Actor* self))CombatAIFormulas_CalcModifiedOffensiveMult)(self);  // src: GUESS (low)
    float scaledBase = CombatAIFormulas_Interpolate_ByFactor(baseValue, *(float*)fCombatAttackChanceMin, *(float*)fCombatAttackChanceMax);  // src: GUESS (low)
    float scale = scaledBase;  // src: GUESS (low)
    if (((bool (*)(const Actor* p))CombatUtilities_IsStaggeredOrRecoiling)(target)) {
        TESCombatStyle* bounds = self->GetCombatStyle();  // src: GUESS (low)
        float x = bounds->meleeData.powerAttackIncapacitatedMult;  // src: GUESS (low)
        float y = bounds->meleeData.attackIncapacitatedMult;  // src: GUESS (low)
        scale = scaledBase * (x > y ? x : y);
    } else if (self->actorState2.weaponState & 0x100) {
        unsigned typeBits = (target->actorState1.lifeState >> 28) - 1;  // src: GUESS (low)
        if (typeBits > 1) {
            if (!CombatUtilities_IsActorUsingMagic(target)) {
                float distFactor = CombatAIFormulas_CalcDefensiveMult(self);  // src: GUESS (low)
                scale = scale * CombatAIFormulas_Interpolate_ByFactor(distFactor, *(float*)fCombatAttackChanceBlockingMultMax, *(float*)fCombatAttackChanceBlockingMultMin);  // src: GUESS (low)
            }
        } else {
            scale = scaledBase * *(float*)fCombatAttackChanceBlockingSwingMult;
        }
    }
    CombatController* combat = self->combatController;  // src: GUESS (high)
    if (combat) {
        float dist = *(float*)AITimer_fTimer - ((Struct_1408f2720_state*)combat->state)->lastAttackTimeStamp;  // src: GUESS (low)
        float clampMax = *(float*)fCombatAttackChanceLastAttackBonusTime;  // src: GUESS (low)
        float clampedDist = dist < clampMax ? dist : clampMax;  // src: GUESS (low)
        scale = scale * MapRangeClamped(clampedDist, 0.0f, clampMax, *(float*)kFloat_1_copy10, *(float*)fCombatAttackChanceLastAttackBonus);  // src: GUESS (low)
    }
    return scale;  // src: GUESS (low)
}

// sub_1408f31f0  name: CombatAIFormulas::CalcPathRefLocationUpdateTime  // src: LE_MAP (?CalcPathRefLocationUpdateTime@CombatAIFormulas@@SAMPAVActor@@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408f31f0: float wrapper, calls sub_14086a730 then sub_1408f1b90(v, dd8^2, df0^2, da8, dc0)
// static
float CombatAIFormulas::CalcPathRefLocationUpdateTime(Actor* self /* src: GUESS (low) */, Actor* secondArg /* src: GUESS (low) */) {
    SKD_FN(1408f31f0);
    float baseValue = CombatUtilities_CalculateDistanceSquared_6a730(self, secondArg);  // src: GUESS (low)
    return MapRangeClamped(baseValue,
                           fCombatPathingRefLocationUpdateTimeDistanceMin * fCombatPathingRefLocationUpdateTimeDistanceMin,
                           fCombatPathingRefLocationUpdateTimeDistanceMax * fCombatPathingRefLocationUpdateTimeDistanceMax,
                           fCombatPathingRefLocationUpdateTimeMin,
                           fCombatPathingRefLocationUpdateTimeMax);
}

// sub_1408f3720  name: CombatAIFormulas::CalcAvoidThreatChance  // src: FO4_PDB (CombatAIFormulas::CalcAvoidThreatChance, exact hash of the masked bytes, unique on both sides)
// sub_1408f3720: fetch object's sub-record via sub_1406c8000, tail-call sub_1408f1b70 with field +0x44 and two constants.
// static
float CombatAIFormulas::CalcAvoidThreatChance(Actor* apActor /* name src: FO4_PDB */) {
    SKD_FN(1408f3720);
    // sub_1406c8000 is known to be Actor::GetCombatStyle (comment only)
    TESCombatStyle* subRecord = apActor->GetCombatStyle();  // src: GUESS (medium) sub-record returned for self
    return CombatAIFormulas_Interpolate_ByFactor(subRecord->generalData.avoidThreatChance, *(float*)fCombatDodgeChanceMin, *(float*)fCombatDodgeChanceMax);
}

// sub_1408f3650  name: CombatAIFormulas::CalcStrafeChance  // src: LE_MAP (matched by hand, confidence: medium: body, callers; CombatAIFormulas::CalcStrafeChance: maps strafeMult of the actor's combat style between two game settings; the behaviour tree of the ranged movement keeps it as a value for its choice)
// static
float CombatAIFormulas::CalcStrafeChance(Actor* self /* src: GUESS (medium) */) {
    SKD_FN(1408f3650);
    // sub_1406c8000 is Actor::GetCombatStyle
    TESCombatStyle* combatStyle = (TESCombatStyle*)reinterpret_cast<char* (*)(char*)>(&Actor_GetCombatStyle)((char*)self);  // src: GUESS (medium)
    return CombatAIFormulas_Interpolate_ByFactor(combatStyle->longRangeData.strafeMult, *(float*)fCombatStrafeChanceMin, *(float*)fCombatStrafeChanceMax);
}
