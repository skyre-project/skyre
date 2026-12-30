// CombatUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatUtilities.h
#include "types/CombatUtilities.h"
#include "types/ControlMap.h"
#include "module_tls.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/EffectSetting.h"
#include "ref_release.h"
#include "polymorphic_object.h"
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
#include "types/TESCombatStyle.h"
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
#include "ref_handle.h"
#include "types/PackageLocation.h"
#include "types/BaseExtraList.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "field_vcall_ref_extra_handle.h"
#include <stdint.h>
#include <new>
#include <string.h>
#include <windows.h>
#include <math.h>
#include <intrin.h>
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
#include <stddef.h>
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
#include "field_vcall_dyn_cast.h"
#include "types/bhkCharRigidBodyController.h"
#include "types/bhkCharacterController.h"
#include "types/TESFaction.h"
#include "types/TESCondition.h"
#include "types/PlayerCharacter.h"
#include "types/Struct_1407b6d60.h"
#include "types/TESRace.h"
#include "types/TargetEntry.h"
#include "types/TrapEntry.h"
#include <xmmintrin.h>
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
#include "field_vcall_ref_lock_dyn_cast.h"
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
#include "counted_handle_ref_guard.h"
#include "types/ShadowSceneNode.h"
#include "types/BGSAttackData.h"
#include "types/TESIdleForm.h"
#include "types/MenuControls.h"
#include "types/CombatPath.h"
#include "types/BGSSaveLoadGame.h"
#include "types/LOADED_REF_DATA.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/UI.h"
#include "global_names.h"  // global names

namespace {
// Struct_14086b240_entry_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14086b240_entry_el {
    unsigned char form[0x10];  // 00  src: GUESS (low)
};
}
extern "C" void* DAT_1431df300;
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" PlayerCharacter* DAT_143230778;
extern "C" ProcessLists* DAT_14219e570;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float DAT_1417ed6a0;
extern "C" VATS* DAT_1431a5720;
#pragma pack(push, 1)
#pragma pack(pop)
extern "C" float CombatUtilities_GetDistanceBetweenFacingActors(Actor* a, char* b, char flag, char* c);  // 140866600
extern "C" char DAT_141b5be28[];
#pragma comment(linker, "/alternatename:sub_1406797a0_ret=Actor_GetLevel")
extern "C" unsigned int Actor_CalculateLOS_a2830(char* a, char* b, float c);  // 1406a2830
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1420b9e68;
namespace {
struct RefGuard_140866260 {
    char* p;
    __forceinline RefGuard_140866260() : p(nullptr) {}
    __forceinline ~RefGuard_140866260() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" NiNode* BSUtilities_GetObjectByName(NiAVObject* self, void* key, bool fallback);  // 140fddac0
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;
}
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void PlayerCharacter_GetAutoAimActor(char* player, char** target);  // 140777b20
namespace {
struct Obj_140867ca0;
}
namespace {
struct RefGuard_140867ca0 {
    char* p;
    __forceinline RefGuard_140867ca0() : p(nullptr) {}
    __forceinline ~RefGuard_140867ca0() {
        if (p) {
            char* c = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)c)->_refCount, -1) - 1) & 0x3ff) == 0) {
                ((NiRefObject*)c)->DeleteThis();
            }
        }
    }
};
}
extern "C" char* FixedStrings_ctor(char* self);  // 140224be0
extern "C" float NiPoint3_GetUnclampedZAngleFromVector(float* p);  // 140edbe70
extern "C" void AtExit_FixedStrings();  // 14173cf60
extern "C" int DAT_14219e520;
extern "C" char DAT_14219df30[];
extern "C" char DAT_14219e138[];
extern "C" float DAT_1420a5cf0;
extern "C" float DAT_1420a5d08;
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" void AIProcess_ForEachEquippedItem(AIProcess* self, unsigned int* flags);  // 14086d570
namespace {
// Struct_1406b3360_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3360_cur {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}
// Opaque_14086b240_candidate: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086b240_candidate;
namespace {
// Struct_1406b3360_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b3360_list {
    Struct_1406b3360_cur* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
}
extern "C" float sub_1406874a0(long long);
extern "C" float CombatUtilities_GetAttackerTargetExtents(Actor* p1, Actor* p2);  // 1408669a0
extern "C" bool CombatUtilities_IsOffensiveItem(char* p);  // 14086b1b0
extern "C" void CombatUtilities_CalculateItemRanges(Actor* self, char* obj, int* pi, float* pf, void* extra);  // 14086aca0
namespace {
// Struct_140866220_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140866220_holder {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140866220_holder) == 0x10, "Struct_140866220_holder layout");
}
extern "C" void* DAT_1421a0598;
extern "C" char DAT_143254bc0[];
extern "C" void* bhkWorld_GetGravity(void*);  // 141049b50

// sub_140866260  name: CombatUtilities::GetFacingTarget  // src: LE_MAP (order: between 140865ce0 and 140866880, callees or strings agree)
// static
Actor* CombatUtilities::GetFacingTarget(Actor* self, float maxDist, BGSAttackData* attackData /* src: GUESS (medium) */) {
    SKD_FN(140866260);
    unsigned targetHandle = self->currentCombatTarget;  // src: GUESS (high)
    char* outTarget = nullptr;  // src: GUESS (high)
    RefGuard_140866260 curTargetRef;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHandle, &curTargetRef.p);  // src: GUESS (low)

