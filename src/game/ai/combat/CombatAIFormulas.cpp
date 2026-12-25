// CombatAIFormulas: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatAIFormulas.h
#include "types/CombatAIFormulas.h"
#include "types/TESActionData.h"
#include "types/IMovementState.h"
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/IMovementQueryDeltas.h"
#include "types/ActorState.h"
#include "types/TESActorBase.h"
#include "types/NiPoint3.h"
#include "types/Struct_1406d32c0.h"
#include "types/Character.h"
#include "types/BGSKeyword.h"
#include "types/Struct_1401944d0.h"
#include "types/DialogueSoundQueueNode.h"
#include "types/bhkRefObject.h"
#include "types/bhkRagdollPenetrationUtil.h"
#include "types/TESCombatStyle.h"
#include "types/Struct_140818870.h"
#include "types/LOADED_REF_DATA.h"
#include "types/BSISoundDescriptor.h"
#include "types/ExtraDataList.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/IMovementMotionDrivenControl.h"
#include "types/BSISoundOutputModel__BSIAttenuationCharacteristics.h"
#include "types/ActorValueOwner.h"
#include "types/CachedValues.h"
#include "types/FleePackage.h"
#include "types/hkpRigidBody.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/Struct_1401d3420.h"
#include "types/Struct_1406d7850.h"
#include "types/Struct_140672e30.h"
#include "types/Struct_140339670.h"
#include "types/ActorKnowledge.h"
#include "types/DialogueSpeakerRecord.h"
#include "types/CombatController.h"
#include "types/PackageProcedureNodeState.h"
#include "types/bhkNiCollisionObject.h"
#include "types/TESObjectWEAP.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/ProcessLists.h"
#include "types/TESRace.h"
#include "types/Struct_14068fb70.h"
#include "types/DialogueItem.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/BaseExtraList.h"
#include "types/Actor.h"
#include "mem_tag_field_vcall.h"
#include "types/MovementControllerNPC.h"
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include <windows.h>
#include "types/TESPackage.h"
#include "types/TESForm.h"
#include <math.h>
#include <xmmintrin.h>
#include "types/PlayerCharacter.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include "types/NiCamera.h"
#include "types/BSFadeNode.h"
#include "types/NiObjectNET.h"
#include "types/TES.h"
#include "types/_enums.h"
#include "types/TESCamera.h"
#include "types/MenuTopicManager.h"
#include "types/PlayerCamera.h"
#include <stdint.h>
#include "types/TESTopicInfo.h"
#include <stddef.h>
#include "types/ActorMover.h"
#include "types/DetectionState.h"
#include "types/DialoguePackage.h"
#include "types/PackageLocation.h"
#include <new>
#include "types/AlarmPackage.h"
#include "types/BGSScene.h"
#include "field_vcall_dyn_cast.h"
#include "types/NiAVObject.h"
#include "types/bhkWorld.h"
#include "types/BShkbAnimationGraph.h"
#include <string.h>
#include "types/bhkCharacterController.h"
#include "types/BGSStoryEventManager.h"
#include "types/BGSLocation.h"
#include "types/NiNode.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/TESContainer.h"
#include "types/SpellItem.h"
#include "types/BGSSaveLoadGame.h"
#include "types/Struct_140423010.h"
#include "types/TESBoundObject.h"
#include "types/FixedStrings.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "module_tls.h"
#include "types/hkMemoryAllocator.h"
#include "types/BSPathingRequest.h"
#include "types/IMovementSetWarp.h"
#include "types/IMovementQueryState.h"
#include "types/IMovementQueryPathingState.h"
#include "types/PathingRequest.h"
#include "types/BipedAnim.h"
#include "types/Pathing.h"
#include "types/BGSStoryTeller.h"
#include "types/Struct_1406de920.h"
#include "types/Struct_1406a97e0.h"
#include "types/Struct_14069f4e0.h"
#include "types/Struct_14069e1e0.h"
#include "types/Struct_140542d30.h"
#include "types/Struct_1406a2710.h"
#include "types/IMovementPlayIdleResult.h"
#include "types/BGSBodyPartData.h"
#include "types/NiObject.h"
#include "types/BGSImpactDataSet.h"
#include "types/BGSMaterialType.h"
#include "types/TESActorBaseData.h"
#include "types/Struct_140676610.h"
#include "types/Struct_1402f3330.h"
#include "types/TESWorldSpace.h"
#include "types/Struct_1402474c0.h"
#include "types/TESQuest.h"
#include "ref_handle.h"
#include "types/TESFaction.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/BGSKeywordForm.h"
#include "types/BGSListForm.h"
#include "types/BSPathingCell.h"
#include "types/Struct_1404f9830.h"
#include "types/BSExtraData.h"
#include "types/ExtraDismemberedLimbs.h"
#include "types/Struct_140710480.h"
#include "types/InventoryChanges.h"
#include "types/ActorAmmoRecord.h"
#include "types/InventoryEntryData.h"
#include "types/Struct_14068c5e0.h"
#include "types/Struct_14067f1d0.h"
#include "types/Struct_14105df40.h"
#include "types/Struct_1407f1040.h"
#include "types/Projectile.h"
#include "types/BGSImpactData.h"
#include "types/Struct_14069e080.h"
#include "types/BSTempEffectWeaponBlood.h"
#include "types/BGSEncounterZone.h"
#include "types/Struct_140a45e40.h"
#include "types/DetectionSoundEvent.h"
#include "types/ProjectileManagerState.h"
#include "types/Sky.h"
#include "types/MemoryManager.h"
#include "types/Struct_1411b6f20.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/MovementParameters.h"
#include "types/RefrInteraction.h"
#include "types/IMovementSelectIdle.h"
#include "types/IMovementSetTweener.h"
#include "types/MovementMessagePlayIdle.h"
#include "types/TESCustomPackageData.h"
#include "types/MovementMessagePathEvent.h"
#include "types/hkpWorldObject.h"
#include "types/BShkbHkxDB__QueuedHandles.h"
#include "types/TESModel.h"
#include "types/TESObjectARMA.h"
#include "types/QueuedFile.h"
#include "types/QueuedReference.h"
#include "types/TESNPC.h"
#include "types/MagicItem.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/Struct_1401bb0c0.h"
#include "types/BGSEquipType.h"
#include "types/BGSEquipSlot.h"
#include "counted_handle_ref_guard.h"
#include "types/MovementControllerAI.h"
#include "types/MagicCaster.h"
#include "types/Struct_1406c6e80.h"
#include "types/TESObjectARMO.h"
#include "types/MiddleHighProcessData.h"
#include "types/Effect.h"
#include "types/Struct_1406d5c60.h"
#include "types/Struct_1405d6400.h"
#include "types/Struct_140228200.h"
#include "types/MagicTarget.h"
#include "types/VATS.h"
#include "types/UI.h"
#include "types/CombatUtilities.h"
extern "C" float DAT_141b5be44;
struct Actor;
extern "C" float CombatAIFormulas_Interpolate_ByFactor(float a, float b, float c);
extern "C" float DAT_1420a1d20;
extern "C" float DAT_1420a1d38;
extern "C" float DAT_141b5be28;
#pragma pack(push, 1)
#pragma pack(pop)
extern "C" bool Actor_IsAttacking_cb920(char* a);
extern "C" float DAT_1420a1798;

