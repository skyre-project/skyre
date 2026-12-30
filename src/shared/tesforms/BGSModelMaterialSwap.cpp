// BGSModelMaterialSwap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSModelMaterialSwap.h
#include "types/BGSModelMaterialSwap.h"
#include "types/TESModelTextureSwap.h"
#include <new>
#include "types/TESModel.h"
#include "mem_tag_scope_core_tls.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <string.h>
#include <windows.h>
#include <malloc.h>
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include "types/TESSound.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_14021b950.h"
#include "types/Struct_1401944d0.h"
#include "types/Struct_140559d00.h"
#include "types/TESBipedModelForm.h"
#include "types/MemoryManager.h"
#include "types/ExtraMissingRefIDs.h"
#include "types/ExtraDataList.h"
#include "types/TESWeather.h"
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/BGSLoadFormBuffer.h"
#include "types/IMovementState.h"
#include "types/BGSKeywordForm.h"
#include "types/MagicItem.h"
#include "types/TESFullName.h"
#include "types/Character.h"
#include "types/InventoryEntryData.h"
#include "types/LinkedRefListNode.h"
#include "types/MuzzleFlashEntry.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/InventoryChanges.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/_enums.h"
#include "types/TESFile.h"
#include "types/TESIdleForm.h"
#include "types/ScrapHeap.h"
#include "types/BaseFormComponent.h"
#include "types/TESObjectACTI.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/NiNode.h"
#include "types/TES.h"
#include "types/NiObject.h"
#include "types/BSFadeNode.h"
#include "types/BSSceneGraph.h"
#include "types/BGSRefAlias.h"
#include "types/TESQuest.h"
#include "types/ExtraReservedMarkers.h"
#include "types/Struct_1401820a0.h"
#include "types/Actor.h"
#include "types/Struct_1406e66a0.h"
#include "types/ConsoleLog.h"
#include "types/TESFurniture.h"
#include <math.h>
#include "types/TESFaction.h"
#include "types/AIProcess.h"
#include "types/MagicTarget.h"
#include "types/EffectSetting.h"
#include "types/SpellItem.h"
#include "types/BGSKeyword.h"
#include "types/BGSPerk.h"
#include "types/TESObjectWEAP.h"
#include "types/Projectile.h"
#include "types/TESObjectMISC.h"
#include "types/BaseExtraList.h"
#include "types/TESBoundObject.h"
#include "types/BGSSaveLoadGame.h"
#include "types/SceneGraph.h"
#include "types/BSScript__ObjectBindPolicy.h"
#include "skd_ints.h"
#include "types/_nested.h"
extern "C" char vtbl_1417fb3c0[];
extern "C" void TESModel_ctor(void*);
extern "C" void TESModel_dtor_ea9e0(TESModel* self);
extern "C" void TESModel_InitializeDataComponent(void*);
namespace {
struct ModelBase {
    ModelBase() { TESModel_ctor(this); }
    ~ModelBase() { TESModel_dtor_ea9e0((TESModel*)this); }
};
}
namespace {
struct TextureSwap : ModelBase {
    void* vtbl;
    char pad[0x20];
    void* head;
    int count;
    TextureSwap() {
        vtbl = vtbl_1417fb3c0;
        head = 0;
        count = 0;
        TESModel_InitializeDataComponent(this);
    }
};
}
namespace {
// Struct_1401edbc0_hit: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401edbc0_hit {
    unsigned char _pad_0[0x30];
    int numAlternateTextures;  // 30  src: GUESS (low) (field of TESModelTextureSwap)
};
}
extern "C" char DAT_1420db9f8[];
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);
extern "C" char* TESBipedModelForm_GetWorldTESModel_df810(TESForm* form, TESObjectREFR* ref);
extern "C" char DAT_1420dbaf0[];

// sub_1401ecce0  name: BGSModelMaterialSwap::BGSModelMaterialSwap  // src: FO4_PDB (BGSModelMaterialSwap::BGSModelMaterialSwap, grow rv6 G1)
TESModelTextureSwap* BGSModelMaterialSwap::Construct() {
    SKD_FN(1401ecce0);
    TESModelTextureSwap* self = (TESModelTextureSwap*)this;
    new ((void*)self) TextureSwap();
    return self;
}

// sub_1401edbc0  name: BGSModelMaterialSwap::HasMaterialSwap  // src: GUESS (confidence: low) (looks up a key, falls back to RTTI cast to TESModelTextureSwap, returns whether a field at +0x30 is )
// static
bool BGSModelMaterialSwap::HasMaterialSwap(TESForm* self, TESObjectREFR* key /* src: GUESS (low) */) {
    SKD_FN(1401edbc0);
    Struct_1401edbc0_hit* hit = (Struct_1401edbc0_hit*)TESBipedModelForm_GetWorldTESModel_df810(self, key);  // src: GUESS (medium) (result of lookup call)
    if (!hit) {
        // Fall back to an RTTI cast of self when the lookup misses.
        hit = (Struct_1401edbc0_hit*)RTDynamicCast_a97da(self, (long)(intptr_t)hit, TESForm_TypeDescriptor, TESModelTextureSwap_TypeDescriptor, (int)(intptr_t)hit);
        if (!hit)
            return false;
    }
    return hit->numAlternateTextures != 0;
}