    if (Actor_IsOnHorse(self)) {
        maxDist = fMountedAttackRange_Combat;
    }

    Actor* combatTarget = (Actor*)(curTargetRef.p);  // src: GUESS (high)
    if (combatTarget) {
        if (CombatUtilities::IsTargetWithinStrikeAngle(self, (TESObjectREFR*)combatTarget, (float*)&self->data.location, (float*)&combatTarget->data.location, (char*)attackData, (*(float*)&kFloat_1_copy10), nullptr, 1) && ((float (*)(Actor* a, Actor* b, char flag, char* c))::CombatUtilities_GetDistanceBetweenFacingActors)(self, combatTarget, 1, nullptr) <= maxDist) {
            outTarget = (char*)combatTarget;
        }
    } else {
        char* bestTarget = nullptr;  // src: GUESS (medium)
        float bestScore = kFloat_Max;  // src: GUESS (medium)
        RefGuard_140866260 mountRef;  // src: GUESS (low)
        self->GetMount(&mountRef.p);  // GetMount; the mount is excluded below (src: GUESS (low))

        unsigned int i = 0;  // src: GUESS (high)
        ProcessLists* processList = ProcessLists_pInstance;  // src: GUESS (low)
        float one = (*(float*)&kFloat_1_copy10);
        if (processList->highActorHandles.size > 0) {
            do {
                unsigned* handles = (unsigned int*)processList->highActorHandles.data;  // src: GUESS (medium)
                RefGuard_140866260 entryRef;  // src: GUESS (low)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handles[i], &entryRef.p);  // src: GUESS (low)
                Actor* candidate = (Actor*)(entryRef.p);  // src: GUESS (medium)
                if (candidate) {
                    if ((unsigned int)(*(VATS**)&VATS_pInstance)->mode == 4 && candidate->IsDead(0)) {
                        // entryRef dtor releases candidate
                    } else {
                        if (((char*)candidate) != ((char*)self) && (!candidate->IsDead(0) || ((char*)self) == (char*)g_pPlayer) && (void*)candidate->Get3D2() != nullptr && (!mountRef.p || mountRef.p != (char*)candidate) && ((float (*)(Actor* a, Actor* b, char flag, char* c))::CombatUtilities_GetDistanceBetweenFacingActors)(self, candidate, 0, mountRef.p) <= maxDist) {
                            unsigned bits = 0x7F7FFFFF;
                            float val = *(float*)&bits;
                            if (CombatUtilities::IsTargetWithinStrikeAngle(self, (TESObjectREFR*)candidate, (float*)&self->data.location, (float*)&candidate->data.location, (char*)attackData, one, &val, 1) && val <= bestScore) {
                                bestScore = val;
                                bestTarget = (char*)candidate;
                            }
                        }
                    }
                }
                ++i;
                processList = ProcessLists_pInstance;
            } while (i < processList->highActorHandles.size);
        }

        char* playerRef = (char*)g_pPlayer;  // src: GUESS (medium)
        if (((char*)self) != playerRef) {
            float dist = ((float (*)(Actor* a, Actor* b, char flag, char* c))::CombatUtilities_GetDistanceBetweenFacingActors)(self, (Actor*)playerRef, 0, nullptr);  // src: GUESS (medium)
            unsigned bits = 0x7F7FFFFF;
            float playerScore = *(float*)&bits;  // src: GUESS (medium)
            PlayerCharacter* playerRef2 = g_pPlayer;  // src: GUESS (low)
            unsigned char ok = CombatUtilities::IsTargetWithinStrikeAngle(self, (TESObjectREFR*)playerRef2, (float*)&self->data.location, (float*)&playerRef2->data.location, (char*)attackData, one, &playerScore, 1);  // src: GUESS (low)
            if (dist <= maxDist && ok) {
                playerRef = (char*)g_pPlayer;
                if (bestScore >= playerScore) {
                    bestTarget = playerRef;
                }
            } else {
                playerRef = (char*)g_pPlayer;
            }
        }

        if (bestTarget && ((char*)self) == (*(char**)&TESObjectREFR_pPlayerRefr)) {
            if (!Actor_CalculateLOS_a2830(playerRef, bestTarget, kFloat_6p283185)) {
                bestTarget = nullptr;
            }
        }
        outTarget = bestTarget;
    }

