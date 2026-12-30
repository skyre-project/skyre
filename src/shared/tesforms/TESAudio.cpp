// TESAudio: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESAudio.h
#include "record_of.h"
#include "types/TESAudio.h"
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
#include "types/BSTEventSource.h"
#include "types/TESAudio__ScriptedMusicState.h"
#include "types/BGSAcousticSpace.h"
#include "types/BSISoundDescriptor.h"
#include "types/TESWeather.h"
#include "types/TESRegionData.h"
#include "types/Sky.h"
#include "types/TESRegion.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/BGSPlayerMusicChanger.h"
#include "types/BSMusicManager.h"
#include "types/PlayerRegionState.h"
#include "types/BGSReverbParameters.h"
namespace {
// Struct_1405e8840_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405e8840_entry {
    int speakerHandle;                          // 00  src: GUESS (medium)
    unsigned int soundID;                 // 04  src: GUESS (medium)
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x3];
    int unk0C;                          // 0C
    unsigned long long stamp;           // 10  src: GUESS (medium)
};
}
// Struct_1405e8840_functor: a record only this function uses (allocator callback: vtable, context); fields as it accesses them (unk<offset>); src: SHAPE (class not known)
struct Struct_1405e8840_functor {
    void* vtbl;                        // 00  vtable  src: GUESS (medium)
    void* targetArray;                        // 08  context  src: GUESS (low)
};
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void* BSAudioManager_GetListenerPosition();  // 140cccf30
extern "C" void* BSSoundHandle_GetDuration(int* handle);  // 140cc9990
extern "C" bool SpeakerUpdator_call(void* self, char* p);  // 1405eade0
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_143211a08[];
extern "C" char DAT_143211a18[];
extern "C" volatile long DAT_143211a00;
extern "C" volatile long DAT_143211a04;
extern "C" unsigned DAT_143211a10;
extern "C" float DAT_1420b4b68;
extern "C" int DAT_1420b4b50;
namespace {
struct Notify {  // object passed to sub_1405eade0 (rcx)
    void* target;
    float radiusSq;
    int hits;
};
}
namespace {
struct Rec {  // 0x18-byte array element / sub_1405eade0 arg (rdx)
    int id;
    unsigned a;
    unsigned char b;
    int c;
    unsigned long long stamp;
};
}
#pragma pack(push, 1)
#pragma pack(pop)
#pragma comment(linker, "/alternatename:sub_1406797a0_ret=Actor_GetLevel")
struct UIBlurManager;
extern "C" unsigned int DAT_14369a278;
extern "C" char* DAT_1432119e8;
extern "C" char DAT_1420b4be0[];
extern "C" char DAT_1420b4be8[];
extern "C" char DAT_1420b4bf8[];
extern "C" char DAT_1420b4c20[];
extern "C" unsigned short DAT_1420b4c08;
extern "C" unsigned short DAT_1420b4c18;
extern "C" unsigned int DAT_1420b4bb0;
extern "C" float DAT_1420b4c30;
extern "C" char* DAT_14219e5c0;
extern "C" char* DAT_1431dfd80;
extern "C" char* DAT_143211aa0;
extern "C" unsigned int DAT_143211ab0;
extern "C" char DAT_143211ac8[];
extern "C" char DAT_1418fe0b0[];
extern "C" void BSTEventSource_BGSActorCellEvent_RegisterSink(void* a, void* b);  // 1405eb300
extern "C" void BSTEventSource_RegisterSink(void* a, void* b);  // 1405eb480
extern "C" void BSTEventSource_MenuOpenCloseEvent_RegisterSink(void* a, void* b);  // 1403ccde0
extern "C" void* DefaultObjectsReadyEvent_RegisterSink(UIBlurManager* a);  // 14031b7d0
extern "C" void BSAudioManager_RefreshAllSounds(BSAudioManager* a);  // 140cd0db0
extern "C" void sub_140ccb0a0(void* a, void* b);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
// 140ce0970
namespace {
struct TagScope_1405e85e0 {
    char* base;
    unsigned int old;
    TagScope_1405e85e0() {
        base = *(char**)((char*)__readgsqword(0x58) + (size_t)g_tls_index * 8);
        old = ((ModuleTls*)base)->memContext;
        ((ModuleTls*)base)->memContext = 0x2C;
    }
    ~TagScope_1405e85e0() {
        ((ModuleTls*)base)->memContext = old;
    }
};
}
struct BSTEventSource;
extern "C" void BSTEventSource_UnregisterSink(void* source /* src: GUESS (medium) */, void* sink /* src: GUESS (medium) */);  // 1403cd9e0
extern "C" void BSTEventSource_RemoveEventSink_eba40(BSTEventSource* self, void* entry);  // 1405eba40
extern "C" void BSTEventSource_MenuModeChangeEvent_UnregisterSink(void* self, void* item);  // 1405ebbd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned long long DAT_1420b4a20;
extern "C" int DAT_1420b4a04;
extern "C" int DAT_1420b4a08;
extern "C" int DAT_1420b4a0c;
extern "C" unsigned long long DAT_1432119d8;
namespace {
struct TagScope_1405e8720 {
    unsigned old;
    TagScope_1405e8720(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1405e8720() { core1_tlsAllocTag = old; }
};
}
namespace {
// Struct_1405e8e30_form_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e8e30_form_2 {
    unsigned char _pad_0[0x20];
    unsigned char descriptor[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e8e30_form_2) == 0x28, "Struct_1405e8e30_form_2 layout");
}
namespace {
// Struct_1405e8e30_obj30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e8e30_obj30 {
    unsigned char _pad_0[0x20];
    unsigned char descriptor[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e8e30_obj30) == 0x28, "Struct_1405e8e30_obj30 layout");
}
// BGSReverbParameters in sub_1405e8e30: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_1405e8e30_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e8e30_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    unsigned int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_1405e8e30_DAT_14219e5c0) == 0x164, "Struct_1405e8e30_DAT_14219e5c0 layout");
}
namespace {
// Struct_1405e8e30_res: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e8e30_res {
    unsigned char _pad_0[0x18];
    unsigned char soundList[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e8e30_res) == 0x20, "Struct_1405e8e30_res layout");
}
namespace {
// Struct_1405e8e30_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e8e30_form {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e8e30_form) == 0x18, "Struct_1405e8e30_form layout");
}
// Opaque_1405e8e30_dummyOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e8e30_dummyOut;
// Opaque_1405e8e30_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e8e30_table;
namespace {
// Struct_1405e8e30_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e8e30_mgr {
    unsigned char _pad_0[0x16C];
    unsigned char flags;  // 16C  src: GUESS (low) (field of BSAudioManager)
    unsigned char _pad_16D[0x3];
};
static_assert(sizeof(Struct_1405e8e30_mgr) == 0x170, "Struct_1405e8e30_mgr layout");
}
namespace {
// Struct_1405e8e30_listPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405e8e30_listPtr {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405e8e30_listPtr) == 0x18, "Struct_1405e8e30_listPtr layout");
}
namespace {
// Struct_1405e8e30_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405e8e30_item {
    void* sound;                        // 00  src: GUESS (medium)
    unsigned int mask;                 // 08  src: GUESS (low)
    float chance;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e8e30_item) == 0x10, "Struct_1405e8e30_item layout");
}
struct Obj140ccb320;
struct ScrapArray {
    void* vtbl;
    unsigned int* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
    void* allocator;
};
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" TESRegionData* TESRegionDataList_Find(void* self, int key);  // 140251400
extern "C" bool RollRandomChance(float chance);  // 1404270d0
extern "C" void NotInRegionFinder_call(void* table, void* arr);  // 1405ea590
extern "C" void BSTHashMap_Insert_ea8e0(void* table, unsigned int* key, void* val, void* out);  // 1405ea8e0
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" bool BSSoundHandle_Stop(int* self);  // 140cc96a0
extern "C" bool BSSoundHandle_IsPlaying(int* p);  // 140cc96e0
extern "C" bool BSSoundHandle_SetPosition_c99c0(int* p, float a, float b, float c);  // 140cc99c0
extern "C" bool BSSoundHandle_NonForwardingRelease(int* self);  // 140cc9dd0
extern "C" char BSSoundHandle_FadeInPlay(unsigned int* self, unsigned short a2);  // 140cc9e90
extern "C" bool BSSoundHandle_FadeOutAndRelease(int* p, unsigned short v);  // 140cc9ee0
extern "C" void BSSoundHandle_CloneState(int* p, int arg);  // 140cc9f60
extern "C" void sub_140cccf50(unsigned long long a1, void* a2, unsigned int a3);
extern "C" unsigned int GetGlobal_cd650();  // 140ccd650
extern "C" unsigned BSAudioUtil_ClampFadeTimeSeconds(float x);  // 140cd4860
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" __declspec(dllimport) int* __cdecl _errno();
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo();
extern "C" float DAT_1417f7cf0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" unsigned int DAT_141b5c730[];
extern "C" char DAT_1420b4a00[];
extern "C" void* DAT_1420b4a10;
extern "C" float DAT_1420b4a30;
extern "C" float DAT_1420b4a48;
extern "C" float DAT_1420b4a60;
extern "C" unsigned int DAT_1420b4a78;
extern "C" float DAT_1420b4a90;
extern "C" float DAT_1420b4aa8;
extern "C" float DAT_1420b4ac0;
extern "C" float DAT_1420b4ad8;
extern "C" float DAT_1420b4af0;
extern "C" int DAT_1420b4bc0[];
extern "C" char* DAT_1421a36f0;
extern "C" int DAT_1432119b8;
extern "C" unsigned long long DAT_1432119c0;
extern "C" char* DAT_1432119c8;
extern "C" char* DAT_1432119d0;
extern "C" TES* DAT_1432303b8;
namespace {
struct SoundHandle {
    int id;
    char flag;
    int unk8;
};

// Scatter-table bucket: 0x18 bytes, chained through next.
struct ScatterEntry {
    unsigned int key;
    unsigned int pad4;
    SoundHandle* val;
    ScatterEntry* next;
};

struct TagGuard {
    unsigned int old;
    __forceinline TagGuard() : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = 0x2C;
    }
    __forceinline ~TagGuard() {
        core1_tlsAllocTag = old;
    }
};

