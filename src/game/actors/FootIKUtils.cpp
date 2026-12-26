// FootIKUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FootIKUtils.h
#include "types/FootIKUtils.h"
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
#include "types/InventoryChangesList.h"
#include "types/Struct_140672e30.h"
#include "types/ActorWornOutfitNode.h"
#include "types/ActorOutfitItemNode.h"
#include "types/Struct_140236bb0.h"
#include "types/EquippedItemEntry.h"
#include "types/InventoryEntryNode.h"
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
#include "types/InventoryChanges.h"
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
#include "types/InventoryEntryData.h"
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
// Struct_RefGuard_1407dd0f0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_1407dd0f0_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_1407dd0f0_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407dd0f0_this {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" int hkpCharacterContext_getState(long long);
extern "C" void* DAT_1431df418;
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);
extern "C" VATS* DAT_1431a5720;
extern "C" float DAT_143275608;
#pragma pack(push, 1)
#pragma pack(pop)
extern "C" float DAT_1417f423c;
extern "C" float DAT_141b5be9c;
extern "C" char DAT_141b5be28[];
#pragma comment(linker, "/alternatename:sub_1406797a0_ret=Actor_GetLevel")
extern "C" char* Actor_GetCharController(char* actor);
namespace {
struct Obj_1407dd0f0;
}
namespace {
struct M3 {
    float m[9];
};
}
namespace {
struct SyncInfo {
    float pos[3];
    float pad0;
    __m128 rot;
    unsigned char b20;
    unsigned char b21;
    unsigned char b22;
    unsigned char b23;
    unsigned char b24;
    unsigned char pad1[3];
};
}
namespace {
struct RefGuard_1407dd0f0 {
    char* p;
    __forceinline RefGuard_1407dd0f0() : p(nullptr) {}
    __forceinline ~RefGuard_1407dd0f0() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_1407dd0f0_p*)p)->unk08[0], -1) == 1) {
                ((void(__fastcall*)(char*, uint64_t))(*(const PolymorphicObject_vtbl**)p)->DeletingDtor)(p, 1);
            }
        }
    }
};
}
namespace {
struct TESRefGuard {
    char* p;
    __forceinline TESRefGuard() : p(nullptr) {}
    __forceinline ~TESRefGuard() {
        if (p) {
            char* base = (char*)&((Struct_RefGuard_1407dd0f0_p*)p)->unk20[0];
            if ((_InterlockedExchangeAdd((volatile long*)&((BSHandleRefObject*)base)->_refCount, -1) - 1 & 0x3FF) == 0) {
                ((void(__fastcall*)(char*))(*(const BSHandleRefObject_vtbl**)base)->DeleteThis)(base);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};
}
extern "C" unsigned char BGSFootIkRaycastInterfaceDB_GetCastResults(char* self, Actor* src, char* out);
extern "C" void sub_1407dd8c0(char* a1, SyncInfo** a2);
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);
extern "C" void NiMatrix3_FromEulerAnglesZXY(M3* out, float ax2, float ax3, float ax4);
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);
extern "C" unsigned char DAT_1420b93f8;
extern "C" float DAT_1417f4240;
extern "C" __m128 DAT_1419ba810;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be88;

// sub_1407dd0f0  name: FootIKUtils::ApplyFootIKErrorFeedback  // src: FO4_PDB (?ApplyFootIKErrorFeedback@FootIKUtils@@YA_NAEAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
char FootIKUtils::ApplyFootIKErrorFeedback() {
    SKD_FN(1407dd0f0);
    char flag = 0;  // src: GUESS (medium) out-flag from sub_14054abe0
    if (!bFootIKFeedback_Animation) {
        bhkCharacterController* ctrl = (bhkCharacterController*)Actor_GetCharController((char*)((Actor*)this));  // src: GUESS (medium)
        float pos[3];  // src: GUESS (medium) world position scratch
        pos[0] = NiPoint3_ZERO;
        pos[1] = g_HighProcessData_ctor_float;
        pos[2] = g_HighProcessData_ctor_float_2;
        __m128 v76[4];
        ctrl->GetPositionImpl(v76, true);
        float scale = kFloat_69p99125;  // src: GUESS (medium) havok-to-game unit scale
        pos[0] = _mm_cvtss_f32(v76[0]) * scale;
        pos[1] = _mm_cvtss_f32(_mm_shuffle_ps(v76[0], v76[0], 0x55)) * scale;
        pos[2] = _mm_cvtss_f32(_mm_shuffle_ps(v76[0], v76[0], 0xAA)) * scale;
        TESObjectREFR_SetLocationOnReference((TESObjectREFR*)(Obj_1407dd0f0*)((Actor*)this), pos);
        return 0;
    }

    if (!BGSFootIkRaycastInterfaceDB_GetCastResults(((char*)BGSFootIkRaycastInterfaceDB_pInstance), ((Actor*)this), &flag)) {
        return 0;
    }

    bhkCharacterController* charCtrl = (bhkCharacterController*)Actor_GetCharController((char*)((Actor*)this));  // src: GUESS (medium)
    RefGuard_1407dd0f0 v58;
    if (charCtrl && (void*)((Actor*)this)->parentCell &&
        ((bool (*)(char*, char**))(*(const IAnimationGraphManagerHolder_vtbl**)&((Struct_1407dd0f0_this*)((Actor*)this))->unk38)->GetAnimationGraphManagerImpl)((char*)((Actor*)this) + 0x38, &v58.p)) {
        bool isIdle = ((unsigned int (*)(char* a))hkpCharacterContext_getState)((char*)&charCtrl->context) == 0;  // src: GUESS (low)
        __m128 v75[4];
        charCtrl->GetPositionImpl(v75, true);

        float scale = kFloat_69p99125;  // src: GUESS (medium) havok-to-game unit scale
        __m128 x_vec = _mm_shuffle_ps(v75[0], v75[0], 0x00);
        float posX = _mm_cvtss_f32(x_vec) * scale;  // src: GUESS (medium)
        __m128 y_vec = _mm_shuffle_ps(v75[0], v75[0], 0x55);
        y_vec = _mm_shuffle_ps(y_vec, y_vec, 0x00);
        float posY = _mm_cvtss_f32(y_vec) * scale;  // src: GUESS (medium)
        __m128 z_vec = _mm_shuffle_ps(v75[0], v75[0], 0xAA);
        float posZ = _mm_cvtss_f32(z_vec) * scale;  // src: GUESS (medium)

        unsigned char charFlagBit = ((unsigned char*)&charCtrl->flags)[3] & 1;  // src: GUESS (low)
        SyncInfo sync;  // src: GUESS (medium) havok sync payload
        sync.pos[0] = NiPoint3_ZERO;
        sync.pos[1] = g_HighProcessData_ctor_float;
        sync.pos[2] = g_HighProcessData_ctor_float_2;
        sync.rot = kVec4_0_0_0_1_copy3;
        sync.b20 = 0;
        sync.b21 = 0;
        sync.b22 = 0;
        sync.b23 = charFlagBit;
        sync.b24 = 0;

        SyncInfo* pSync = &sync;  // src: GUESS (low)
        sub_1407dd8c0(v58.p, &pSync);

        float outPos[3];  // src: GUESS (medium) output position
        outPos[0] = posX;
        outPos[1] = posY;
        outPos[2] = posZ;

        bool bit17Set = ((charCtrl->flags >> 17) & 1) != 0;  // src: GUESS (low)
        float one = (*(float*)&kFloat_1_copy10);
        float outDirX = 0.0f;  // src: GUESS (low)

        if (sync.b20 && isIdle && !bit17Set) {
            bool useSyncTarget = flag && sync.b22 && ((((Actor*)this)->boolBits >> 18) & 1) == 0;  // src: GUESS (low)
            float speedScale = appTimer_2;  // src: GUESS (low)
            unsigned handleTmp = 0;  // src: GUESS (low)
            unsigned* pHandle = ((Actor*)this)->GetHandle(&handleTmp);  // src: GUESS (low)
            TESRefGuard v66;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(pHandle, &v66.p);
            char* targetRef = v66.p;  // src: GUESS (medium)

            VATS* globalState = VATS_pInstance;  // src: GUESS (low)
            if (globalState->mode == 4 && targetRef == *(char**)&globalState->target) {
                speedScale *= globalState->GetTargetUpdateMult();
            }

            float blend;  // src: GUESS (low)
            if (useSyncTarget) {
                blend = one;
            } else {
                float blendRaw = speedScale * kFloat_15_copy2;  // src: GUESS (low)
                if (blendRaw < 0.0f) {
                    blend = 0.0f;
                } else {
                    blend = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(blendRaw), _mm_set_ss(one)));
                }
            }

            const clib::NiPoint3& loc = ((Actor*)this)->data.location;  // one reference: three direct reads of the base's member change the register allocation below
            float locZ = loc.z;  // src: GUESS (medium)
            float locY = loc.y;  // src: GUESS (medium)
            float locX = loc.x;  // src: GUESS (medium)
            float targetZ, targetY, targetX;  // src: GUESS (low)
            if (useSyncTarget) {
                targetZ = sync.pos[2] + locZ;
                targetY = sync.pos[1] + locY;
                targetX = sync.pos[0] + locX;
            } else {
                targetX = posX;
                targetZ = posZ;
                targetY = posY;
            }

            float newZ = locZ + blend * (targetZ - locZ);  // src: GUESS (low)
            float newY = locY + blend * (targetY - locY);  // src: GUESS (low)
            float newX = (targetX - locX) * blend + locX;  // src: GUESS (low)
            outPos[0] = newX;
            outPos[1] = newY;
            outPos[2] = newZ;

            if (sync.b24) {
                float dz = newZ - posZ;  // src: GUESS (low)
                float dy = newY - posY;  // src: GUESS (low)
                float dx = newX - posX;  // src: GUESS (low)
                float distSq = (dx * dx + dy * dy) + dz * dz;  // src: GUESS (low)
                if (distSq > kFloat_1024) {
                    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (low)
                    float ny, nz;  // src: GUESS (low)
                    if (dist > kFloat_1em6_copy2) {
                        float inv = one / dist;
                        outDirX = inv * dx;
                        ny = dy * inv;
                        nz = dz * inv;
                    } else {
                        ny = 0.0f;
                        nz = 0.0f;
                    }
                    float rad = kFloat_32;  // src: GUESS (low)
                    outPos[2] = nz * rad + posZ;
                    outPos[1] = ny * rad + posY;
                    outPos[0] = outDirX * rad + posX;
                }
            }
        }