    return (Actor*)outTarget;  // src: GUESS (low)
}

// sub_140867ca0  name: CombatUtilities::IsTargetWithinStrikeAngle  // src: FO4_PDB (order: between 140866ea0 and 140868f20; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 641, here 718)
// static
bool CombatUtilities::IsTargetWithinStrikeAngle(Actor* self, TESObjectREFR* refCandidate /* src: GUESS (low) */, float* fromPos /* src: GUESS (medium) */, float* toPos /* src: GUESS (medium) */, char* coneParams__p /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, float* outAngle /* src: GUESS (medium) */, char checkFlag /* src: GUESS (low) */) {
    SKD_FN(140867ca0);
    BGSAttackData* coneParams = (BGSAttackData*)coneParams__p;
    bool result = false;  // src: GUESS (high)
    float delta[3];  // src: GUESS (medium)
    float dz = toPos[2] - fromPos[2];  // src: GUESS (medium)
    float dy = toPos[1] - fromPos[1];  // src: GUESS (medium)
    delta[0] = toPos[0] - fromPos[0];
    delta[1] = dy;
    delta[2] = dz;
    float targetAngle = NiPoint3_GetUnclampedZAngleFromVector(delta);  // src: GUESS (medium)
    float offsetAngle = 0.0f;  // src: GUESS (medium)
    char* targetRef = nullptr;  // src: GUESS (medium)

    if (((char*)self) == (char*)g_pPlayer && !Actor_IsOnHorse(self)) {
        float playerOffset = 0.0f;  // src: GUESS (medium)
        int playerIdx = 0;  // src: GUESS (medium)
        PlayerCharacter* playerRef = g_pPlayer;  // src: GUESS (medium)
        if (StatsMenu_InitSkills_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&StatsMenu_InitSkills_guard);
            if (StatsMenu_InitSkills_guard == -1) {
                FixedStrings_ctor(g_FixedStrings);
                crt_atexit(AtExit_FixedStrings);
                crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
            }
        }
        Obj_140867ca0* playerObj = ((Obj_140867ca0 * (*)(char*, void*))(*(const PlayerCharacter_vtbl**)(playerRef))->Get3D1)((char*)playerRef, nullptr);  // src: GUESS (medium)
        NiNode* ownerKey = (NiNode*)BSUtilities_GetObjectByName((NiAVObject*)playerObj, g_NonActorMagicCaster_GetMagicNode_data, true);  // src: GUESS (medium)
        unsigned epsilonBits = 0x00800000;  // src: GUESS (medium)
        float epsilon = *(float*)&epsilonBits;  // src: GUESS (medium)
        (g_pPlayer)->ApplyAutoAimActor(nullptr, ownerKey, &playerOffset, (float*)&playerIdx, nullptr, epsilon, epsilon);
        RefGuard_140867ca0 g;
        PlayerCharacter_GetAutoAimActor((char*)g_pPlayer, &g.p);
        if (g.p) {
            offsetAngle = playerOffset;
        }
    }

    if (coneParams) {
        // Cone bonus applies unless the flag is set and the bit at +0x28 is clear.
        if (!checkFlag || !((unsigned char)(((volatile unsigned int)coneParams->data.flags) >> 4) & 1)) {
            offsetAngle += coneParams->data.attackAngle * 0.017453292f;
        }
    }

    float heading = ((float (*)(char*, void*))(*(const Actor_vtbl**)(self))->GetHeading)((char*)self, nullptr);  // src: GUESS (medium)
    float angleDiff = fabsf((heading + offsetAngle) - targetAngle) * 57.295776f;  // src: GUESS (medium)
    if (angleDiff > 180.0f) {
        angleDiff = fabsf(angleDiff - 360.0f);
    }

    float maxAngle = fCombatHitConeAngle;  // src: GUESS (medium)
    if (coneParams) {
        maxAngle = coneParams->data.strikeAngle;
    }
    maxAngle *= scale;

    // Type 0x3e at +0x1a identifies the reference kind we can query.
    if (((char*)refCandidate) && *((char*)&refCandidate->formType) == 0x3e) {
        targetRef = (char*)refCandidate;
    }

    if (angleDiff <= maxAngle) {
        result = true;
    } else if (targetRef && ((bool (*)(char*, void*))(*(TESObjectREFR_vtbl**)targetRef)->IsDead)(targetRef, nullptr)) {
        if (fCombatDeadActorHitConeMult * maxAngle >= angleDiff) {
            result = true;
        }
    }

    if (outAngle) {
        *outAngle = angleDiff;
    }
    return result;
}