struct ScrapGuard {
    ScrapArray arr;
    __forceinline ScrapGuard(void* ctx) {
        arr.vtbl = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        arr.pad14 = 0;
        ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&arr.size);
        arr.allocator = ctx;
    }
    __forceinline ~ScrapGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};
}
// BGSReverbParameters in sub_1405e9780: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_1405e9780_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e9780_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_1405e9780_DAT_14219e5c0) == 0x164, "Struct_1405e9780_DAT_14219e5c0 layout");
}
// Opaque_1405e9780_audioMgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e9780_audioMgr;
struct TESForm;
namespace {
// Struct_1405e9880_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e9880_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    unsigned int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_1405e9880_DAT_14219e5c0) == 0x164, "Struct_1405e9880_DAT_14219e5c0 layout");
}
namespace {
// Struct_1405e9880_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e9880_slot {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405e9880_slot) == 0x28, "Struct_1405e9880_slot layout");
}
// Opaque_1405e9880_audioManager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e9880_audioManager;
extern "C" char DAT_1432119e0;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int);  // 140154440
namespace {
// Struct_1405e9ae0_DAT_1432119d8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e9ae0_DAT_1432119d8 {
    unsigned char _pad_0[0x20];
    unsigned char soundDescriptor[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e9ae0_DAT_1432119d8) == 0x28, "Struct_1405e9ae0_DAT_1432119d8 layout");
}
struct BGSLoadGameBuffer;
extern "C" char DAT_1420b4bd0[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e7c70[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" unsigned int TESAudio_ScriptedMusicState_LoadGame(void* a, BGSLoadGameBuffer* b);  // 1405ea150
extern "C" long long BGSPlayerMusicChanger_LoadGame(BGSPlayerMusicChanger* a, BGSLoadGameBuffer* b);  // 140737650
namespace {
// Struct_1405e9e30_DAT_1420b4a20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e9e30_DAT_1420b4a20 {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405e9e30_DAT_1420b4a20) == 0x18, "Struct_1405e9e30_DAT_1420b4a20 layout");
}
namespace {
// Struct_1405e9e30_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e9e30_item {
    unsigned char _pad_0[0x20];
    unsigned char musicType[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e9e30_item) == 0x28, "Struct_1405e9e30_item layout");
}
// Opaque_1405e9e30_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e9e30_item;
extern "C" BSMusicManager* DAT_1431a57a0;
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BGSPlayerMusicChanger_Revert(BGSPlayerMusicChanger*);  // 1407375e0

// sub_1405e8840  name: TESAudio::CategorizeVoice  // src: FO4_PDB (?CategorizeVoice@TESAudio@@YAXAEAVTESObjectREFR@@AEAVBSSoundHandle@@PEAVBGSScene@@PEAVTESTopic@@PEBVBGSSoundOutput@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// static
unsigned long TESAudio::CategorizeVoice(Actor* self, Struct_1405e8840* handle /* src: GUESS (medium) */) {
    SKD_FN(1405e8840);
    BSAudioManager_GetSingleton_ca610();
    Notify nt;  // src: GUESS (medium) notify object passed to sub_1405eade0
    nt.target = BSAudioManager_GetListenerPosition();
    nt.radiusSq = fMaxHighlightRadius_Audio * fMaxHighlightRadius_Audio;
    nt.hits = 0;

    unsigned long threadId = GetCurrentThreadId();  // src: GUESS (high) owner compared against current thread
    _mm_lfence();
    if (g_TESAudio_CategorizeVoice_pBSSpinLock == (long)threadId) {
        _InterlockedIncrement(&g_TESAudio_CategorizeVoice_int);
    } else {
        unsigned spinCount = 0;  // src: GUESS (medium) counts retries before giving up
        if (_InterlockedCompareExchange(&g_TESAudio_CategorizeVoice_int, 1, 0) != 0) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_TESAudio_CategorizeVoice_int, 1, 0) != 0) {
            LABEL5:
                ++spinCount;
                for (unsigned sleepMs = 0;; sleepMs = 1) {  // src: GUESS (low) backoff sleep
                    Sleep(sleepMs);
                    if (_InterlockedCompareExchange(&g_TESAudio_CategorizeVoice_int, 1, 0) == 0)
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL5;
                }
            }
            _mm_lfence();
        }
        g_TESAudio_CategorizeVoice_pBSSpinLock = (long)threadId;
        _mm_sfence();
    }

    unsigned recA = handle->unk00;  // src: GUESS (medium) copied field from handle
    unsigned char recB = handle->unk04;  // src: GUESS (medium) copied field from handle
    int recC = handle->unk08;  // src: GUESS (medium) copied field from handle

    unsigned long tickCount = GetTickCount();  // src: GUESS (high) GetTickCount call
    int tickBase = iHighlightSpeechOverlap_Audio;  // src: GUESS (medium) subtracted from tick for stamp
    unsigned stampValue = (unsigned)(tickCount - (unsigned)tickBase) + (unsigned)BSSoundHandle_GetDuration((int*)handle);  // src: GUESS (low)

    unsigned lookup[4];  // src: GUESS (low) out buffer for sub_140687400
    Rec rec;  // src: GUESS (medium) record staged before array write
    rec.id = *(int*)((Actor*)self)->GetActorHandle(lookup);
    rec.a = recA;
    rec.b = recB;
    rec.c = recC;
    rec.stamp = stampValue;

    Struct_1405e8840_functor functor;  // src: GUESS (low) array allocator callback args
    functor.vtbl = vtbl_1417e16e8;
    functor.targetArray = g_ReinitStaticHolder_data;
    unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)g_ReinitStaticHolder_BSTArrayBase, (IAllocatorFunctor*)&functor, g_TESAudio_CategorizeVoice_int_2, 0x18);  // src: GUESS (medium) array index or -1
    if (slot != 0xFFFFFFFFu) {
        Struct_1405e8840_entry* entry = &((Struct_1405e8840_entry*)(*(char**)g_ReinitStaticHolder_data))[(unsigned long long)slot];  // src: GUESS (medium) 0x18-byte element
        entry->speakerHandle = rec.id;
        entry->soundID = rec.a;
        entry->unk08 = rec.b;
        entry->unk0C = rec.c;
        entry->stamp = rec.stamp;
    }

    SpeakerUpdator_call(&nt, (char*)&rec);
    _mm_lfence();

    unsigned long ownerTid = GetCurrentThreadId();  // src: GUESS (medium) re-read for release check
    if (g_TESAudio_CategorizeVoice_pBSSpinLock == (long)ownerTid) {
        if (g_TESAudio_CategorizeVoice_int == 1) {
            g_TESAudio_CategorizeVoice_pBSSpinLock = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_TESAudio_CategorizeVoice_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_TESAudio_CategorizeVoice_int);
        }
    }
    return ownerTid;  // src: GUESS (low)
}

