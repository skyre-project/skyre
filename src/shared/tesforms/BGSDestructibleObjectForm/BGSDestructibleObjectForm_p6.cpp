// BGSDestructibleObjectForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDestructibleObjectForm.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with BGSDestructibleObjectForm.cpp.
#include "types/BGSDestructibleObjectForm.h"
#include "types/TESNPC.h"
#include "types/hkMemoryAllocator.h"
#include "types/TESHealthForm.h"
#include "engine_views.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "types/IAnimationStreamWrite.h"
#include "types/IAnimationStreamRead.h"
#include "types/BGSOpenCloseForm.h"
#include "types/BSHandleRefObject.h"
#include "types/BipedAnim.h"
#include "types/MemoryManager.h"
#include "types/GarbageCollector.h"
#include "types/BGSProjectile.h"
#include "types/BGSListForm.h"
#include "types/hkReferencedObject.h"
#include "types/Struct_1402da3d0.h"
#include "types/ConcreteObjectFormFactory.h"
#include "types/ActorValueOwner.h"
#include "types/ArrowProjectile.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_14054f690.h"
#include "types/Struct_140300cc0.h"
#include "types/bhkRagdollPenetrationUtil.h"
#include "types/ExtraDismemberedLimbs.h"
#include "types/TESWaterSystem.h"
#include "types/TESModel.h"
#include "types/TESGlobal.h"
#include "types/REFR_LOCK.h"
#include "types/NiTransformController.h"
#include "types/InventoryChanges.h"
#include "types/BSOcclusionBox.h"
#include "types/TESObjectLIGH.h"
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/IAIWorldLocation.h"
#include "types/BGSKeywordForm.h"
#include "types/NiObject.h"
#include "types/bhkSerializable.h"
#include "types/_nested.h"
#include "types/TESCombatStyle.h"
#include "types/LOADED_REF_DATA.h"
#include "types/ExtraAnimNoteReceiver.h"
#include "types/bhkWorldObject.h"
#include "types/bhkSimpleShapePhantom.h"
#include "types/ExtraDataListNode.h"
#include "types/Struct_140676610.h"
#include "types/Struct_1402f3330.h"
#include "types/BSCurrent__ActionArray.h"
#include "types/Struct_1402ddd00.h"
#include "types/NiControllerManager.h"
#include "types/BSAnimationGraphEvent.h"
#include "types/Struct_1402e6e50.h"
#include "types/BGSAcousticSpaceListener.h"
#include "types/AIProcess.h"
#include "types/FORM.h"
#include "types/MenuTopicManager.h"
#include "types/Main.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BSMultiBoundRoom.h"
#include "types/BSPortalGraph.h"
#include "types/NiRefObject.h"
#include "types/BGSTerrainManager.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/TESBoundObject.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/TESForm.h"
#include "types/NiObjectNET.h"
#include "types/_enums.h"
#include "types/PlayerCharacter.h"
#include "types/NiControllerSequence.h"
#include "types/TESObjectCELL.h"
#include "types/BSFadeNode.h"
#include "types/bhkWorld.h"
#include "types/NiTimeController.h"
#include "types/Actor.h"
#include <stdint.h>
#include "types/BSExtraData.h"
#include "types/ExtraDataList.h"
#include "types/TESFile.h"
#include "field_vcall_dyn_cast.h"
#include <windows.h>
#include "types/TESTopic.h"
#include "types/TESTopicInfo.h"
#include "types/ConeProjectile.h"
#include "types/Projectile.h"
#include "types/BeamProjectile.h"
#include "types/NiAVObject.h"
#include "types/BGSBaseAlias.h"
#include "types/BGSDialogueBranch.h"
#include "types/BaseExtraList.h"
#include "types/InventoryEntryData.h"
#include "types/TESQuest.h"
#include "types/TESContainer.h"
#include "types/Struct_1405d8d90.h"
#include "types/BGSPrimitiveBox.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiNode.h"
#include "types/bhkRefObject.h"
#include <emmintrin.h>
#include "types/TESModelTextureSwap.h"
#include "types/BSFaceGenAnimationData.h"
#include <math.h>
#include <string.h>
#include "types/bhkCharacterController.h"
#include "types/ExtraPersistentCell.h"
#include "types/ExtraCollisionData.h"
#include "types/BSAnimationGraphManager.h"
#include "types/BGSSaveLoadGame.h"
#include "types/NiIntegerExtraData.h"
#include "ref_release.h"
#include "bs_spin_lock.h"
#include "types/TESObjectLAND.h"
#include "types/TESWaterForm.h"
#include "types/TESObjectWEAP.h"
#include "types/ExtraTextDisplayData.h"
#include "types/PlayerCamera.h"
#include "types/TESWorldSpace.h"
#include "types/BGSLocation.h"
#include <float.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BSDismemberSkinInstance.h"
#include "types/BGSLoadGameBuffer.h"
#include <stddef.h>
#include "types/BSTEventSink.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/Struct_1401820a0.h"
#include "types/BGSEncounterZone.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/BGSKeyword.h"
#include "types/TESRace.h"
#include "types/ConsoleLog.h"
#include "types/TESAmmo.h"
#include "types/TESFurniture.h"
#include "types/BSFurnitureMarkerNode.h"
#include "types/BSLightingShaderProperty.h"
#include "types/FixedStrings.h"
#include "types/NiCollisionObject.h"
#include "skd_ints.h"
namespace {
// Struct_1401d5580_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d5580_table {
    unsigned char _pad_0[0x4];
    unsigned char count;  // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    void* entryPtr;  // 08  src: GUESS (low)
};
}
extern "C" float ExtraDataList_GetObjectHealth(void*);  // 140170dc0
extern "C" unsigned long long BGSDestructibleObjectForm_GetMaxHealth(TESForm* self, char* obj);  // 1401d3690