        TESObjectREFR_SetLocationOnReference((TESObjectREFR*)(Obj_1407dd0f0*)((Actor*)this), outPos);

        bool useAngleSync;  // src: GUESS (low)
        char stateByte;  // src: GUESS (low)
        if (sync.b21 && flag && isIdle) {
            useAngleSync = true;
            stateByte = 0;
        } else {
            useAngleSync = false;
            stateByte = bit17Set ? 0 : 1;
        }
        (*(char*)&charCtrl->updatesPitchAndRoll) = stateByte;

        if (useAngleSync && !bit17Set) {
            M3 m67;  // src: GUESS (medium) rotation matrix scratch
            NiMatrix3_FromEulerAnglesZXY(&m67, ((Actor*)this)->data.angle.z, charCtrl->pitchAngle, charCtrl->rollAngle);
            float q[4];  // src: GUESS (medium) quaternion from matrix
            NiQuaternion_FromRotation(q, m67.m);

            float r0 = ((float*)&sync.rot)[0];  // src: GUESS (low) sync quaternion
            float r1 = ((float*)&sync.rot)[1];  // src: GUESS (low) sync quaternion
            float r2 = ((float*)&sync.rot)[2];  // src: GUESS (low) sync quaternion
            float r3 = ((float*)&sync.rot)[3];  // src: GUESS (low) sync quaternion

            float resultW = ((r3 * q[0] - r0 * q[1]) - r1 * q[2]) - r2 * q[3];  // src: GUESS (low)
            float resultX = ((r3 * q[1] + r0 * q[0]) + r1 * q[3]) - r2 * q[2];  // src: GUESS (low)
            float resultY = ((r3 * q[2] + r1 * q[0]) + r2 * q[1]) - r0 * q[3];  // src: GUESS (low)
            float resultZ = ((r3 * q[3] + r2 * q[0]) + r0 * q[2]) - r1 * q[1];  // src: GUESS (low)

            float outAngles[2] = {0.0f, 0.0f};  // src: GUESS (low) pitch/roll out
            float outRoll = 0.0f;  // src: GUESS (low)

            float x2 = resultX + resultX;  // src: GUESS (low)
            float y2 = resultY + resultY;  // src: GUESS (low)
            float z2 = resultZ + resultZ;  // src: GUESS (low)

            float wx2 = x2 * resultW;  // src: GUESS (low)
            float wy2 = y2 * resultW;  // src: GUESS (low)
            float wz2 = z2 * resultW;  // src: GUESS (low)
            float xx2 = x2 * resultX;  // src: GUESS (low)
            float xy2 = y2 * resultX;  // src: GUESS (low)
            float xz2 = z2 * resultX;  // src: GUESS (low)
            float yy2 = y2 * resultY;  // src: GUESS (low)
            float yz2 = z2 * resultY;  // src: GUESS (low)
            float zz2 = z2 * resultZ;  // src: GUESS (low)

            m67.m[0] = one - (zz2 + yy2);
            m67.m[3] = xy2 + wz2;
            m67.m[6] = xz2 - wy2;
            m67.m[1] = xy2 - wz2;
            m67.m[4] = one - (zz2 + xx2);
            m67.m[7] = yz2 + wx2;
            m67.m[2] = xz2 + wy2;
            m67.m[5] = yz2 - wx2;
            m67.m[8] = one - (yy2 + xx2);

            NiMatrix3_ToEulerAnglesZXY(m67.m, &outRoll, &outAngles[0], &outAngles[1]);
            charCtrl->pitchAngle = outAngles[0];
            charCtrl->rollAngle = outAngles[1];
        }
    }

    return 1;
}