// sub_1405e85e0  name: TESAudio::InitSDM  // src: FO4_PDB (?InitSDM@TESAudio@@YAXPEAV?$BSTEventSource@UBGSActorCellEvent@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 12.4)
// sub_1405e85e0: TLS-tagged init of globals, object setup, and one-time static init guard.
// static
void TESAudio::InitSDM(BSTEventSource* owner /* src: GUESS (low) */) {
    SKD_FN(1405e85e0);  // src: GUESS (confidence: low) (read off the code: owner -> BSTEventSource)
    TagScope_1405e85e0 tag;
    g_TESAudio_pBSTEventSource = (char*)owner;
    BSTEventSource_BGSActorCellEvent_RegisterSink(owner, g_CellAcousticSpaceListener);
    BSTEventSource_RegisterSink(UI_pInstance + 0x60, g_MenuModeChangeListener);
    BSTEventSource_MenuOpenCloseEvent_RegisterSink(UI_pInstance + 8, g_LoadMenuOpenCloseListener);
    DefaultObjectsReadyEvent_RegisterSink((UIBlurManager*)g_DefaultObjectInitListener);
    g_TESAudio_InitSDM_short = 0;
    g_TESAudio_InitSDM_short_2 = 0;
    unsigned int threadId = uAudioThreadSleepTimeGameMode_Audio;  // src: GUESS (low)
    BSAudioManager* singleton = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (high) (sub_140cca610 = BSAudioManager::GetSingleton)
    sub_140ccb0a0(singleton, (char*)(size_t)threadId);
    float volume = fAudioMasterVolume_AudioMenu;  // src: GUESS (medium)
    BSAudioManager* audioMgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
    audioMgr->masterVolume = volume;
    BSAudioManager_RefreshAllSounds(audioMgr);
    if (!g_TESAudio_pTESAudio_ScriptedMusicState) {
        // one-time static init guard; slot is set before and after init
        char* guardSlot = g_TESAudio_ScriptedMusicState;  // src: GUESS (low)
        guardSlot = (char*)&g_TESAudio_ScriptedMusicState;
        g_TESAudio_pTESAudio_ScriptedMusicState = guardSlot;
        g_TESAudio_ScriptedMusicState = (char*)&TESAudio_ScriptedMusicState_vftable;
        g_TESAudio_InitSDM_int = 0x80000000;
        BSTArrayBase_ctor(g_TESAudio_InitSDM_BSTArrayBase);
        _ReadWriteBarrier();
        g_TESAudio_pTESAudio_ScriptedMusicState = guardSlot;
    }
}