// sub_140868df0  name: CombatUtilities::IsActorUsingMelee  // src: FO4_PDB (?IsActorUsingMelee@CombatUtilities@@SA_NPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// static
bool CombatUtilities::IsActorUsingMelee(Actor* self) {
    SKD_FN(140868df0);
    bool res = false;
    AIProcess* process = self->currentProcess;  // src: COMMONLIB (Actor::currentProcess)
    if (process) {
        TESObjectWEAP* obj = (TESObjectWEAP*)AIProcess_GetEquippedRightHand((char*)process);
        if (obj) {
            // Only weapons qualify; the subtype byte at 0x19D (inside weaponData) must be in 0..7.
            if (obj->formType == FormType::kWeapon) {
                int t = *(int8_t*)&obj->weaponData.animationType;
                if ((unsigned int)(t + 1) <= 7) {
                    return true;
                }
            }
        } else {
            // No weapon found: report whether the process has no equipped item.
            return AIProcess_GetEquippedLeftHand((char*)self->currentProcess) == 0;
        }
    }
    return res;
}

// sub_140868e80  name: CombatUtilities::IsActorUsingMagic  // src: LE_MAP (?IsActorUsingMagic@CombatUtilities@@SA_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 5.5)
// static
bool CombatUtilities::IsActorUsingMagic(Actor* self) {
    SKD_FN(140868e80);
    if (!self)
        return 0;
    AIProcess* target = self->currentProcess;  // src: GUESS (low) pointer stored at +0xF8
    if (!target)
        return 0;
    unsigned int flags = 0xF;  // src: GUESS (medium) out-param passed to sub_14086d570
    AIProcess_ForEachEquippedItem(target, &flags);
    return (unsigned char)((flags >> 30) & 1);
}

// sub_140868ed0  name: CombatUtilities::IsActorUsingSpells  // src: LE_MAP (?IsActorUsingSpells@CombatUtilities@@SA_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 4.2)
// static
bool CombatUtilities::IsActorUsingSpells(Actor* self) {
    SKD_FN(140868ed0);
    if (!self)
        return 0;
    AIProcess* target = self->currentProcess;  // src: GUESS (medium) -- object at +0xF8, null-checked before use
    if (!target)
        return 0;
    int flags = 1;  // src: GUESS (high) -- initial value passed as out-param
    AIProcess_ForEachEquippedItem(target, (unsigned int*)&flags);
    return (flags & 0x40000000) != 0;  // bit 30 is the result flag
}