// sub_1408f1e30  name: CombatAIFormulas::CalcFallbackDistance  // src: FO4_PDB (CombatAIFormulas::CalcFallbackDistance, loose hash (mnemonics + operand kinds), unique on both sides)
// static
float CombatAIFormulas::CalcFallbackDistance(Actor* self) {
    SKD_FN(1408f1e30);
    // sub_1406c8000 is GetCombatStyle; the float at +0x6C of its result feeds the clamp.
    TESCombatStyle* combatStyle = self->GetCombatStyle();  // src: GUESS (medium)
    float clamped = CombatAIFormulas_Interpolate_ByFactor(combatStyle->closeRangeData.fallbackMult, fCombatFallbackDistanceMin, fCombatFallbackDistanceMax);  // src: GUESS (medium)
    // DAT_141b5be44 is the 2.0f multiplier applied to the bound radius.
    float radius2x = self->GetBoundRadius() * kFloat_2_copy2;  // src: GUESS (medium)
    if (clamped > radius2x)
        return clamped;  // src: GUESS (low)
    return radius2x;  // src: GUESS (low)
}

// sub_1408f2be0  name: CombatAIFormulas::CalcBashChanceMult  // src: LE_MAP (?CalcBashChanceMult@CombatAIFormulas@@SAMPAVActor@@0@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// static
float CombatAIFormulas::CalcBashChanceMult(Actor* self, Actor* target /* src: GUESS (medium) */) {
    SKD_FN(1408f2be0);
    TESCombatStyle* combatStyle = self->GetCombatStyle();  // src: GUESS (medium)
    float scale = combatStyle->meleeData.bashMult;  // src: GUESS (medium)
    // Flag bits 0xC00 take priority over the attack-state predicates.
    if ((target->actorState2.weaponState & 0xC00) != 0) {
        scale = scale * combatStyle->meleeData.bashRecoilMult;
    } else if (target->IsPowerAttacking()) {
        scale = scale * combatStyle->meleeData.bashPowerAttackMult;
    } else if (Actor_IsAttacking_cb920((char*)target)) {
        scale = scale * combatStyle->meleeData.bashAttackMult;
    } else if (target->IsBlocking()) {
        char flag = 0;  // src: GUESS (low)
        if (CombatUtilities::IsTargetWithinStrikeAngle(target, self, (float*)&target->data.location, (float*)&self->data.location, 0, kFloat_1_copy10, 0, flag))
            scale = scale * fCombatBashTargetBlockingMult;
    }
    return scale;  // src: GUESS (low)
}