// sub_1405e8720  name: TESAudio::KillSDM  // src: FO4_PDB (?KillSDM@TESAudio@@YAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 8.6)
// Clears the cached 0x18-stride table at DAT_1420b4a20, runs teardown calls, resets the DAT_1431dfd80 owner, under TLS tag 0x2C.
// static
void TESAudio::KillSDM() {
    SKD_FN(1405e8720);
    TagScope_1405e8720 tag(0x2C);
    BSTEventSource_RemoveEventSink_eba40((BSTEventSource*)g_TESAudio_pBSTEventSource, g_CellAcousticSpaceListener);
    int remaining;  // src: GUESS (medium)
    unsigned long long* entry;  // src: GUESS (medium)
    if (g_TESAudio_qword) {
        remaining = g_TESAudio_int;
        if (remaining) {
            entry = (unsigned long long*)(g_TESAudio_qword + 0x10);
            do {
                --remaining;
                if (*entry) {
                    unsigned long long handle = RECORD_OF(HashTableSlot, next, entry)->value;  // src: GUESS (medium)
                    if (handle)
                        operator_delete_sized((void*)handle, 0xc);
                    *entry = 0;
                }
                entry += 3;
            } while (remaining);
            remaining = g_TESAudio_int;
        }
    } else {
        remaining = 0;
        g_TESAudio_int = 0;
    }
    g_TESAudio_count = remaining;
    g_TESAudio_int_2 = remaining;
    pNoActivationSound = 0;
    BSTEventSource_MenuModeChangeEvent_UnregisterSink(UI_pInstance + 0x60, g_MenuModeChangeListener);
    BSTEventSource_UnregisterSink(UI_pInstance + 8, g_LoadMenuOpenCloseListener);
    if ((*(void**)&g_TESAudio_pTESAudio_ScriptedMusicState)) {
        TESAudio__ScriptedMusicState* owner = (TESAudio__ScriptedMusicState*)(*(void**)&g_TESAudio_pTESAudio_ScriptedMusicState);  // src: GUESS (medium)
        ((void (*)(void*, int))(*(TESAudio__ScriptedMusicState_vtbl**)(owner))->vf0)(owner, 0);
        (*(void**)&g_TESAudio_pTESAudio_ScriptedMusicState) = 0;
    }
}

