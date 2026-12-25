// BGSLargeRefData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLargeRefData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSLargeRefData.cpp.
#include "types/BGSLargeRefData.h"
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/TESObject.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/MemoryManager.h"
#include "types/TES.h"
#include "types/ShadowSceneNode.h"
#include "types/Struct_1401eeb10.h"
#include "types/Struct_1401d5130.h"
#include "types/Struct_1402e1700.h"
#include "types/BSExtraData.h"
#include "types/ExtraLock.h"
#include "types/TESObjectREFR.h"
#include "types/ExtraOwnership.h"
#include "types/TESForm.h"
#include "types/ExtraRank.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "types/ExtraStartingPosition.h"
#include "types/BGSLocation.h"
#include "types/BSOcclusionShape.h"
#include "types/ExtraOcclusionShape.h"
#include "types/BSMultiBoundRoom.h"
#include "types/ExtraRoom.h"
#include "types/Struct_14016b900.h"
#include "types/ExtraRoomRefData.h"
#include "types/ExtraLightData.h"
#include "types/ExtraReflectorRefs.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiNode.h"
#include "types/TESObjectCELL.h"
#include "types/BSFadeNode.h"
#include <stdint.h>
#include "types/TESBoundObject.h"
#include "types/NiAVObject.h"
#include "types/NiObject.h"
#include "types/InventoryChanges.h"
#include "types/TESContainer.h"
#include "types/ExtraDataList.h"
#include "types/ExtraLargeRefOwnerCells.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/Struct_1407e16e0.h"
#include "types/Struct_1402cdb80.h"
#include "types/Struct_1402dd7d0.h"
#include "types/BGSSaveLoadGame.h"
#include "types/TESTopic.h"
#include "types/ExtraDismemberedLimbs.h"
#include "types/Actor.h"
#include "types/LOADED_REF_DATA.h"
#include "types/bhkRigidBody.h"
#include "types/_enums.h"
#include "types/BGSLoadGameBuffer.h"
#include <stddef.h>
#include "types/NiTimeController.h"
#include "types/NiControllerSequence.h"
#include "types/BSDismemberSkinInstance.h"
#include "types/NiControllerManager.h"
#include "types/Struct_140667100.h"
#include "types/bhkWorld.h"
#include <string.h>
#include "types/Struct_1402ddd00.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/BaseExtraList.h"
#include "types/TESWorldSpace.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <xmmintrin.h>
#include "types/TESWaterForm.h"
#include "types/TESWaterSystem.h"
#include "types/TESEffectShader.h"
#include "types/SpellItem.h"
#include "types/EffectSetting.h"
#include "types/AnimationUpdateData.h"
#include "types/Struct_14021f3b0.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* self, unsigned int id);
extern "C" unsigned DAT_142079eb0;
extern "C" unsigned DAT_14207b628;
extern "C" void sub_140292ef0(ExtraLargeRefOwnerCells*, unsigned char*);

// sub_140291110  name: BGSLargeRefData::ShouldAttachLargeRef  // src: LE_MAP (?ShouldAttachLargeRef@BGSLargeRefData@@SA_NPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
unsigned char BGSLargeRefData::ShouldAttachLargeRef(TESObjectREFR* self) {
    SKD_FN(140291110);
    if (!self) return 0;
    // vtbl slot 0x43 (+0x218) is GetFullLODRef
    if (uLargeRefLODGridSize_General <= uGridsToLoad_General && self->parentCell &&
        ((self->parentCell->formFlags >> 13) & 1) &&
        self->GetFullLODRef() == 0) {
        ExtraLargeRefOwnerCells* record = (ExtraLargeRefOwnerCells*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(&self->extraList, 0xa5);  // src: GUESS (medium)
        if (!record) return 0;
        unsigned char out = 0;  // src: GUESS (medium) (byte written by sub_140292ef0)
        sub_140292ef0(record, &out);
        return out;
    }
    return 1;
}