// sub_14086b240  name: CombatUtilities::CalculateAttackRange  // src: LE_MAP (?CalculateAttackRange@CombatUtilities@@SAMPAVActor@@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
float CombatUtilities::CalculateAttackRange(Actor* self_14086b240, Actor* otherActor /* src: GUESS (medium) */) {
    SKD_FN(14086b240);
    Actor* const self = (Actor*)self_14086b240;  // src: GUESS (medium) -- actor the function works on
    AIProcess* process;  // src: GUESS (medium) -- self->currentProcess
    Struct_1406b3360_list* listHeader;  // src: GUESS (low) -- process sub-block at 0xA0
    float result = 0.0f;  // src: GUESS (medium) -- best value found so far
    unsigned entryCount;  // src: GUESS (medium) -- count stored at header + 0x10
    char** entry;  // src: GUESS (medium) -- current 16-byte entry
    char** entryEnd;  // src: GUESS (medium) -- one past last entry
    Opaque_14086b240_candidate* candidate;  // src: GUESS (medium) -- object stored in entry
    char* proc;  // src: GUESS (medium) -- process re-read for the fallback check
    int outInt;  // src: GUESS (low) -- out param of ::CombatUtilities_CalculateItemRanges
    float outFloat;  // src: GUESS (low) -- out param of ::CombatUtilities_CalculateItemRanges
    float scale;  // src: GUESS (medium) -- TESObjectREFR scale
    float bonus;  // src: GUESS (low) -- additive term
    if (!self_14086b240)
        return 0.0f;
    process = self->currentProcess;
    if (!process)
        return 0.0f;
    listHeader = (Struct_1406b3360_list*)&process->equippedForms;
    if (listHeader) {
        entryCount = listHeader->entryCount;
        if (!entryCount)
            goto LABEL_12;
        entry = (char**)listHeader->unk00;
        entryEnd = (char**)&((Struct_14086b240_entry_el*)entry)[(unsigned long long)entryCount];
        for (; entry != entryEnd; entry += 2) {
            candidate = (Opaque_14086b240_candidate*)*entry;
            if (candidate) {
                if (CombatUtilities_IsOffensiveItem((char*)candidate)) {
                    outInt = 0;
                    outFloat = 0.0f;
                    ::CombatUtilities_CalculateItemRanges(self, (char*)candidate, &outInt, &outFloat, (void*)0);
                    if (!(result > outFloat))
                        result = outFloat;
                }
            }
        }
    }
    if (result == 0.0f)
        goto LABEL_12;
    goto LABEL_16;
LABEL_12:
    proc = (char*)self->currentProcess;
    if (proc && !AIProcess_GetEquippedLeftHand(proc) && !AIProcess_GetEquippedRightHand((char*)self->currentProcess)) {
        scale = self->GetScale();
        result = ((float (*)(char* a))sub_1406874a0)((char*)self_14086b240) * scale;
    }
LABEL_16:
    if (result > 0.0f) {
        bonus = ::CombatUtilities_GetAttackerTargetExtents(self, otherActor);
        result = result + bonus;
    }
    return result;
}

// sub_140866220  name: CombatUtilities::Init  // src: FO4_PDB (?Init@CombatUtilities@@SAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.1, 7.1 above the next one)
// sub_140866220: scales result->f8 by -69.991249f into DAT_143254bc0 and returns the callee's result.
// static
__int64 CombatUtilities::Init() {
    SKD_FN(140866220);
    Struct_140866220_holder* holder = (Struct_140866220_holder*)bhkWorld_GetGravity(*(void**)ExteriorCellSingleton_pInstance);  // src: GUESS (low)
    *(float*)CombatUtilities_fWorldGravity = holder->z * -69.991249f;
    return (__int64)holder;
}