// sub_1405e8e30  name: TESAudio::UpdateRegionSounds  // src: FO4_PDB (?UpdateRegionSounds@TESAudio@@YAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405e8e30: updates weather/ambient sound handles and spatial audio triggers
// static
void TESAudio::UpdateRegionSounds() {
    SKD_FN(1405e8e30);
    TagGuard tagGuard;

    Struct_1405e8e30_mgr* mgr = (Struct_1405e8e30_mgr*)BSAudioManager_GetSingleton_ca610();
    if ((mgr->flags & 1) == 0)
        return;
    if (g_MenuModeChangeListener_ProcessEvent_int > 0)
        return;
    if (GetGlobal_cd650() != 0)
        return;

    Struct_1405e8e30_listPtr* listPtr = (Struct_1405e8e30_listPtr*)&((PlayerRegionState*)PlayerRegionState_pInstance)->regionSounds.data;
    SoundHandle* foundVal = nullptr;

    BGSAcousticSpace* weather = (BGSAcousticSpace*)pCurrentSpace;
    if (!weather) {
        weather = (BGSAcousticSpace*)pCurrentCellSpace;
        if (weather) {
            Struct_1405e8e30_obj30* obj30 = (Struct_1405e8e30_obj30*)weather->loopingSound;
            if (((Struct_1405e8e30_DAT_14219e5c0*)UI_pInstance)->numPausesGame > 0) {
                BSSoundHandle_Stop(AmbientLoop);
                BSSoundHandle_NonForwardingRelease(AmbientLoop);
            } else {
                unsigned short v = BSAudioUtil_ClampFadeTimeSeconds(fASFadeOutTime_Audio);
                BSSoundHandle_FadeOutAndRelease(AmbientLoop, v);
            }
            BGSReverbParameters* obj40 = (BGSReverbParameters*)weather->reverbType;
            if (obj40) {
                unsigned short v = BSAudioUtil_ClampFadeTimeSeconds(fReverbTransitionTime_Audio);
                unsigned long long m = BSAudioManager_GetSingleton_ca610();
                sub_140cccf50(m, &obj40->__vftable_BSIReverbType_, v);
            }
            if (obj30) {
                unsigned long long m = BSAudioManager_GetSingleton_ca610();
                ((BSAudioManager*)m)->GetSoundHandle(AmbientLoop, &obj30->descriptor, 0x82);
                unsigned short v = BSAudioUtil_ClampFadeTimeSeconds(fASFadeInTime_Audio);
                BSSoundHandle_FadeInPlay((unsigned int*)AmbientLoop, v);
            }
            pCurrentSpace = (char*)weather;
        }
    }
    if (weather) {
        TESRegion* obj38 = weather->soundRegion;
        if (obj38) {
            TESRegionData* res = TESRegionDataList_Find(obj38->dataList, 7);
            if (res) {
                listPtr = (Struct_1405e8e30_listPtr*)((Struct_1405e8e30_res*)res)->soundList;
            }
        }
    }

    int diff = GetTickCount() - (DWORD)iLastRegionUpdate;
    unsigned int absDiff = (diff ^ (diff >> 31)) - (diff >> 31);
    if (absDiff <= 0x1F4 || listPtr->count == 0) {
        if (!listPtr || listPtr->count == 0) {
            unsigned int cap = (*(unsigned int*)&g_TESAudio_int);
            if (cap != (*(unsigned int*)&g_TESAudio_count)) {
                Opaque_1405e8e30_table* table = (Opaque_1405e8e30_table*)(*(char**)&g_TESAudio_qword);
                if (table) {
                    if (cap) {
                        ScatterEntry* e = (ScatterEntry*)table;
                        do {
                            --cap;
                            if (e->next) {
                                SoundHandle* h = e->val;
                                if (h) {
                                    BSSoundHandle_FadeOutAndRelease((int*)h, 0x12C);
                                    operator_delete_sized(h, 0xC);
                                }
                                e->next = nullptr;
                            }
                            ++e;
                        } while (cap);
                        cap = (*(unsigned int*)&g_TESAudio_int);
                    }
                } else {
                    cap = 0;
                    (*(unsigned int*)&g_TESAudio_int) = 0;
                }
                (*(unsigned int*)&g_TESAudio_count) = cap;
                (*(unsigned int*)&g_TESAudio_int_2) = cap;
            }
        }
        return;
    }

    SoundHandle localHandle;
    localHandle.id = -1;
    localHandle.flag = 0;
    localHandle.unk8 = 0;

    unsigned int countLeft = uRegionSoundsAllowedPerUpdate_Audio;
    // Sky pointer as stored at TES::sky (+0x100); read as a raw byte pointer for the offset accesses below.
    Sky* sky = g_tes->sky;
    char** it = (char**)listPtr->entries;

    float signMask = *(float*)kMask_AllS_copy3;
    float one = kFloat_1_copy10;
    float half = kFloat_0p5_copy3;
    float invMax = kFloat_2p328306em10;

    while (true) {
        unsigned int count = listPtr->count;
        char** end = count ? ((char**)listPtr->entries + count) : nullptr;
        if (it == end)
            break;

        Struct_1405e8e30_item* item = (Struct_1405e8e30_item*)*it;
        Struct_1405e8e30_form* form = (Struct_1405e8e30_form*)(item ? (char*)item->sound : nullptr);
        if (form) {
            BSISoundDescriptor* vobj = (BSISoundDescriptor*)((Struct_1405e8e30_form_2*)form)->descriptor;
            bool active = vobj->DoAudibilityTest(fRegionRandomSoundPlacementBase_Audio);
            bool geOne = !(one > item->chance);
            if (active) {
                unsigned int mask = item->mask;
                if ((unsigned short)mask != 0 && sky) {
                    TESWeather* skySub = sky->currentWeather;
                    if (skySub) {
                        unsigned char flagByte = skySub->data.flags;
                        if ((flagByte & mask) == 0 && flagByte != 0) {
                            active = false;
                        }
                    }
                }
            }

            unsigned int formId = form->formID;
            unsigned int hash;
            BSCRC32_CRC_4Bytes(&hash, formId);
            bool found = false;
            if ((*(char**)&g_TESAudio_qword)) {
                ScatterEntry* entry = &((ScatterEntry*)(*(char**)&g_TESAudio_qword))[(hash & ((*(unsigned int*)&g_TESAudio_int) - 1))];
                if (entry->next) {
                    ScatterEntry* sen = (ScatterEntry*)g_TESAudio_UpdateRegionSounds_pScatterEntry;
                    while (entry->key != formId) {
                        entry = entry->next;
                        if (entry == sen)
                            goto after_lookup;
                    }
                    foundVal = entry->val;
                    found = true;
                }
            }
        after_lookup:
            if (geOne) {
                if (found) {
                    if (!active && BSSoundHandle_IsPlaying((int*)foundVal)) {
                        unsigned short fade = BSAudioUtil_ClampFadeTimeSeconds(fRegionLoopFadeOutTime_Audio);
                        BSSoundHandle_FadeOutAndRelease((int*)foundVal, fade);
                        unsigned int fid = form->formID;
                        unsigned int fidHash;
                        BSCRC32_CRC_4Bytes(&fidHash, fid);
                        if ((*(char**)&g_TESAudio_qword)) {
                            ScatterEntry* cur = &((ScatterEntry*)(*(char**)&g_TESAudio_qword))[(fidHash & ((*(unsigned int*)&g_TESAudio_int) - 1))];
                            if (cur->next) {
                                ScatterEntry* prev = nullptr;
                                ScatterEntry* sen = (ScatterEntry*)g_TESAudio_UpdateRegionSounds_pScatterEntry;
                                while (cur->key != fid) {
                                    prev = cur;
                                    cur = cur->next;
                                    if (cur == sen)
                                        goto after_remove1;
                                }
                                ScatterEntry* nxt = cur->next;
                                if (nxt == sen) {
                                    if (prev)
                                        prev->next = sen;
                                    cur->next = nullptr;
                                } else {
                                    cur->next = nullptr;
                                    if (nxt) {
                                        *cur = *nxt;
                                    } else {
                                        cur->key = 0;
                                        cur->pad4 = 0;
                                        cur->val = nullptr;
                                        cur->next = nullptr;
                                        *_errno() = 0x16;
                                        _invalid_parameter_noinfo();
                                    }
                                    nxt->next = nullptr;
                                }
                                ++(*(unsigned int*)&g_TESAudio_count);
                            }
                        }
                    after_remove1:
                        if (foundVal) {
                            operator_delete_sized(foundVal, 0xC);
                        }
                        ++it;
                        continue;
                    }
                } else if (active) {
                    if (countLeft == 0) {
                        ++it;
                        continue;
                    }
                    SoundHandle* nh = (SoundHandle*)MemoryManager_Allocate_0b9f0(0xC);
                    if (nh) {
                        nh->id = -1;
                        nh->flag = 0;
                        nh->unk8 = 0;
                    } else {
                        nh = nullptr;
                    }
                    SoundHandle* nhVal = nh;
                    unsigned long long m = BSAudioManager_GetSingleton_ca610();
                    ((BSAudioManager*)m)->GetSoundHandle((int*)nh, ((Struct_1405e8e30_form_2*)form)->descriptor, 0x80);
                    nh->flag = 1;
                    unsigned int fid = form->formID;
                    Opaque_1405e8e30_dummyOut* dummyOut;
                    BSTHashMap_Insert_ea8e0(CurrentRegionSounds, &fid, &nhVal, &dummyOut);
                    BSSoundHandle_CloneState((int*)nh, 0xC0);
                    unsigned short fade = BSAudioUtil_ClampFadeTimeSeconds(fRegionLoopFadeInTime_Audio);
                    BSSoundHandle_FadeInPlay((unsigned int*)nh, fade);
                    --countLeft;
                    ++it;
                    continue;
                }
            }

            if (countLeft != 0 && !geOne && active && RollRandomChance(item->chance * half)) {
                BSAudioManager* placementAudio = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();
                placementAudio->GetSoundHandle((int*)&localHandle, ((Struct_1405e8e30_form_2*)form)->descriptor, 0x90);
                unsigned long long listenerAudio = BSAudioManager_GetSingleton_ca610();
                float* pos = ((float* (*)(unsigned long long a1))BSAudioManager_GetListenerPosition)(listenerAudio);
                float px = pos[0];
                float py = pos[1];
                float pz = pos[2];
                float maxDist = fRegionSoundPlacementRandomOffset_Audio;
                float minDist = fRegionRandomSoundPlacementBase_Audio;

                unsigned int randomX = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFF);
                float dx = (float)(unsigned long long)randomX * invMax * (maxDist - minDist) + minDist;

                unsigned int signRollX = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFF);
                if ((float)(unsigned long long)signRollX * invMax <= half) {
                    dx = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(dx), _mm_set_ss(signMask)));
                }
                float fx = dx + px;

                BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFF);
                unsigned int signRollY = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFF);
                float dy = minDist;
                if ((float)(unsigned long long)signRollY * invMax <= half) {
                    dy = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(dy), _mm_set_ss(signMask)));
                }
                float fy = dy + py;
                float fz = fRegionSoundPlacementZOffset_Audio + pz;

                BSSoundHandle_CloneState((int*)&localHandle, 0xC0);
                BSSoundHandle_SetPosition_c99c0((int*)&localHandle, fx, fy, fz);
                BSSoundHandle_Play((int*)&localHandle);
                --countLeft;
            }
        }
        ++it;
    }

    ScrapGuard scrap(((char*)listPtr));
    NotInRegionFinder_call(CurrentRegionSounds, &scrap.arr);

    unsigned int* kPtr = scrap.arr.size ? scrap.arr.data : nullptr;
    while (true) {
        unsigned int sz = scrap.arr.size;
        unsigned int* kEnd = sz ? (scrap.arr.data + sz) : nullptr;
        if (kPtr == kEnd)
            break;

        unsigned int kHash;
        BSCRC32_CRC_4Bytes(&kHash, *kPtr);
        if ((*(char**)&g_TESAudio_qword)) {
            ScatterEntry* cur = &((ScatterEntry*)(*(char**)&g_TESAudio_qword))[(kHash & ((*(unsigned int*)&g_TESAudio_int) - 1))];
            if (cur->next) {
                ScatterEntry* prev = nullptr;
                unsigned int targetKey = *kPtr;
                ScatterEntry* sen = (ScatterEntry*)g_TESAudio_UpdateRegionSounds_pScatterEntry;
                while (cur->key != targetKey) {
                    prev = cur;
                    cur = cur->next;
                    if (cur == sen)
                        goto after_remove2;
                }
                SoundHandle* hVal = cur->val;
                ScatterEntry* nxt = cur->next;
                if (nxt == sen) {
                    if (prev)
                        prev->next = sen;
                    cur->next = nullptr;
                } else {
                    cur->next = nullptr;
                    if (nxt) {
                        *cur = *nxt;
                    } else {
                        cur->key = 0;
                        cur->pad4 = 0;
                        cur->val = nullptr;
                        cur->next = nullptr;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    nxt->next = nullptr;
                }
                ++(*(unsigned int*)&g_TESAudio_count);
                if (hVal) {
                    operator_delete_sized(hVal, 0xC);
                }
            }
        }
    after_remove2:
        ++kPtr;
    }

    iLastRegionUpdate = GetTickCount();
}