// sub_1401d5580  name: BGSDestructibleObjectForm::CalcDestructionStage  // src: FO4_PDB (BGSDestructibleObjectForm::CalcDestructionStage, Diaphora partial match (Local affinity, ratio 0.738), agrees with candidate rank 1)
// static
unsigned long long BGSDestructibleObjectForm::CalcDestructionStage(TESObjectREFR* self) {
    SKD_FN(1401d5580);
    if (self == 0) return 0xffffffffull;
    TESForm* record = self->data.objectReference->GetModelComponent();  // src: GUESS (medium)
    u64 loopIdx = 0;  // src: GUESS (medium)
    Struct_1401d5580_table* table = (Struct_1401d5580_table*)loopIdx;  // src: GUESS (low)
    if (record != 0) table = (Struct_1401d5580_table*)*(unsigned long long*)&record->sourceFiles.array;
    if (table == 0) return 0xffffffffull;
    float weight = ExtraDataList_GetObjectHealth(&self->extraList);  // src: GUESS (medium)
    if (weight == -1.0f) return 0xffffffffull;
    unsigned int total = BGSDestructibleObjectForm_GetMaxHealth(record, (char*)self);  // src: GUESS (medium)
    float pctExact = (weight * 100.0f) / (float)total;  // src: GUESS (medium)
    weight = (float)(int)pctExact;  // ceil(pctExact) via truncation then adjust
    if (weight - pctExact < 0.0f) weight = weight + 1.0f;
    unsigned long long count = table->count;  // src: GUESS (medium)
    if (table->count != 0) {
        unsigned long long* entryPtr = (unsigned long long*)table->entryPtr;  // src: GUESS (medium)
        table = 0;
        do {
            if (*(unsigned char*)(*entryPtr + 1) < (unsigned char)(int)weight) return (unsigned long long)table;
            table = (Struct_1401d5580_table*)((unsigned int)(unsigned long long)table + 1);
            loopIdx++;
            entryPtr++;
        } while ((long long)loopIdx < (long long)count);
    }
    return count;  // src: GUESS (low)
}