// sub_1405e9780  name: TESAudio::SetAcousticSpace  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405e9780: if a1 is not the current global, refresh two state records via sub_140cc* helpers and store a1 as the new global.
// static
void TESAudio::SetAcousticSpace(BGSAcousticSpace* self /* src: GUESS (high) */) {
    SKD_FN(1405e9780);
    if (pCurrentSpace != (char*)self) {
        BGSSoundDescriptorForm* loopingSound = self->loopingSound;
        // Stop the old handle outright if the state flag is set, otherwise fade it out.
        if (((Struct_1405e9780_DAT_14219e5c0*)UI_pInstance)->numPausesGame) {
            ((bool (*)(void* self))BSSoundHandle_Stop)(((char*)AmbientLoop));
            ((bool (*)(void* self))BSSoundHandle_NonForwardingRelease)(((char*)AmbientLoop));
        } else {
            unsigned short fadeOutTime = ((unsigned int (*)(float x))BSAudioUtil_ClampFadeTimeSeconds)(fASFadeOutTime_Audio);  // src: GUESS (low)
            ((bool (*)(void* p, unsigned short v))BSSoundHandle_FadeOutAndRelease)(((char*)AmbientLoop), fadeOutTime);
        }
        BGSReverbParameters* reverb = (BGSReverbParameters*)self->reverbType;  // src: GUESS (low)
        if (reverb) {
            unsigned reverbParam = (unsigned short)((unsigned int (*)(float x))BSAudioUtil_ClampFadeTimeSeconds)(fReverbTransitionTime_Audio);  // src: GUESS (low)
            Opaque_1405e9780_audioMgr* audioMgr = (Opaque_1405e9780_audioMgr*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (high) (BSAudioManager::GetSingleton)
            ((void (*)(void*, char*, unsigned))sub_140cccf50)(audioMgr, (char*)&reverb->__vftable_BSIReverbType_, reverbParam);
        }
        if (loopingSound) {
            BSAudioManager* handleMgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) (BSAudioManager singleton for handle)
            handleMgr->GetSoundHandle((int*)((char*)AmbientLoop), &static_cast<BSISoundDescriptor&>(*loopingSound), 0x82);
            unsigned short fadeInTime = ((unsigned int (*)(float x))BSAudioUtil_ClampFadeTimeSeconds)(fASFadeInTime_Audio);  // src: GUESS (low)
            ((char (*)(void* p, unsigned short v))BSSoundHandle_FadeInPlay)(((char*)AmbientLoop), fadeInTime);
        }
        pCurrentSpace = (char*)self;
    }
}

// sub_1405e9880  name: TESAudio::ClearAcousticSpace  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405e9880 -- cancel the pending request DAT_1432119c8 (when not suppressed by DAT_1432119e0 and `p` is null or
// is that request): re-arm/refresh the global timer object, then, if a request slot can be allocated, fire the
// completion into the manager; finally clear the pending pointer.
// static
void TESAudio::ClearAcousticSpace(BGSAcousticSpace* self /* src: GUESS (medium) */) {
    SKD_FN(1405e9880);
    // Cancel only the pending request, unless suppressed or a different request was passed in.
    if (bLockAcousticSpace == 0 && (*(void**)&pCurrentSpace) != 0 && (self == 0 || ((void*)self) == (*(void**)&pCurrentSpace))) {
        // Field at +0x160 nonzero: the sound is live, so stop it outright; otherwise fade it out.
        if (UI_pInstance != 0 && ((Struct_1405e9880_DAT_14219e5c0*)UI_pInstance)->numPausesGame != 0) {
            ((bool (*)(void*))BSSoundHandle_Stop)(((char*)AmbientLoop));  // BSSoundHandle::Stop
            ((bool (*)(void*))BSSoundHandle_NonForwardingRelease)(((char*)AmbientLoop));  // BSSoundHandle::Stop
        } else {
            unsigned short stopFade = ((unsigned short (*)(float))BSAudioUtil_ClampFadeTimeSeconds)(fASFadeOutTime_Audio);  // src: GUESS (low)
            ((bool (*)(void*, unsigned short))BSSoundHandle_FadeOutAndRelease)(((char*)AmbientLoop), stopFade);  // BSSoundHandle::FadeOutAndRelease
        }
        TESForm* slot = BGSDefaultObjectManager_GetDefaultObject(0x98);  // src: GUESS (low)
        if (slot != 0) {
            unsigned short completeVolume = ((unsigned short (*)(float))BSAudioUtil_ClampFadeTimeSeconds)(fReverbTransitionTime_Audio);  // src: GUESS (low)
            Opaque_1405e9880_audioManager* audioManager = (Opaque_1405e9880_audioManager*)((void* (*)())BSAudioManager_GetSingleton_ca610)();  // BSAudioManager::GetSingleton  // src: GUESS (medium)
            ((void (*)(void*, void*, unsigned))sub_140cccf50)(audioManager, ((Struct_1405e9880_slot*)slot)->unk20, completeVolume);
        }
        (*(void**)&pCurrentSpace) = 0;
    }
}

// sub_1405e9ae0  name: TESAudio::GetNoActivationSound  // src: LE_MAP (?GetNoActivationSound@TESAudio@@YAPAVBGSSoundDescriptorForm@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405e9ae0: lazy singleton (0x86 alloc via sub_140154440) initialized from sub_140cca610; returns the global.
// static
BGSSoundDescriptorForm* TESAudio::GetNoActivationSound() {
    SKD_FN(1405e9ae0);
    if ((*(void**)&pNoActivationSound) == 0) {
        (*(void**)&pNoActivationSound) = BGSDefaultObjectManager_GetDefaultObject(0x86);
        if ((*(void**)&pNoActivationSound) != 0) {
            char* descriptor = (char*)((Struct_1405e9ae0_DAT_1432119d8*)(*(void**)&pNoActivationSound))->soundDescriptor;  // src: GUESS (low) (buffer passed to PrecacheDescriptor)
            BSAudioManager* audioManager = (BSAudioManager*)((void* (*)())BSAudioManager_GetSingleton_ca610)();  // src: GUESS (medium) (BSAudioManager::GetSingleton result)
            audioManager->PrecacheDescriptor((void**)descriptor, 0x10);
        }
    }
    return (BGSSoundDescriptorForm*)(*(void**)&pNoActivationSound);
}

// sub_1405e9d80  name: TESAudio::LoadGame  // src: LE_MAP (?LoadGame@TESAudio@@YAXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405e9d80: init registry lookup, cache dynamic-cast form, dispatch vfunc+8 and conditionally tail-call.
// static
long long TESAudio::LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (high) */) {
    SKD_FN(1405e9d80);
    unsigned int formKey;  // src: GUESS (medium)
    // sub_140cc96a0 = BSSoundHandle::Stop, called on the registry object before re-init
    ((bool (*)(void* self))BSSoundHandle_Stop)(hPlayerStatusSoundHandle);
    ((bool (*)(void* self))BSSoundHandle_NonForwardingRelease)(hPlayerStatusSoundHandle);
    formKey = 0;
    loadBuffer->ReadTag3((int*)&formKey);
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    (*(void**)&pNoActivationSound) = RTDynamicCast_a97da(form, 0, (void*)TESForm_TypeDescriptor, (void*)BGSSoundDescriptorForm_TypeDescriptor, 0);
    s64 version;  // src: GUESS (low) [retyped version -> s64: GUESS (confidence: low), read off the code]
    version = ((long long (*)(BGSLoadGameBuffer*))(*(const BGSLoadGameBuffer_vtbl**)(loadBuffer))->GetVersion)(loadBuffer);
    // version gate: 0x2E and later take the music-type array branch
    if ((unsigned char)version >= 0x2e) {
        TESAudio_ScriptedMusicState_LoadGame((*(void**)&g_TESAudio_pTESAudio_ScriptedMusicState), loadBuffer);
        BGSPlayerMusicChanger* context = (BGSPlayerMusicChanger*)BGSPlayerMusicChanger::GetSingleton();  // src: GUESS (low)
        return BGSPlayerMusicChanger_LoadGame(context, loadBuffer);
    }
    return version;  // src: GUESS (low)
}

// sub_1405e9e30  name: TESAudio::Revert  // src: FO4_PDB (?Revert@TESAudio@@YAXPEAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 11.1)
// Clears/releases two global tables (per-entry callbacks and a vtable-dispatched list), then tail-calls sub_1407375e0.
// static
void TESAudio::Revert() {
    SKD_FN(1405e9e30);
    int remaining;  // src: GUESS (low) loop counter over entries
    char* entry;  // src: GUESS (medium) current 0x18-byte table entry
    if ((*(void**)&g_TESAudio_qword)) {
        remaining = g_TESAudio_int;
        if (remaining) {
            entry = (char*)((Struct_1405e9e30_DAT_1420b4a20*)(*(void**)&g_TESAudio_qword))->entries;
            do {
                --remaining;
                if (*(void**)entry) {
                    void* handle = *(void**)(entry - 8);  // src: GUESS (medium) sound handle passed to FadeOutAndRelease
                    if (handle) {
                        ((bool (*)(void* p, unsigned short v))BSSoundHandle_FadeOutAndRelease)(handle, 0x12c);
                        operator_delete_sized(handle, 0xc);  // retail frees (p, size); this was sub_1415a743c() with no arguments
                    }
                    *(void**)entry = 0;
                }
                entry += 0x18;
            } while (remaining);
            remaining = g_TESAudio_int;
        }
    } else {
        remaining = 0;
        g_TESAudio_int = 0;
    }
    g_TESAudio_count = remaining;
    g_TESAudio_int_2 = remaining;
    TESAudio__ScriptedMusicState* table = (TESAudio__ScriptedMusicState*)(*(void**)&g_TESAudio_pTESAudio_ScriptedMusicState);  // src: GUESS (medium) container with inline/heap storage
    unsigned tableCount = table->currentTypesSize;  // src: GUESS (medium) element count
    if (tableCount) {
        void** begin = (void**)&table->musicTypes;  // src: GUESS (medium) inline storage start
        void** it = begin;  // src: GUESS (medium) iterator
        if (*(int*)&table->musicTypeCapacity >= 0) {
            it = (void**)*begin;
            begin = it;
        }
        void** end = begin + tableCount;  // src: GUESS (medium) one past last element
        for (; it != end; ++it) {
            Opaque_1405e9e30_item* item = (Opaque_1405e9e30_item*)*it;  // src: GUESS (medium) element pointer
            if (item) {
                struct {
                    void* p;
                    int n;
                } msg;  // src: GUESS (low) message payload
                msg.n = 2;
                msg.p = ((Struct_1405e9e30_item*)item)->musicType;
                BSMusicManager* obj = g_pBSMusicManager;  // src: GUESS (medium) dispatch object
                ((void (*)(void*, void*, int))(*(BSMusicManager_vtbl**)(obj))->ProcessEvent)(obj, &msg, 0);
            }
        }
    }
    char* head = (char*)&table->musicTypes;  // src: GUESS (low) head pointer slot
    if (*(int*)&table->musicTypeCapacity >= 0)
        head = *(char**)head;
    if (head) {
        BSTSmallArrayHeapAllocatorCore_Deallocate(&table->musicTypeCapacity);
        table->currentTypesSize = 0;
    }
    BGSPlayerMusicChanger* musicChanger = (BGSPlayerMusicChanger*)BGSPlayerMusicChanger::GetSingleton();  // src: GUESS (medium) BGSPlayerMusicChanger singleton, passed to StopCurrentTrack
    BGSPlayerMusicChanger_Revert(musicChanger);
}
