// TESNPC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESNPC.h
#include "types/TESFullName.h"
#include "types/NiRefObject.h"
#include "types/TESModel.h"
#include "ref_release.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/ShadowSceneNode.h"
#include "types/Character.h"
#include "types/DialogueSoundQueueNode.h"
#include "types/BSFaceGenNiNode.h"
#include "types/Struct_140152b50.h"
#include "types/TESCombatStyle.h"
#include "types/Struct_1406de5c0.h"
#include "types/ActorValueOwner.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/TESObject.h"
#include "types/TESActorBase.h"
#include "types/Struct_1403be3c0.h"
#include "types/_nested.h"
#include "types/TESNPCRelationshipArray.h"
#include "types/NPCItemListNode.h"
#include "types/Struct_1403c8700.h"
#include "types/TESTopicInfo.h"
#include "types/DialogueItem.h"
#include "types/BGSBipedObjectForm.h"
#include "types/TESNPC.h"
#include "types/_enums.h"
#include "types/BaseFormComponent.h"
#include "types/TESForm.h"
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/TESRace.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "types/TESPackage.h"
#include "types/MenuTopicManager.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include "types/TESFile.h"
#include "types/BipedAnim.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/NiObjectNET.h"
#include <windows.h>
#include "types/BaseExtraList.h"
#include "types/InventoryChanges.h"
#include "types/TESObjectWEAP.h"
#include "types/BGSOutfit.h"
#include "types/BSFaceGenAnimationData.h"
#include <string.h>
#include <xmmintrin.h>
#include "types/TESTopic.h"
#include "types/BSFadeNode.h"
#include "types/InventoryEntryData.h"
#include "types/CombatController.h"
#include "types/TESObjectARMO.h"
#include "types/FixedStrings.h"
#include "skd_ints.h"

namespace {
// Struct_1403bbd80_playerSkills: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_1403bbd80_playerSkills {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned short unk10;               // 10
    unsigned short unk12;               // 12
    unsigned char _pad_14[0x6];
    unsigned short unk1A;  // 1A
    unsigned char _pad_1C[0x6];
    unsigned short unk22;  // 22
    unsigned char _pad_24[0x6];
    unsigned short unk2A;  // 2A
};
}

namespace {
// Struct_1403c1570_foundIdx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403c1570_foundIdx {
    unsigned char _pad_0[0x30];
    unsigned int tintColor;  // 30  src: GUESS (low)
};
}

namespace {
// Struct_1403c6630_raceRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403c6630_raceRef {
    unsigned char _pad_0[0x258];
    long long voiceTypes;  // 258  src: GUESS (medium)
};
}

namespace {
// Struct_1403c71f0_self_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403c71f0_self_b {
    unsigned char _pad_0[0xA2];
    unsigned char skillValues;  // A2  src: GUESS (medium)
    unsigned char _pad_A3[0x11];
    unsigned char skillOffsets;  // B4  src: GUESS (medium)
};
}

namespace {
// Struct_1403c8d90_g_TESNPC_ptr_2_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403c8d90_g_TESNPC_ptr_2_el {
    unsigned char unk00[0x10];          // 00
    long long next;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1403cbca0_prevNode: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1403cbca0_prevNode {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1403bfe40_activeEffect: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403bfe40_activeEffect {
    unsigned char _pad_0[0x8];
    unsigned int colour;                 // 08  src: GUESS (low)
    float strength;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1403bfe40_activeEffect) == 0x10, "Struct_1403bfe40_activeEffect layout");
}

namespace {
// Struct_1403bfe40_listEntry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403bfe40_listEntry {
    unsigned char _pad_0[0x10];
    int tintType;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403bfe40_listEntry) == 0x14, "Struct_1403bfe40_listEntry layout");
}

namespace {
// Struct_1403c05c0_activator_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c05c0_activator_2 {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1403c05c0_activator_2) == 0x100, "Struct_1403c05c0_activator_2 layout");
}

namespace {
// Struct_1403c6330_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c6330_node_2 {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x1F6];         // 1A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nodeName[0x8];          // 210  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c6330_node_2) == 0x218, "Struct_1403c6330_node_2 layout");
}

namespace {
// Struct_1403c1570_linkedNpc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c1570_linkedNpc {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c1570_linkedNpc) == 0x38, "Struct_1403c1570_linkedNpc layout");
}

namespace {
// Struct_1403bdd00_apCopy: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403bdd00_apCopy {
    unsigned char _pad_0[0x190];
    unsigned char playerSkills[0x70];         // 190  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESNPC)
    void* unk200;                       // 200
};
static_assert(sizeof(Struct_1403bdd00_apCopy) == 0x208, "Struct_1403bdd00_apCopy layout");
}

namespace {
// Struct_1403be3c0_v2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403be3c0_v2 {
    unsigned char _pad_0[0x108];
    unsigned int raceFlags;  // 108  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403be3c0_v2) == 0x10C, "Struct_1403be3c0_v2 layout");
}

namespace {
// Struct_1403be3c0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403be3c0_unk18 {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_1403be3c0_unk18) == 0x34, "Struct_1403be3c0_unk18 layout");
}

namespace {
// Struct_1403c05c0_activator: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c05c0_activator {
    unsigned char _pad_0[0xF8];
    void* unkF8;  // F8
};
static_assert(sizeof(Struct_1403c05c0_activator) == 0x100, "Struct_1403c05c0_activator layout");
}

namespace {
// Struct_1403c1570_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c1570_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c1570_node) == 0x10, "Struct_1403c1570_node layout");
}

namespace {
// Struct_1403c1570_headParts: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c1570_headParts {
    unsigned char _pad_0[0x8];
    unsigned char nextPart[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c1570_headParts) == 0x10, "Struct_1403c1570_headParts layout");
}

namespace {
// Struct_1403c4440_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c4440_vt {
    unsigned char _pad_0[0x2B8];
    unsigned char unk2B8[0x8];  // 2B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403c4440_vt) == 0x2C0, "Struct_1403c4440_vt layout");
}

namespace {
// Struct_1403c5bd0_headPart: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c5bd0_headPart {
    unsigned char _pad_0[0x6C];
    unsigned int partType;  // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c5bd0_headPart) == 0x70, "Struct_1403c5bd0_headPart layout");
}

namespace {
// Struct_1403c6330_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c6330_node {
    unsigned char _pad_0[0x19E];
    unsigned char flags;  // 19E  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c6330_node) == 0x19F, "Struct_1403c6330_node layout");
}

namespace {
// Struct_1403c71f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c71f0_p {
    unsigned char _pad_0[0x6C];
    int voicePoints;  // 6C  src: GUESS (medium)
    unsigned char _pad_70[0x9C];
    float startingHealth;                       // 10C  src: GUESS (medium)
    float startingMagicka;                       // 110  src: GUESS (medium)
    float startingStamina;                       // 114  src: GUESS (medium)
    float unk118;                       // 118
    float unk11C;                       // 11C
};
static_assert(sizeof(Struct_1403c71f0_p) == 0x120, "Struct_1403c71f0_p layout");
}

namespace {
// Struct_1403c8d90_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c8d90_unk08 {
    unsigned char _pad_0[0x10];
    unsigned int overlayCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c8d90_unk08) == 0x14, "Struct_1403c8d90_unk08 layout");
}

namespace {
// Struct_1403be3c0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403be3c0_item {
    unsigned char _pad_0[0x2];
    unsigned char partType;  // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403be3c0_item) == 0x3, "Struct_1403be3c0_item layout");
}

namespace {
// Struct_1403be3c0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403be3c0_v21 {
    unsigned char _pad_0[0x8];
    unsigned char texture[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    Struct_1403be3c0_unk18* colorPreset;      // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1403be3c0_v21) == 0x20, "Struct_1403be3c0_v21 layout");
}

namespace {
// Struct_1403c1570_headData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c1570_headData {
    unsigned int hairColor;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned int faceTexture;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c1570_headData) == 0xC, "Struct_1403c1570_headData layout");
}

namespace {
// Struct_1403c71f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c71f0_self {
    unsigned char _pad_0[0xCC];
    short health;                        // CC  src: GUESS (medium)
    short magicka;                        // CE  src: GUESS (medium)
    short stamina;                        // D0  src: GUESS (medium)
    unsigned char _pad_D2[0x6];
    Struct_1403c71f0_p* voiceData;  // D8  src: GUESS (low)
    unsigned char _pad_E0[0xD4];
    unsigned char unk1B4[0x2];          // 1B4  src: SHAPE (embedded object: address only)
    unsigned char unk1B6[0x2];          // 1B6  src: SHAPE (embedded object: address only)
    unsigned char unk1B8[0x8];          // 1B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403c71f0_self) == 0x1C0, "Struct_1403c71f0_self layout");
}

// Opaque_1403c05c0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c05c0_a4;

// Opaque_1403c4440_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c4440_a3;

// Opaque_1403cc200_list__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403cc200_list__p;
// Opaque_1403cd740_callback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403cd740_callback;

namespace {
struct Struct_1403c4dc0_e;
}

// Opaque_1403bdd00_combatStyle: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403bdd00_combatStyle;

// Opaque_1403be3c0_v16: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403be3c0_v16;

// Opaque_1403be3c0_v7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403be3c0_v7;

// Opaque_1403c1570_resolvedPart: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c1570_resolvedPart;

// Opaque_1403c4440_c5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c4440_c5;

// Opaque_1403c4440_c6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c4440_c6;

// Opaque_1403c4440_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c4440_p;

// Opaque_1403c4440_wi: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c4440_wi;

// Opaque_1403c4440_wx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c4440_wx;

// Opaque_1403c5bd0_oldList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c5bd0_oldList;

namespace {
struct Struct_1403be3c0_v12;
}
namespace {
// Struct_1403be3c0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403be3c0_v10 {
    unsigned char _pad_0[0xC0];
    Struct_1403be3c0_v12* headPartGroup;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1403be3c0_v10) == 0xC8, "Struct_1403be3c0_v10 layout");
}

namespace {
// Struct_1403be3c0_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403be3c0_v22 {
    unsigned char _pad_0[0x90];
    Struct_1403be3c0_v12* templateParts;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_1403be3c0_v22) == 0x98, "Struct_1403be3c0_v22 layout");
}

namespace {
// Struct_1403c1570_layer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c1570_layer {
    unsigned int tintColor;                 // 00  src: GUESS (low)
    unsigned short tintIndex;               // 04  src: GUESS (medium)
    unsigned short swatchIndex;               // 06  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c1570_layer) == 0x8, "Struct_1403c1570_layer layout");
}

namespace {
// Struct_1403c4440_w1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c4440_w1 {
    void* extraList;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c4440_w1) == 0x8, "Struct_1403c4440_w1 layout");
}

namespace {
// Struct_1403c4dc0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c4dc0_e {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_1403c4dc0_e* unk10;  // 10
};
static_assert(sizeof(Struct_1403c4dc0_e) == 0x18, "Struct_1403c4dc0_e layout");
}

namespace {
// Struct_1403c5bd0_match: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c5bd0_match {
    unsigned char _pad_0[0x6C];
    unsigned int partType;                 // 6C  src: GUESS (medium)
    void* extraParts;                        // 70  src: GUESS (medium)
    unsigned char _pad_78[0x8];
    unsigned int childCount;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1403c5bd0_match) == 0x88, "Struct_1403c5bd0_match layout");
}

namespace {
// Struct_1403c6330_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c6330_entry {
    unsigned char _pad_0[0x8];
    Struct_1403c6330_node* boundObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c6330_entry) == 0x10, "Struct_1403c6330_entry layout");
}

namespace {
// Struct_1403be3c0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403be3c0_v12 {
    void* headPartArray;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int headPartTotal;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403be3c0_v12) == 0x18, "Struct_1403be3c0_v12 layout");
}

namespace {
// Struct_1403be3c0_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403be3c0_v19 {
    void* texture;                        // 00  src: GUESS (low)
    unsigned int tintColor;                 // 08  src: GUESS (medium)
    float tintAmount;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403be3c0_v19) == 0x10, "Struct_1403be3c0_v19 layout");
}

namespace {
// Struct_1403c4440_e_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1403c4440_e::unk00; class not known)
struct Struct_1403c4440_e_unk00 {
    unsigned char _pad_0[0x19D];
    unsigned char unk19D;  // 19D
};
static_assert(sizeof(Struct_1403c4440_e_unk00) == 0x19E, "Struct_1403c4440_e_unk00 layout");
}

namespace {
// Struct_1403c4440_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c4440_e {
    Struct_1403c4440_e_unk00* object;    // 00  src: GUESS (low) (field of InventoryEntryData)
    void* extraSlot;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c4440_e) == 0x10, "Struct_1403c4440_e layout");
}

namespace {
// Struct_1403c8d00_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c8d00_node {
    long long key;                    // 00  src: GUESS (medium)
    long long overlayData;                    // 08  src: GUESS (medium)
    Struct_1403c8d00_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c8d00_node) == 0x18, "Struct_1403c8d00_node layout");
}

namespace {
// Struct_1403c8d00_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c8d00_record {
    long long overlays;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int overlayCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403c8d00_record) == 0x18, "Struct_1403c8d00_record layout");
}

namespace {
// Struct_1403cbca0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403cbca0_node {
    long long npc;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403cbca0_node) == 0x10, "Struct_1403cbca0_node layout");
}

namespace {
// Struct_1403c8c00_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c8c00_entry {
    unsigned long long actorBase;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    Struct_1403c8c00_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c8c00_entry) == 0x18, "Struct_1403c8c00_entry layout");
}

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14219e558;
extern "C" char DAT_14219e550[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_14209c9d0[];
extern "C" void* BGSLocalizedString_ctor_0d060(void* out, const char* name);  // 14020d060
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "types/Struct_TESNPC_headParts_el.h"
#include "types/UI.h"
struct BGSSaveLoadGame;
struct NiUpdateData;
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_3dc30(void);  // 14173dc30
extern "C" long long CreatureSounds_dtor(long long buckets);  // 1403aee80
extern "C" void TESNPC_ClearHead(TESNPC* key);  // 1403c14a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
struct ArrSlot;
extern "C" __int64 BGSAttackDataForm_CopyComponent(char* self, BaseFormComponent* form);  // 1401d1ac0
extern "C" void BGSDestructibleObjectForm_CopyComponent(char* self, BaseFormComponent* rhs);  // 1401d2af0
extern "C" unsigned long long BGSKeywordForm_CopyComponent(char* self, BaseFormComponent* rhs);  // 1401d86b0
extern "C" void** BGSOverridePackCollection_CopyComponent(void** self, BaseFormComponent* rhs);  // 1401dab00
extern "C" __int64 BGSPerkRankArray_CopyComponent(char* self, BaseFormComponent* rhs);  // 1401db120
struct MemoryManager;
struct TESActorBaseData;
struct ShadowSceneNode;
extern "C" __int64 TESActorBaseData_CopyComponent(void* self, void* apCopyFC);  // 1401dc660
extern "C" void TESActorBaseData_SetFlagBit(TESActorBaseData* self, unsigned int flagMask, char setValue, char notifyOwner);  // 1401dd2c0
extern "C" void* TESAIForm_CopyComponent(void* self, BaseFormComponent* rhs);  // 1401de830
extern "C" char TESContainer_CopyComponent(char* self, BaseFormComponent* rhs);  // 1401e0060
extern "C" void* TESFullName_CopyComponent(void* self, BaseFormComponent* rhs);  // 1401e82d0
extern "C" long long TESRaceForm_CopyComponent(void* self, BaseFormComponent* apCopyFC);  // 1401ef750
extern "C" void TESSpellList_CopyComponent(void* self, BaseFormComponent* rhs);  // 1401f0af0
extern "C" void* CreatureSounds_Copy(char* self, ArrSlot** a2);  // 1403af080
namespace {
struct Block2C {
    uint64_t a[5];
    uint32_t b;
};

__forceinline bool HasBit8(TESActorBase* p) {
    return ((p->actorData.actorBaseFlags >> 8) & 1) != 0;
}
}
namespace {
struct Pair {
    void* a;
    void* b;
};

struct ScrapArray {
    void* allocator;
    void* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};
}
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void BGSAttackDataForm_SetAttackDataMap(char* self, void* next);  // 1401d1d50
extern "C" int TESActorBase_GetSex(void* self);  // 1403afeb0
extern "C" void TESNPC_CalculateBodyTintColor(TESNPC* self, float* out, char* effect, bool recompute, bool arg5);  // 1403bfe40
extern "C" void TESNPC_GenerateFlattenedHeadPartArray(long long param_1, void** param_2, void* param_3, void* param_4);  // 1403c39c0
extern "C" void TESNPC_CopyHeadPartsFrom(void* self, long long srcEntries, unsigned long long count, long long* arrayData, unsigned* arrayCount);  // 1403c5960
extern "C" int VisitNodeTreeRecursive_cb8b0(long long* ctx, char* node);  // 1403cb8b0
extern "C" float RaceTintingTemplateEntry_GetDefaultTintingValue(char* t);  // 1403cc660
extern "C" bool TESRace_GetIsVampire(char* t);  // 1403e89d0
extern "C" void BSFaceGenUtils_DuplicateFaceTintData(Struct_1403be3c0* src, char* dest);  // 14043cc90
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" void SetAlternateTintingTextureArray(long long owner, long long src);  // 14073f430
extern "C" char* GetActiveTintingTextureArray(char* self);  // 14073f650
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(char* self);  // 140ce0cb0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
namespace {
struct ArrayBase {
    uint32_t size;
    uint32_t pad;
    __forceinline ArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct ScrapAllocFunctor {
    void** vptr;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : vptr(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() {
        vptr = vtbl_1417e1408;
    }
};

struct ScrapArrayScope {
    ScrapArray arr;
    __forceinline ScrapArrayScope() {
        arr.allocator = nullptr;
        arr.data = nullptr;
        arr.capacity = 0;
        arr.pad14 = 0;
        new (&arr.size) ArrayBase();
        {
            ScrapAllocFunctor func(&arr);
            BSTArrayBase_InitialReserve(&arr.size, &func.vptr, 0x20, 8);
        }
    }
    __forceinline ~ScrapArrayScope() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct HolderBase {
    void* ptr;
    uint64_t pad;
    __forceinline HolderBase() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~HolderBase() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct EffectHolderScope {
    HolderBase base;
    ArrayBase arr;
    __forceinline EffectHolderScope() : base(), arr() {}
    __forceinline ~EffectHolderScope() {
        if (base.ptr) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&base.ptr);
            arr.size = 0;
        }
    }
};
}
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*) throw(...);  // 140ce3510
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key) throw(...);  // 140ce25f0
extern "C" char DAT_1431e0530[];
extern "C" char* DAT_14209c9b0;
extern "C" unsigned DAT_14209c994;
extern "C" char* DAT_14209c9a0;
namespace {
struct Lk {
    void* p;
    Lk(void* q) {
        p = q;
        BSReadWriteLock_LockForRead(q);
    }
    ~Lk() { BSReadWriteLock_UnlockForRead(p); }
};
}
extern "C" void BSTArray_CopyFrom(void*, void*);  // 1403c9d00
namespace {
struct ArrAlloc {
    char** data;
    u32 cap;
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrAlloc() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrBase {
    u32 size;
    __forceinline ArrBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrBase() { BSTArrayBase_dtor_e0ca0(this); }
};
struct LocalArr : ArrAlloc, ArrBase {
    __forceinline ~LocalArr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)this);
            size = 0;
        }
    }
};

static __forceinline u8 Chan(float x) {
    int v = x * 255.0f;
    if (v < 0) v = 0;
    return v > 0xff ? 0xff : (u8)v;
}
}
struct RC {
    void** vtbl;
    volatile long rc;
};
struct Ent {
    void* key;
    RC* val;
    Ent* next;
};
extern "C" void BSFaceGenNiNode_ApplyMorphToChildren(RC* o, int a, int b, float f);  // 14043a170
extern "C" Ent* DAT_14209c980;
extern "C" unsigned DAT_14209c964;
extern "C" Ent* DAT_14209c970;
extern "C" const float DAT_141b5bdd0;
extern "C" const float DAT_141b5be28;
namespace {
struct Ref {
    RC* p;
    Ref(RC* x) : p(x) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    ~Ref() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) ((void (*)(RC*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);
    }  // class: GUESS (confidence: high) (read, not recorded)
};
}
struct RefHandle {
    int val;
};
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            refs::Release((BSHandleRefObject*)rc);
        }
    }
};
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void ExtraDataList_SetPackageExtra(char* list, TESPackage* form, int count, const RefHandle* handle, bool a, bool b, bool c);  // 1401618c0
extern "C" void* ExtraDataList_GetPackageExtra(void* self);  // 140164cc0
extern "C" int* ExtraDataList_GetPackageExtraTarget(void* list, int* out);  // 140164db0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void BSTEventSource_MenuOpenCloseEvent_RegisterSink(void* self, void* a2);  // 1403ccde0
extern "C" bool TESPackage_GetOncePerDay(char* a);  // 140497320
extern "C" void BGSAudio_PlayOneShot_598c0(BGSSoundDescriptorForm* a1, unsigned a2, float* a3, BSFadeNode* a4);  // 1405598c0
extern "C" unsigned char CombatController_IsTarget(char* a, ...);  // 1405610d0
extern "C" bool DialogueItem_FirstResponse(void* a);  // 1405ec750
extern "C" bool DialogueItem_NextResponse(void* a);  // 1405ec770
extern "C" TESObjectREFR* MenuTopicManager_GetActorIsInDialogue(MenuTopicManager* self);  // 1405f06c0
extern "C" unsigned char Calendar_GetDay(void* a);  // 140645fc0
extern "C" float Calendar_GetHour(void* a);  // 140645fe0
extern "C" void Actor_StartGreetingPlayer(char* self, char* form);  // 14067ded0
extern "C" unsigned char Actor_IsAlarmed(char* a);  // 140681d60
extern "C" bool Actor_PickpocketAlarm(void* a, void* b, void* c, unsigned int d);  // 1406827e0
extern "C" bool Actor_IsPointSubmergedMoreThan(void* a, char* b, unsigned long long c, float d);  // 140685c00
extern "C" bool Actor_IsKnockedDown(char* a);  // 140687a20
extern "C" unsigned char Actor_IsHostileToActorWithThreshold(char* self, void* a, unsigned char flag);  // 14068c110
extern "C" char sub_140690b60(char* self);
extern "C" bool Actor_IsAngryWithPlayer(Actor* actor);  // 140690eb0
extern "C" bool sub_14069c160(long long self);
extern "C" void Actor_SetRunOnceExtraPackage(char* self, ...);  // 14069fe70
extern "C" void* Actor_GetCurrentPackage_a15c0(char* a);  // 1406a15c0
extern "C" void Actor_ClearPath(...);  // 1406a61f0
extern "C" void Actor_StopAttack(void** self);  // 1406c8830
extern "C" char* AIProcess_GetTarget(char* a, char* b);  // 1406e9700
extern "C" void AIProcess_SetTargetActivated(Actor* a, bool b);  // 1406ea920
extern "C" float AIProcess_GetAwarePlayerTimer(void* a);  // 1406f35b0
extern "C" char* AIProcess_GetSubtitleItem(void* a);  // 1406f4030
extern "C" void AIProcess_SetHigh_TalkingToPC(char* a, bool b);  // 1406f51a0
extern "C" unsigned long long AIProcess_EnterCombat(long long self, long long actor, long long target, long long p4);  // 1406f5520
extern "C" int* AIProcess_GetLastExtDoorActivated(void* a, void* b);  // 1406f6de0
extern "C" void sub_140702600(char* a, char* b, char* c);
extern "C" unsigned char AIProcess_GetPickpocketed(char* a);  // 140720400
extern "C" void VATS_QuitVATSPlayback(char* self, bool forceUpdate, bool compact, bool a4);  // 140806b40
extern "C" long long ContainerMenu_OpenContainerMenu(char* self, int a2);  // 140911fb0
extern "C" void QueueUIStringMessage(long long a);  // 14098e180
extern "C" unsigned long long DialogueMenuUtils_ShowDialogueText(DialogueSoundQueueNode* a1);  // 14098e280
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void* RTDynamicCast_a97da(void* p, long offset, void* from, void* to, int is_ref);  // 1415a97da
extern "C" void* DAT_1421a05d0;
extern "C" char* DAT_1431a5720;
extern "C" char* DAT_14219e5c0;
extern "C" char desc_1420dba80[];
extern "C" char desc_1420df758[];
extern "C" char* DAT_1431df300;
extern "C" const char* DAT_1420af770;
extern "C" float DAT_14185f4d0;
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" int DAT_14219e55c;
extern "C" TESFaction* Actor_GetCrimeTrackingFaction(TESObjectREFR* self);  // 14067ea40
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(long long self, Actor* actor, unsigned p3, unsigned p4, long long form, void* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);  // 1406f45c0
extern "C" long long TESContainer_InitItem(char* self, TESBoundObject* a2);  // 1401e01d0
extern "C" void sub_1401de8d0(char* a, char* b);
extern "C" void* TESRaceForm_InitComponent(void* self, TESForm* form);  // 1401ef7a0
extern "C" void TESActorBaseData_InitComponent(void* self, TESNPC* ctx);  // 1401dc840
extern "C" void TESSpellList_InitComponent(char* self, TESForm* form);  // 1401f0e80
extern "C" void BGSDestructibleObjectForm_ResolveDestructionStages(char* self, char* form);  // 1401d2dc0
extern "C" long long BGSSkinForm_InitComponent(char* self, TESForm* form);  // 1401db940
extern "C" void BGSKeywordForm_InitComponent(char* a1, char* a2);  // 1401d89d0
extern "C" long long BGSAttackDataForm_InitItem(long long self, long long race);  // 1401d1ba0
extern "C" long long BGSOverridePackCollection_InitItem(unsigned* self, TESNPC* a2);  // 1401dacd0
extern "C" void BGSPerkRankArray_InitItem(char* self, TESNPC* context);  // 1401db360
extern "C" TESFile* TESForm_GetFile(char* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* TESCombatStyle_GetDefaultCombatStyle();  // 140269db0
extern "C" unsigned long long TESActorBaseData_QBaseTemplateForm(char* a);  // 1401dcb20
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void sub_1403b0090(TESForm* self, char enable);
extern "C" void TESForm_ResolveFormReferenceSlots(char* slots, TESNPC* form);  // 1403aefc0
extern "C" void DebugPrint_Stripped_1fe70(const char* fmt, const char* npcName, unsigned npcId, unsigned swatch,
                                          const char* raceName, unsigned raceId);
extern "C" char* DAT_1431e0538;
extern "C" char* DAT_1431e0540;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dfe70[];
extern "C" char desc_1420e9f50[];
extern "C" char desc_1420e6a98[];
extern "C" char desc_1420e04b8[];
extern "C" char desc_1420de3a8[];
extern "C" char desc_1420dc358[];
extern "C" char desc_1420e9480[];
// TESNPC
namespace {
struct ScrapArr {
    void* p0;
    void* p8;
    unsigned c10;
    unsigned pad14;
    unsigned size;
};

__forceinline void* Resolve(char* a1, unsigned* id) {
    TESFile* ctx = TESForm_GetFile(a1, -1);
    TESForm_AddCompileIndex(id, ctx);
    return TESForm_GetFormByNumericID(*id);
}
__forceinline void* ResolveAs(char* a1, unsigned* id, void* to) {
    void* f = Resolve(a1, id);
    return RTDynamicCast_a97da(f, 0, desc_1420db9f8, to, 0);
}
// resolve slot at a1+off by form type byte (+0x1a); unresolved or wrong type -> 0
__forceinline void ResolveTyped(char* a1, int off, unsigned char type) {
    if (*(unsigned long long*)(a1 + off)) {
        unsigned id = *(unsigned long long*)(a1 + off);
        TESForm* f = (TESForm*)Resolve(a1, &id);
        if (f && f->formType == type)
            *(char**)(a1 + off) = (char*)f;
        else
            *(char**)(a1 + off) = nullptr;
    }
}
}
struct Obj;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" unsigned char TESActorBaseData_IsLeveledBase(char* a);  // 1401dcb60
extern "C" void TESActorBaseData_CalcTemplateForRef(char* self, void** ref, bool keepState);  // 1401dcba0
extern "C" void BipedAnim_dtor(char* self);  // 140217d30
extern "C" unsigned char TESObjectREFR_HasLeveledCreatureCalced(char* a);  // 1403016b0
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* data);  // 140ee0930
extern "C" NiNode* BSUtilities_GetObjectByName(NiAVObject* self, void* key, bool fallback);  // 140fddac0
extern "C" void sub_140217d90(char* self, void* obj);
namespace {
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef void (*VF410)(char*, u32);
typedef u8 (*VF4C8)(char*, u8);
typedef void (*VF2B8)(char*, void*, u32, void*, u8, u8, u8);
}
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" void* DAT_1431a42f8;
extern "C" char DAT_14209c9c0;
extern "C" int DAT_14207b1b0[];
extern "C" __declspec(thread) unsigned tls_threadSpecificFlags;
extern "C" void Actor_UpdateMagic(char* self, float param_2);  // 1406d7850
extern "C" void sub_140237be0(char* owner);
extern "C" bool AIProcess_SetCurrentAmmo(AIProcess* self, InventoryEntryData* rec);  // 140720cd0
extern "C" u32 AIProcess_SetCurrentWeapon(char* self, long long* weaponEntry, bool isLeftHand, void* param_4);  // 140720740
extern "C" bool BGSSaveLoadGame_GetChange(void* a, char* b, int c);  // 140616dc0
extern "C" char* ExtraDataList_GetInventoryChanges(char* self);  // 140164c20
extern "C" u16 TESActorBaseData_func(const void* self);  // 1401dd3b0
extern "C" char Actor_IsHorse(Actor* self);  // 1406ab8e0
extern "C" char* TESForm_GetBipedModel(char* self);  // 1401d21c0
extern "C" char* sub_14068aae0(char* t, int a);
extern "C" bool BGSBipedObjectForm_FillsMatchingBipedSlots(char* a1, char* a2);  // 1401d2160
extern "C" char** InventoryChanges_GetBestArmor(char* self, char* candidate, u32 slot, bool a4);  // 140236360
extern "C" void ActorEquipManager_EquipObject_dc310(void* self, long long actor, long long form, BaseExtraList* filterRef, u32 param_5, long long handler, u8 param_7, u8 param_8, u8 param_9, u8 param_10);  // 1406dc310
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" u8 AIProcess_QFarGeometry(char* a);  // 140701e40
extern "C" char** InventoryChanges_GetBestWeapon(char* self, char* actor, float* outScore, int kind, int slot, bool tryCached);  // 140235ab0
extern "C" char** InventoryChanges_GetBestAmmo(char* self, TESNPC* actor, char* item);  // 1402355e0
extern "C" u32 InventoryEntryData_GetCountDelta(char* a);  // 140228e80
namespace {
inline void freeRec(void* p) {
    InventoryEntryData_dtor(p);
    operator_delete_sized(p, 0x18);
}
}
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long long u64;
extern "C" char* DAT_14219e570;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char DAT_1420b0700;
extern "C" char DAT_1420b06b8;
extern "C" char DAT_14209c960[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1417e2820;
extern "C" void sub_140785130(char* self, TESObjectREFR* obj);
extern "C" char* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" void EHVectorConstructorIterator(void* ptr, u64 size, u64 count, void (*ctor)(void*), void (*dtor)(void*));  // 1415a7fc4
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, u64 size, u64 count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void sub_1403cb1d0(void* a);
extern "C" void NiPointer_Release_9adc0(void* a);  // 14019adc0
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned c);  // 140fc8e80
extern "C" void BSModelDB_ReleaseEntry(void* node);  // 14020c650
extern "C" u8 AIProcess_Test3DUpdateFlags(char* a, int b);  // 140724660
extern "C" u8 TESNPC_QueueHead(char* self, char** nodeOut, char** streamOut);  // 1403c2ec0
extern "C" u32 QueueNiRefObjectForDeferredRelease(char** slotRef);  // 140eec430
extern "C" u32 TESRace_CreateHead(TESRace* self, char** a2, TESNPC* a3, bool a4, bool a5);  // 1403e7d10
extern "C" void RecurseAndAddObjectsToPalette(void* a, void* b);  // 140eff550
extern "C" bool BucketTable_InsertOrAssign(char* self, u64* key, char** valueRef);  // 1403cae40
extern "C" void Character_SetFaceGenData(Actor* self, void* form, void* ext);  // 14073a160
extern "C" void Actor_CallCurrentProcess_96ba0(char* a, void* b);  // 140696ba0
extern "C" void BipedAnim_LoadBipedParts(void* biped, float f, char flag);  // 140218e50
namespace {
typedef char* (*VFp)(char*);
typedef char* (*VFp1)(char*, u8);
typedef u8 (*VFb)(char*);
typedef void (*VFv)(char*);
typedef void (*VFnode)(char*, char*, u8);

}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" int TESNPC_VisitNodeTree(void* self, void* ctx);  // 1403ca030
namespace {
struct ScrapArr_1403c5bd0 {  // 0x20 bytes: BSScrapArray (data +8, capacity +0x10, size +0x18)
    void* a;
    char** data;
    unsigned cap;
    unsigned pad0;
    unsigned size;
    unsigned pad1;
};
struct Functor {
    void* vtbl;
    ScrapArr_1403c5bd0* arr;
};
struct Ctx {
    ScrapArr_1403c5bd0* out;
    unsigned* mask;
};
}
extern "C" char* sub_1403aee50(char* a);
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" float TESActorBase_GetActorValue(char* self, int fieldId);  // 1403b00c0
extern "C" int32_t DAT_1420a12a0;
extern "C" long long DAT_1431e0548;
extern "C" long long DAT_1431e0550;
extern "C" long long DAT_1431e0558;
extern "C" long long DAT_1431e0560;
extern "C" long long DAT_1431e0568;
extern "C" long long DAT_1431e0570;
extern "C" long long DAT_1431e0578;
extern "C" long long DAT_1431e0580;
extern "C" long long DAT_1431e0588;
extern "C" void* DAT_14209cae8;
extern "C" void* DAT_14209cad0;
extern "C" void* DAT_14209cb18;
extern "C" void* DAT_14209cb00;
extern "C" void* DAT_14209cb48;
extern "C" void* DAT_14209cb30;
extern "C" void* DAT_14209cb78;
extern "C" void* DAT_14209cb60;
extern "C" void* DAT_14209cba8;
extern "C" void* DAT_14209cb90;
extern "C" void* DAT_14209cbd8;
extern "C" void* DAT_14209cbc0;
extern "C" void* DAT_14209cc08;
extern "C" void* DAT_14209cbf0;
extern "C" void TESForm_GetTextForParsedSubTag();  // 1401e68f0
extern "C" const char* TESForm_GetFullName(TESForm* form);  // 1401e8460
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" void TESActorBase_Revert();  // 1403b06a0
extern "C" long long TESActorBase_Reset3DForLoadedActors(TESNPC* self, unsigned int p2);  // 1403b06b0
extern "C" unsigned char DAT_142078618;
extern "C" unsigned int DAT_14209c8c4;
extern "C" void* DAT_14209c8d0;
extern "C" void* DAT_14209c8e0;
extern "C" char* PTR_DAT_14209c8d0;
extern "C" void BSSimpleList_Clear_cd740(void* obj, Opaque_1403cd740_callback*, long long);
extern "C" void BSTEventSource_UnregisterSink(void* a, void* b);  // 1403cd9e0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BaseFormComponent_dtor_daab0(void** a);  // 1401daab0
extern "C" void TESActorBase_dtor_cb6e0(TESNPC* self);  // 1403cb6e0
extern "C" char DAT_14185ec20[];
extern "C" char DAT_14185eee0[];
extern "C" char DAT_14185ef30[];
extern "C" char DAT_14185ef58[];
extern "C" char DAT_14185ef80[];
extern "C" char DAT_14185efa8[];
extern "C" char DAT_14185efe0[];
extern "C" char DAT_14185f030[];
extern "C" char DAT_14185f058[];
extern "C" char DAT_14185f080[];
extern "C" char DAT_14185f0b8[];
extern "C" char DAT_14185f0e0[];
extern "C" char DAT_14185f108[];
extern "C" char DAT_14185f130[];
extern "C" char DAT_14185f158[];
extern "C" char DAT_14185ec08[];
extern "C" char DAT_1417df548[];
extern "C" int DAT_14209ca2c;
namespace {
struct Node {
    int type;
    int weight;
    void* pad8;
    Node* next;
};

typedef float (*CapQueryFn)(void* obj, int type);

// add `amt` points to the counter of `type`; returns the overflow past `cap`; *reached = counter ended at the cap
__forceinline int bump(TESNPC* self, int type /* src: GUESS (high) */, int amt /* src: GUESS (high) */,
                       int cap /* src: GUESS (high) */, bool* reached /* src: GUESS (high) */) {
    int overflow = 0;  // src: GUESS (high)
    *reached = false;
    if (0 < amt) {
        unsigned idx = type - 6;  // src: GUESS (medium)
        if (idx < 0x12) {
            unsigned char* p = (unsigned char*)((char*)&self->playerSkills + idx);  // src: GUESS (medium)
            *p = *p + (char)amt;
            unsigned char v = *p;  // src: GUESS (medium)
            unsigned cmp = v;  // src: GUESS (low)
            if (cap < (int)v) {
                *p = cap;
                overflow = v - cap;
                cmp = (unsigned)cap & 0xff;
            }
            *reached = (cmp == (unsigned)cap);
        } else {
            short s = amt;  // src: GUESS (medium)
            if (type == 0x18)
                self->playerSkills.health = self->playerSkills.health + s;
            else if (type == 0x19)
                self->playerSkills.magicka = self->playerSkills.magicka + s;
            else if (type == 0x1a)
                self->playerSkills.stamina = self->playerSkills.stamina + s;
        }
    }
    return overflow;
}
}

// sub_1403bbd80  name: TESNPC::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_1403bbd80 -- reset of a form's runtime block (called from sub_1403bb820): float defaults +0x1f8/+0x1fc, frees
// the 0x10-byte object at +0x1c8, byte defaults 5 at +0x190..+0x1a1, zeroes, sub_1403c5850((TESNPC*)self), then copies the
// magic-static empty BSFixedString DAT_14219e550 (guard DAT_14219e558, atexit dtor sub_14173dc30) into +0x208 and
// frees the 0x5c-byte block at +0x258 unless it is the shared default DAT_14209c9d0.
// (Promoted from a draft that did not compile; TLS epoch read via _Init_thread_epoch instead of raw TLS indexing.)
void TESNPC::InitializeData() {
    SKD_FN(1403bbd80);
    this->height = 1.0f;
    this->weight = 50.0f;
    void* headBlock = this->headRelatedData;  // src: GUESS (medium)
    if (headBlock) {
        operator_delete_sized(headBlock, 0x10);
        this->headRelatedData = 0;
    }
    this->npcClass = nullptr;
    this->giftFilter = nullptr;
    this->combatStyle = nullptr;
    // playerSkills (0x190..0x1bf) holds the byte-default block
    *(unsigned*)&this->playerSkills = 0x5050505;
    *(unsigned long long*)&((Struct_1403bbd80_playerSkills*)(&this->playerSkills))->unk12 = 0;
    ((Struct_1403bbd80_playerSkills*)(&this->playerSkills))->unk04 = 0x5050505;
    ((Struct_1403bbd80_playerSkills*)(&this->playerSkills))->unk08 = 0x5050505;
    *(unsigned long long*)&((Struct_1403bbd80_playerSkills*)(&this->playerSkills))->unk1A = 0;
    ((Struct_1403bbd80_playerSkills*)(&this->playerSkills))->unk0C = 0x5050505;
    ((Struct_1403bbd80_playerSkills*)(&this->playerSkills))->unk10 = 0x505;
    ((Struct_1403bbd80_playerSkills*)(&this->playerSkills))->unk22 = 0;
    ((Struct_1403bbd80_playerSkills*)(&this->playerSkills))->unk2A = 0;
    this->gearedUpWeapons = 1;
    this->ClearHeadParts();  // FreeHeadParts
    this->originalRace = nullptr;
    this->faceNPC = nullptr;
    this->soundLevel = 1;
    *(unsigned long long*)this->sounds = 0;
    this->bodyTintColorG = 0;
    this->defaultOutfit = nullptr;
    this->sleepOutfit = nullptr;
    this->defaultPackList = nullptr;
    this->crimeFaction = nullptr;
    if (TESNPC_InitializeData_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&TESNPC_InitializeData_guard);
        if (TESNPC_InitializeData_guard == -1) {
            try {
                BGSLocalizedString_ctor_0d060(g_BGSLocalizedString, str_Empty_19);
                crt_atexit(BSFixedString_Release_On_3dc30);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&TESNPC_InitializeData_guard);
        }
    }
    BSFixedString_assign_b11e0((char**)&this->shortName, (char**)g_BGSLocalizedString);
    *(unsigned short*)&this->bodyTintColor.red = 0;
    this->bodyTintColor.blue = 0;
    void* faceBlock = this->faceData;  // src: GUESS (medium)
    if (faceBlock != g_TESNPC_data_2) {
        operator_delete_sized(faceBlock, 0x5c);
        this->faceData = g_TESNPC_data_2;
    }
    this->tintLayers = nullptr;
}

// sub_1403bbf50  name: TESNPC::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_1403bbf50: releases/clears the owned sub-objects at this+0x1c8,0x200,0x250,0x258,0x260 (sized deletes through
// sub_1415a743c; the 0x250/0x260 objects are {holder, ..., count@0x10} scratch arrays).
void TESNPC::ClearData() {
    SKD_FN(1403bbf50);
    void* headData = this->headRelatedData;  // src: GUESS (medium) headRelatedData, freed at 0x10 size
    if (headData) {
        operator_delete_sized(headData, 0x10);
        this->headRelatedData = 0;
    }
    this->ClearHeadParts();  // FreeHeadParts
    if ((this->actorData.actorBaseFlags >> 8) & 1) {
        void* soundData = *(void**)&this->sounds;  // src: GUESS (low) object at sounds block
        if (soundData) {
            CreatureSounds_dtor((long long)soundData);
            operator_delete_sized(soundData, 0x40);
        }
        *(void**)&this->sounds = 0;
    }
    TESNPCRelationshipArray* relHolder = (TESNPCRelationshipArray*)this->relationships;  // src: GUESS (medium) {holder, ..., count@0x10} array
    if (relHolder) {
        if (relHolder->data) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)relHolder);  // BSTArrayBase::FreeBuffer
            relHolder->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&relHolder->count);
        BSTArrayHeapAllocator_dtor(relHolder);
        operator_delete_sized(relHolder, 0x18);
        this->relationships = 0;
    }
    TESNPC_ClearHead(this);  // ApplyCachedFaceGenEntry
    clib::BSTArray<void*>* layers = (clib::BSTArray<void*>*)this->tintLayers;  // src: GUESS (medium) tint layer array, entries of size 0xc
    if (layers) {
        unsigned int count = layers->size;  // src: GUESS (medium) element count
        if (count) {
            void** begin = (void**)layers->data;  // src: GUESS (medium) first element
            void** end = begin + count;  // src: GUESS (medium) one past last element
            if (begin != end) {
                do {
                    operator_delete_sized(*begin, 0xc);
                    ++begin;
                } while (begin != end);
            }
        }
        if (layers->data) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)layers);  // BSTArrayBase::FreeBuffer
            layers->size = 0;
        }
    }
    clib::BSTArray<void*>* tintHolder = (clib::BSTArray<void*>*)this->tintLayers;  // src: GUESS (medium) same array, freed as a whole
    if (tintHolder) {
        if (tintHolder->data) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)tintHolder);  // BSTArrayBase::FreeBuffer
            tintHolder->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&tintHolder->size);
        BSTArrayHeapAllocator_dtor(tintHolder);
        operator_delete_sized(tintHolder, 0x18);
    }
    this->tintLayers = 0;
    void* faceDataPtr = this->faceData;  // src: GUESS (medium) FaceData block, sentinel-compared to DAT_14209c9d0
    if (faceDataPtr != (void*)g_TESNPC_data_2) {
        operator_delete_sized(faceDataPtr, 0x5c);
        this->faceData = g_TESNPC_data_2;
    }
}

// sub_1403bdd00  name: TESNPC::Copy  // src: COMMONLIB (vtable slot 0x2f: void Copy(TESForm* a_srcForm) override)
// sub_1403bdd00: TESNPC::CopyFrom (form type 0x2B)
void TESNPC::Copy(TESForm* apCopy /* name src: FO4_PDB */) {
    SKD_FN(1403bdd00);
    // Only NPC forms (FormType 0x2B) are copied
    if (apCopy->formType != FormType::kNPC)
        return;

    if (HasBit8(this)) {
        void* soundData = *(void**)&this->sounds;  // src: GUESS (medium)
        if (soundData) {
            CreatureSounds_dtor((long long)soundData);
            operator_delete_sized(soundData, 0x40);
        }
    }

    ArrSlot** slotArr = nullptr;  // src: GUESS (low)
    *(void**)&this->sounds = nullptr;

    TESAIForm_CopyComponent(&(*(void**)&static_cast<TESAIForm&>(*this)), apCopy);
    TESSpellList_CopyComponent(&(*(void**)&static_cast<TESSpellList&>(*this)), apCopy);
    TESRaceForm_CopyComponent(&(*(void**)&static_cast<TESRaceForm&>(*this)), apCopy);
    TESActorBaseData_CopyComponent(&(*(void**)&static_cast<TESActorBaseData&>(*this)), apCopy);
    TESFullName_CopyComponent(&(*(void**)&static_cast<TESFullName&>(*this)), apCopy);
    TESContainer_CopyComponent((char*)&(*(void**)&static_cast<TESContainer&>(*this)), apCopy);
    BGSDestructibleObjectForm_CopyComponent((char*)&(*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)), apCopy);
    BGSKeywordForm_CopyComponent((char*)&(*(void**)&static_cast<BGSKeywordForm&>(*this)), apCopy);
    BGSAttackDataForm_CopyComponent((char*)&(*(void**)&static_cast<BGSAttackDataForm&>(*this)), apCopy);
    BGSOverridePackCollection_CopyComponent(&(*(void**)&static_cast<BGSOverridePackCollection&>(*this)), apCopy);
    BGSPerkRankArray_CopyComponent((char*)&(*(void**)&static_cast<BGSPerkRankArray&>(*this)), apCopy);

    *(Block2C*)&this->playerSkills.values[0] = *(const Block2C*)((Struct_1403bdd00_apCopy*)apCopy)->playerSkills;
    this->gearedUpWeapons = ((TESNPC*)apCopy)->gearedUpWeapons;
    BSFixedString_assign_b11e0((char**)&this->shortName, (char**)&((TESNPC*)apCopy)->shortName);

    char* vtbl = *(char**)this;  // src: GUESS (medium)
    this->npcClass = ((TESNPC*)apCopy)->npcClass;
    this->defaultOutfit = ((TESNPC*)apCopy)->defaultOutfit;
    this->sleepOutfit = ((TESNPC*)apCopy)->sleepOutfit;
    this->defaultPackList = ((TESNPC*)apCopy)->defaultPackList;

    Opaque_1403bdd00_combatStyle* combatStyle = (Opaque_1403bdd00_combatStyle*)((TESActorBase*)apCopy)->GetCombatStyle();  // src: GUESS (medium)
    ((void (*)(char*, void*))((const TESNPC_vtbl*)vtbl)->SetCombatStyle)((char*)this, combatStyle);

    this->crimeFaction = ((TESNPC*)apCopy)->crimeFaction;
    this->CopyHeadData((TESNPC*)apCopy);
    this->height = ((TESNPC*)apCopy)->height;
    this->weight = ((TESNPC*)apCopy)->weight;

    bool bit8 = HasBit8((TESActorBase*)apCopy);  // src: GUESS (low)
    if (bit8 && (*(void**)&((TESNPC*)apCopy)->sounds) != nullptr) {
        char* dest = this->GetOrCreateFaceGenData();  // src: GUESS (low)
        if (HasBit8((TESActorBase*)apCopy))
            slotArr = (ArrSlot**)((*(void**)&((TESNPC*)apCopy)->sounds));
        CreatureSounds_Copy(dest, slotArr);
    } else {
        if (!bit8)
            slotArr = (ArrSlot**)((*(void**)&((TESNPC*)apCopy)->sounds));
        if (HasBit8(this)) {
            if (!slotArr)
                goto done;
            void* old = *(void**)&this->sounds;  // src: GUESS (low)
            if (old) {
                CreatureSounds_dtor((long long)old);
                operator_delete_sized(old, 0x40);
            }
            ((TESActorBaseData*)&(*(void**)&static_cast<TESActorBaseData&>(*this)))->SetFlagBit(0x100, 0, 1);
        }
        *(ArrSlot***)&this->sounds = slotArr;
    }

done:
    this->soundLevel = ((TESNPC*)apCopy)->soundLevel;
    this->giftFilter = ((TESNPC*)apCopy)->giftFilter;
    this->farSkin = ((TESNPC*)apCopy)->farSkin;
}

// sub_1403be3c0  name: TESNPC::SwitchRace  // src: LE_MAP (?SwitchRace@TESNPC@@QAE_NPAVTESRace@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
char TESNPC::SwitchRace(char* newRace /* src: GUESS (medium) */) {
    SKD_FN(1403be3c0);
    char* resolvedRace = newRace;
    TESRace* oldRace = this->race;
    int npcId = this->formID;
    if (!newRace) {
        resolvedRace = (char*)this->originalRace;
        if (!resolvedRace)
            return 0;
    }
    if (resolvedRace == (char*)oldRace)
        return 0;

    this->SetAlternateHeadPartList(nullptr, 0);

    float dummy_out[4];

    if (g_pPlayer && npcId == 7) {
        SetAlternateTintingTextureArray((long long)(&g_pPlayer->tintMasks), 0);
        Struct_1403be3c0* p = (Struct_1403be3c0*)GetActiveTintingTextureArray((char*)&g_pPlayer->tintMasks);
        if (p->tintMaskCount > 0) {
            char*** tintEntries = (char***)GetActiveTintingTextureArray((char*)&g_pPlayer->tintMasks);
            TESNPC_CalculateBodyTintColor(this, dummy_out, **tintEntries, true, false);
        }
    }

    if ((char*)this->originalRace == resolvedRace) {
        *(char**)&this->race = resolvedRace;
        this->RemoveChange(0x2000000);
        this->originalRace = nullptr;
    } else if ((((Struct_1403be3c0_v2*)resolvedRace)->raceFlags & 0xC000000) == 0) {
        *(char**)&this->race = resolvedRace;
        this->AddChange(0x2000000);
        if (npcId != 7 || resolvedRace != ((char*)g_pPlayer->charGenRace)) {
            ScrapArrayScope scope;
            TESNPC_GenerateFlattenedHeadPartArray((long long)this, (void**)&scope.arr, nullptr, nullptr);
            Opaque_1403be3c0_v7* headPartList = nullptr;
            long long out_vals = 0;
            unsigned headPartCount = 0;
            unsigned out_n = 0;
            if (scope.arr.size) {
                ::TESNPC_CopyHeadPartsFrom(this, (long long)scope.arr.data, scope.arr.size, &out_vals, &out_n);
                headPartList = (Opaque_1403be3c0_v7*)out_vals;
                headPartCount = out_n;
            }
            this->SetAlternateHeadPartList((void**)headPartList, headPartCount);
        }
        this->AddChange(0x800);
        char* restoredRace = (char*)this->originalRace;
        if (!restoredRace) {
            this->originalRace = oldRace;
            restoredRace = (char*)oldRace;
        }
        if (npcId == 7 && !g_pPlayer->charGenRace) {
            (*(char**)&g_pPlayer->charGenRace) = restoredRace;
        }
    } else {
        ScrapArrayScope scope;
        uint32_t Pair_val = 0;
        Pair pair_ctx;
        pair_ctx.a = &scope.arr;
        pair_ctx.b = &Pair_val;

        int idx = ::TESActorBase_GetSex(this);
        Struct_1403be3c0_v10* sexTemplate = (Struct_1403be3c0_v10*)*(char**)(resolvedRace + 8LL * idx + 0x4A8);
        if (sexTemplate) {
            Struct_1403be3c0_v12* headPartGroup = sexTemplate->headPartGroup;
            if (headPartGroup) {
                uint32_t headPartTotal = headPartGroup->headPartTotal;
                if (headPartTotal) {
                    char** headPartArray = (char**)headPartGroup->headPartArray;
                    for (char** i = headPartArray + headPartTotal; headPartArray != i; ++headPartArray) {
                        if (VisitNodeTreeRecursive_cb8b0((long long*)&pair_ctx, *headPartArray) != 1)
                            break;
                    }
                }
            }
        }
        if (((((Struct_1403be3c0_v2*)resolvedRace)->raceFlags >> 26) & 1) != 0) {
            this->CollectHeadParts((Opaque_1403ca2e0_visit__p*)&pair_ctx);
        }
        *(char**)&this->race = resolvedRace;
        this->AddChange(0x2000000);
        Opaque_1403be3c0_v16* newHeadParts = nullptr;
        long long out_vals = 0;
        unsigned newHeadPartCount = 0;
        unsigned out_n = 0;
        if (scope.arr.size) {
            ::TESNPC_CopyHeadPartsFrom(this, (long long)scope.arr.data, scope.arr.size, &out_vals, &out_n);
            newHeadParts = (Opaque_1403be3c0_v16*)out_vals;
            newHeadPartCount = out_n;
        }
        this->SetAlternateHeadPartList((void**)newHeadParts, newHeadPartCount);
        if (newHeadParts) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(newHeadParts, false);
        }
        if (g_pPlayer && npcId == 7 && TESRace_GetIsVampire(resolvedRace) && *(uint32_t*)(GetActiveTintingTextureArray((char*)&g_pPlayer->tintMasks) + 0x10) != 0) {
            EffectHolderScope holder;
            Struct_1403be3c0* playerTintEntry = (Struct_1403be3c0*)GetActiveTintingTextureArray((char*)&g_pPlayer->tintMasks);
            BSFaceGenUtils_DuplicateFaceTintData(playerTintEntry, (char*)&holder.base);
            Struct_1403be3c0_v19* faceTintData = (Struct_1403be3c0_v19*)*(char**)holder.base.ptr;
            int sexIndex = ::TESActorBase_GetSex(this);
            uint32_t count = 0;
            Struct_1403be3c0_v21* matchingItem = nullptr;
            Struct_1403be3c0_v22* raceTemplate = (Struct_1403be3c0_v22*)*(char**)(resolvedRace + 8LL * sexIndex + 0x4A8);
            if (raceTemplate) {
                Struct_1403be3c0_v12* templateParts = raceTemplate->templateParts;
                if (templateParts) {
                    uint32_t partIndex = 0;
                    uint32_t total = templateParts->headPartTotal;
                    while (partIndex < total) {
                        Struct_1403be3c0_item* item = (Struct_1403be3c0_item*)((char**)templateParts->headPartArray)[partIndex];
                        if (item->partType == 6) {
                            if (count != 0) {
                                ++count;
                            } else {
                                matchingItem = (Struct_1403be3c0_v21*)item;
                            }
                        }
                        ++partIndex;
                        if (matchingItem)
                            break;
                    }
                }
            }
            if (faceTintData && matchingItem) {
                faceTintData->texture = &matchingItem->texture;
                faceTintData->tintColor = matchingItem->colorPreset->unk30;
                faceTintData->tintAmount = RaceTintingTemplateEntry_GetDefaultTintingValue((char*)matchingItem);
                TESNPC* actorBase = (TESNPC*)Actor_GetActorBase((char*)g_pPlayer);
                TESNPC_CalculateBodyTintColor(actorBase, dummy_out, (char*)faceTintData, true, false);
            }
            SetAlternateTintingTextureArray((long long)(&g_pPlayer->tintMasks), (long long)&holder.base);
        }
        char* fallbackRace = (char*)this->originalRace;
        if (!fallbackRace) {
            this->originalRace = oldRace;
            fallbackRace = (char*)oldRace;
        }
        if (npcId == 7 && !g_pPlayer->charGenRace) {
            (*(char**)&g_pPlayer->charGenRace) = fallbackRace;
        }
    }

    if (this->height == 0.0f) {
        this->height = 1.0f;
    }
    BGSAttackDataForm_SetAttackDataMap((char*)&(*(void**)&static_cast<BGSAttackDataForm&>(*this)), this->race->attackDataMap);
    return 1;
}

// sub_1403bf0f0  name: TESNPC::GetUniqueActor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1403bf0f0 -- locked (global lock DAT_1431e0530) hash lookup keyed by pointer: bucket table DAT_14209c9b0, size DAT_14209c994, sentinel DAT_14209c9a0; returns value or 0.
long long TESNPC::GetUniqueActor() {
    SKD_FN(1403bf0f0);
    Character* result = 0;  // src: GUESS (medium) return value, 0 when not found [retyped result -> Character: GUESS (confidence: low), read off the code]
    if (this) {
        Lk lock(UniqueActorLock);  // src: GUESS (medium) RAII guard for the global table lock
        unsigned hash;  // src: GUESS (medium) hash of the key
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
        if (g_TESNPC_ptr_4) {
            // buckets are 0x18-byte nodes: {key, value, next}; the chain ends at the sentinel
            Struct_1403c8d00_node* entry = &((Struct_1403c8d00_node*)g_TESNPC_ptr_4)[(unsigned long long)((g_TESNPC_int_2 - 1u) & hash)];  // src: GUESS (medium) current chain node
            if (entry->next != 0) {
                do {
                    if (entry->key == (long long)this) {
                        result = (Character*)entry->overlayData;
                        break;
                    }
                    entry = entry->next;
                } while ((long long*)entry != (long long*)g_TESNPC_ptr_3);
            }
        }
    }
    return (long long)result;
}

// sub_1403bf580  name: TESNPC::GetSkin  // src: FO4_PDB (order: between 1403bf0f0 and 1403bf5b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 29)
// sub_1403bf580 -- returns the qword at +0x108 if non-zero, else (when the link at +0x158 is non-null) the
// qword at +0x58 of the linked object, else 0.
unsigned long long TESNPC::GetSkin() {
    SKD_FN(1403bf580);
    unsigned long long skin = (unsigned long long)this->skin;  // src: GUESS (medium)
    if (skin)
        return skin;
    TESRace* link = this->race;  // src: GUESS (medium)
    if (!link)
        return skin;
    return (unsigned long long)link->skin;
}

// sub_1403bfe40  name: TESNPC::CalculateBodyTintColor  // src: LE_MAP (?CalculateBodyTintColor@TESNPC@@QAEXAAVNiColor@@PAUTintingTextureArrayEntry@@_N2@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: TESNPC::SetSkinFromTint)
// sub_1403bfe40 -- get (and optionally recompute) an image-space/light tint colour of `self` as RGB
// floats in out[0..2] (cached as bytes at +0x246..+0x248).  When recomputing, the source effect is
// `effect`, or - for the player's sky/weather context (self+0x14 == 7) - the first type-6 entry of the
// active effect list gathered into a temporary BSTArray (sub_1403c9d00 on sub_14073f650(player+0xb20));
// without one the tint is neutral grey (0x80).  Each channel = clamp(255 * (c * a / 255 +
// (1 - max(a,0)) / 2)) with c the effect colour byte (+8, RGBA) and a its strength (+0xc).
void TESNPC::CalculateBodyTintColor(float* rgbOut /* src: GUESS (high) */, char* effectSource /* src: GUESS (medium) */, bool recompute /* src: GUESS (medium) */) {
    SKD_FN(1403bfe40);
    int formId = this->formID;  // src: GUESS (medium)
    const float invByte = 0.003921569f;  // src: GUESS (high) (1/255)
    if (recompute) {
        LocalArr effectList;  // src: GUESS (medium)
        Struct_1403bfe40_activeEffect* activeEffect = (Struct_1403bfe40_activeEffect*)effectSource;  // src: GUESS (medium)
        if (!activeEffect) {
            if (g_pPlayer && formId == 7) BSTArray_CopyFrom(((void* (*)(void*))GetActiveTintingTextureArray)(&g_pPlayer->tintMasks), &effectList);
            for (u32 i = 0; i < effectList.size; ++i) {  // src: GUESS (high) (loop index over effect list)
                Struct_1403bfe40_listEntry* listEntry = (Struct_1403bfe40_listEntry*)effectList.data[i];  // src: GUESS (medium)
                if (listEntry && listEntry->tintType == 6) {
                    activeEffect = (Struct_1403bfe40_activeEffect*)(char*)listEntry;
                    break;
                }
            }
            if (!activeEffect) {
                // no effect found: neutral grey tint
                (*(u16*)&this->bodyTintColor.red) = 0x8080;
                this->bodyTintColor.blue = 0x80;
                goto done;
            }
        }
        {
            u32 colour = activeEffect->colour;  // src: GUESS (high) (RGBA at +8)
            float strength = activeEffect->strength;  // src: GUESS (high) (+0xc strength)
            float halfHeadroom = (1.0f - (strength > 0.0f ? strength : 0.0f)) * 0.5f;  // src: GUESS (medium)
            float red = (float)(u8)colour * strength * invByte + halfHeadroom;  // src: GUESS (medium)
            float green = (float)(u8)((u16)colour >> 8) * strength * invByte + halfHeadroom;  // src: GUESS (medium)
            float blue = (float)(u8)(colour >> 16) * strength * invByte + halfHeadroom;  // src: GUESS (medium)
            this->bodyTintColor.red = Chan(red);
            this->bodyTintColor.green = Chan(green);
            this->bodyTintColor.blue = Chan(blue);
        }
    done:;
    }
    u8 blueByte = (this->bodyTintColor.blue), greenByte = (this->bodyTintColor.green);  // src: GUESS (medium)
    rgbOut[0] = (float)(this->bodyTintColor.red) * invByte;
    rgbOut[1] = (float)greenByte * invByte;
    rgbOut[2] = (float)blueByte * invByte;
}

// sub_1403c0080  name: TESNPC::UpdateNeck  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1403c0080 -- fade/notify helper: take a counted reference to `p`; if none was supplied, look
// `self` up in the global scatter table (entries at DAT_14209c980, capacity DAT_14209c964,
// sentinel DAT_14209c970; 24-byte entries {key, value, next}, hash sub_140ce25f0) and take a
// reference to the stored value. If an object is held call sub_14043a170(obj, 3, 0,
// 1.0 - self->+0x1fc * 0.01); the reference is released on exit.
void TESNPC::UpdateNeck(void* p__p) {
    SKD_FN(1403c0080);
    RC* p = (RC*)p__p;
    Ref ref(p);
    if (p == 0) {
        unsigned h;
        BSCRC32_CRC_8Bytes(&h, (unsigned long long)this);
        Ent* tbl = g_TESNPC_UpdateNeck_pEntry_2;
        if (tbl == 0) return;
        Ent* e = &tbl[(g_TESNPC_UpdateNeck_int - 1) & h];
        if (e->next == 0) return;
        Ent* sent = g_TESNPC_UpdateNeck_pEntry;
        for (;;) {
            if (e->key == (char*)this) {
                RC* v = e->val;
                if (v != 0) {
                    _InterlockedIncrement(&v->rc);
                    ref.p = v;
                }
                break;
            }
            e = e->next;
            if (e == sent) break;
        }
        if (ref.p == 0) return;
    }
    BSFaceGenNiNode_ApplyMorphToChildren(ref.p, 3, 0, kFloat_1_copy10 - this->weight * kFloat_0p01_copy3);
}

// sub_1403c05c0  name: TESNPC::Activate  // src: COMMONLIB (vtable slot 0x37: bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override)
// sub_1403c05c0: actor/player interaction & activation handler
bool TESNPC::Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, Opaque_1403c05c0_a4* a4, TESBoundObject* object, unsigned int itemCount /* src: GUESS (medium) */) {
    SKD_FN(1403c05c0);
    int procIndex;  // src: GUESS (low)
    int handleIdx;  // src: GUESS (low)
    char removeItemOut[4];  // src: GUESS (low)
    char dispatchOut[4];  // src: GUESS (low)
    char formEditorBuf[4];  // src: GUESS (low)
    unsigned int ownerHandle;  // src: GUESS (low)
    char Buffer[0x108];

    TESObjectREFR* activator = nullptr;  // src: GUESS (high)
    if (activatorRef && activatorRef->formType == FormType::kActorCharacter)
        activator = activatorRef;

    if (!targetRef)
        return false;

    Actor* target = nullptr;  // src: GUESS (high)
    if (targetRef->formType == FormType::kActorCharacter)
        target = (Actor*)targetRef;

    if (!target)
        return false;

    target->CalculateMount();

    if (!activator)
        return false;
    if (!(((Struct_1403c05c0_activator_2*)activator)->currentProcess))
        return false;
    if (!sub_140690b60((char*)target))
        return false;

    AIProcess* aiProc = target->currentProcess;  // src: GUESS (high)
    if (!aiProc)
        return false;

    if (*aiProc->GetCommandingActor((unsigned*)&procIndex) != 0 &&
        !target->IsDead(false) &&
        ((target->boolFlags >> 1) & 1) == 0) {
        return false;
    }

    if (aiProc->GetFadeState() != 0)
        return false;

    TESPackage* activatorPkg = ((AIProcess*)*(char**)&(((Struct_1403c05c0_activator_2*)activator)->currentProcess))->GetPackageThatIsRunning();  // src: GUESS (medium)
    TESPackage* targetPkg = aiProc->GetPackageThatIsRunning();  // src: GUESS (medium)

    PlayerCharacter* player = g_pPlayer;
    if ((char*)target == ((char*)player) && (*(unsigned char*)&player->playerFlags.escaping & 2) != 0) {
        if (((target->boolBits >> 30) & 1) != 0) {
            if (Actor_IsAlarmed((char*)target)) {
                aiProc->hourLastProcessed = Calendar_GetHour(Calendar_pInstance) - (*(float*)&kFloat_1_copy10);
            }
        }
        return false;
    }

    if (!target->IsDead(false)) {
        if ((target->actorState1.lifeState & 0x1E00000) == 0x600000)
            return false;
        if ((target->boolBits >> 31) != 0)
            return false;
        if (target->IsFleeing()) {
            if (((target->boolFlags >> 1) & 1) == 0) {
                CombatController* unk160Obj = target->combatController;  // src: GUESS (low)
                if (!unk160Obj || !CombatController_IsTarget((char*)unk160Obj, g_pPlayer) || sub_14069c160((long long)g_pPlayer))
                    return false;
            }
        }
    }

    TESPackage* activatorItem = (TESPackage*)ExtraDataList_GetPackageExtra(&activator->extraList);  // src: GUESS (medium)
    if ((char*)activator != (char*)g_pPlayer) {
        if (activatorItem && activatorItem->packData.packType == 0xF) {
            const RefHandle* itemHandle = (const RefHandle*)ExtraDataList_GetPackageExtraTarget(&target->extraList, &handleIdx);  // src: GUESS (low)
            ExtraDataList_SetPackageExtra((char*)&activator->extraList, activatorItem, 4, itemHandle, true, true, false);
            if (TESPackage_GetOncePerDay((char*)activatorItem)) {
                unsigned int flag = Calendar_GetDay(Calendar_pInstance);
                Actor_SetRunOnceExtraPackage((char*)activator, (char*)activatorItem, flag);
            }
            target->currentProcess->PackageDone((Actor*)activator, activatorItem);
            target->AddChange(0x80000000u);
        }
        if ((char*)activator != (char*)g_pPlayer) {
            Actor* activatorAIProc = (Actor*)(((Struct_1403c05c0_activator_2*)activator)->currentProcess);  // src: GUESS (medium)
            if (activatorAIProc)
                AIProcess_SetTargetActivated(activatorAIProc, true);
        }
    }

    if (target->IsInCombat() &&
        (char*)activator == (char*)g_pPlayer &&
        ((target->boolBits >> 26) & 1) != 0) {
        VATS_QuitVATSPlayback(VATS_pInstance, false, false, false);
        return true;
    }

    if (target->IsInCombat() &&
        (target->actorState1.lifeState & 0x1E00000) != 0xE00000 &&
        !Actor_IsKnockedDown((char*)target)) {
        return true;
    }

    unsigned int actorFlags = target->actorState1.lifeState;  // src: GUESS (medium)
    unsigned int actorFlagsType = actorFlags & 0x1E00000;  // src: GUESS (medium)
    if (actorFlagsType == 0xE00000 && ((target->boolFlags >> 9) & 1) == 0)
        return true;

    if ((char*)activator == (char*)g_pPlayer &&
        (actorFlags & 0x3C000) != 0 &&
        (actorFlags & 0x3C000) != 0x1C000 &&
        (actorFlags & 0x3C000) != 0xC000) {
        return true;
    }

    if (actorFlagsType == 0x800000)
        return false;

    if (target->IsDead(false) &&
        ((target->actorState1.lifeState & 0x1E00000) != 0xE00000 || ((target->boolFlags >> 9) & 1) == 0)) {
        if ((char*)activator == (char*)g_pPlayer) {
            TESRace* npcRace = this->race;  // src: GUESS (medium)
            if (npcRace) {
                BGSSoundDescriptorForm* raceTemplate = (BGSSoundDescriptorForm*)(*(char**)&npcRace->corpseOpenSound);  // src: GUESS (low)
                if (raceTemplate)
                    BGSAudio_PlayOneShot_598c0(raceTemplate, 0, (float*)&targetRef->data.location, nullptr);
            }
            ContainerMenu_OpenContainerMenu((char*)target, 0);
            ::BSTEventSource_MenuOpenCloseEvent_RegisterSink((char*)&((UI*)UI_pInstance)->menuOpenClose, &(*(void**)&static_cast<BSTEventSink&>(*this)));
            return true;
        }
        if (object && !RTDynamicCast_a97da(object, 0, desc_1420dba80, desc_1420df758, 0)) {
            targetRef->RemoveItem((unsigned int*)removeItemOut, object, itemCount, 4, (long long)nullptr, (long long)activator, (long long)nullptr, (long long)nullptr);
            return true;
        }
        return true;
    }

    TESPackage* activatorPkgCur = (TESPackage*)Actor_GetCurrentPackage_a15c0((char*)activator);  // src: GUESS (medium)
    if ((((target->actorState1.lifeState & 0x1E00000) - 0xC00000) & 0xFFDFFFFF) != 0 &&
        (target->boolBits >> 31) == 0) {
        if ((char*)activator != (char*)g_pPlayer && Actor_IsHostileToActorWithThreshold((char*)activator, target, 0xFF)) {
            if (AIProcess_EnterCombat((long long)(((Struct_1403c05c0_activator_2*)activator)->currentProcess), (long long)activator, (long long)target, 0))
                return true;
        } else {
            if (((target->boolBits >> 30) & 1) == 0) {
                if (target->IsHostileToActorWithThreshold((Actor*)activator, 0xFF)) {
                    if (!((Actor*)activator)->IsTargetable() &&
                        AIProcess_EnterCombat((long long)target->currentProcess, (long long)target, (long long)activator, 0)) {
                        return true;
                    }
                }
            }
        }
    }

    PlayerCharacter* horse_type = (PlayerCharacter*)TESObjectREFR_pPlayerRefr;
    if ((char*)activator != ((char*)horse_type) &&
        ((char*)target != ((char*)horse_type) || !activatorPkgCur ||
         (!activatorPkgCur->IsInterruptPackage() && activatorPkgCur->packData.packType != 0 && activatorPkgCur->packData.packType != 9))) {
        if (object && !RTDynamicCast_a97da(object, 0, desc_1420dba80, desc_1420df758, 0)) {
            ((void (*)(char*, char*, void*, unsigned int, int, void*, char*, void*, void*))(*(const Actor_vtbl**)target)->RemoveItem)((char*)target, dispatchOut, object, itemCount, 1, nullptr, (char*)activator, nullptr, nullptr);
            Actor_PickpocketAlarm(activator, target, object, itemCount);
            return true;
        }
        if (activatorPkgCur && activatorPkgCur->packData.packType == 2) {
            ((AIProcess*)*(char**)&(((Struct_1403c05c0_activator_2*)activator)->currentProcess))->AddToProcedureIndexRunning((Actor*)activator, 2);
            return true;
        }
        return true;
    }

    if ((char*)activator == (char*)g_pPlayer &&
        g_pPlayer->IsTargetable() &&
        ((target->boolBits >> 26) & 1) == 0 &&
        !target->IsGhost() &&
        ((target->boolFlags >> 1) & 1) == 0) {
        TESRace* race = target->race;
        if (((race->data.flags >> 23) & 1) == 0)
            return true;

        if (Actor_IsAngryWithPlayer(target) || (!Actor_IsKnockedDown((char*)target) && AIProcess_GetPickpocketed((char*)target->currentProcess))) {
            TESNPC* procData = (TESNPC*)Actor_GetActorBase((char*)target);  // src: GUESS (low)
            char* nameObj = (char*)&static_cast<TESFullName&>(*procData);  // src: GUESS (low)
            const char* nameStr = ((TESFullName*)nameObj)->GetFullName();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            const char* nameOrDefault = nameStr ? nameStr : str_Empty_19;  // src: GUESS (low)
            crt_sprintf_s_18990(Buffer, 0x104, "%s%s", nameOrDefault, sNoPickPocketAgain);
            SendHUDMessage_ShowHUDMessage(Buffer, nullptr, true);
            return false;
        }
        ContainerMenu_OpenContainerMenu((char*)target, 2);
        return true;
    }

    if (Actor_IsKnockedDown((char*)target))
        return true;

    TESTopicInfo* sceneObj = nullptr;  // src: GUESS (low)
    if ((char*)activator != (char*)g_pPlayer || !target->CanTalk())
        return true;

    AIProcess_SetHigh_TalkingToPC((char*)target->currentProcess, true);
    if (AIProcess_GetAwarePlayerTimer(target->currentProcess) <= 0.0f)
        sceneObj = target->GetTopicInfoForPlayerGreeting();

    DialogueItem* packageRef = nullptr;  // src: GUESS (low)
    if (sceneObj && (char*)activator == (char*)g_pPlayer)
        packageRef = sceneObj->parentTopic->CreateDialogueItem(target, g_pPlayer, sceneObj, nullptr, nullptr);

    AIProcess_SetHigh_TalkingToPC((char*)target->currentProcess, false);

    if (packageRef &&
        (*(unsigned char*)&packageRef->info->data.flags & 1) != 0 &&
        DialogueItem_FirstResponse(packageRef) &&
        !DialogueItem_NextResponse(packageRef)) {
        if ((char*)target == (char*)g_pPlayer) {
            Actor_StartGreetingPlayer((char*)activator, (char*)packageRef->info);
        } else {
            target->ForceDetectEvent(g_pPlayer);  // retail rdx = the player (still loaded from the compare)
            Actor_StartGreetingPlayer((char*)target, (char*)packageRef->info);
        }
        return true;
    }

    if ((char*)activator == (char*)g_pPlayer) {
        if (Actor_IsPointSubmergedMoreThan(target, (char*)&target->data.location, (unsigned long long)target->parentCell, kFloat_0p875))
            return true;

        Actor_StopAttack((void**)activator);
        target->StopAttack();

        unsigned* resolveHandle = (unsigned*)AIProcess_GetTarget((char*)target->currentProcess, formEditorBuf);  // src: GUESS (low)
        RefGuard guard;
        char* out_ptr = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(resolveHandle, &out_ptr);
        char* resolvedRef = out_ptr;  // src: GUESS (medium)
        guard.p = resolvedRef;

        if (resolvedRef == (char*)g_pPlayer && targetPkg && targetPkg->packData.packType == 0) {
            int pkgProcType;  // src: GUESS (low)
            Actor* pkgProcTarget;  // src: GUESS (low)
            if ((char*)&targetPkg->packSched == nullptr || targetPkg->packSched.psData.duration != 0) {
                pkgProcType = 1;
                pkgProcTarget = target;
            } else {
                pkgProcType = 2;
                pkgProcTarget = (Actor*)activator;
            }
            aiProc->AddToProcedureIndexRunning(pkgProcTarget, pkgProcType);
        }

        target->InterruptCast(0);
        VATS_QuitVATSPlayback(VATS_pInstance, false, false, false);

        unsigned int lastSpeakerHandle = MenuTopicManager_pInstance->lastSpeaker;  // src: GUESS (medium)
        if (lastSpeakerHandle == *target->GetHandle(&ownerHandle)) {
            if (*AIProcess_GetLastExtDoorActivated(*(void**)&target->currentProcess, &((long long)targetPkg)) == BSUntypedPointerHandle_16_10_hNull) {
                sub_140702600((char*)target->currentProcess, nullptr, nullptr);
                Actor_ClearPath((char*)target);
                *(unsigned char*)&MenuTopicManager_pInstance->menuOpen = 1;
                long long hudMsgCtx = target->GetDisplayFullName();  // src: GUESS (low)
                QueueUIStringMessage(hudMsgCtx);
                DialogueSoundQueueNode* hudText = (DialogueSoundQueueNode*)AIProcess_GetSubtitleItem(target->currentProcess);  // src: GUESS (low)
                DialogueMenuUtils_ShowDialogueText(hudText);
            }
        } else if ((char*)MenuTopicManager_GetActorIsInDialogue(MenuTopicManager_pInstance) != (char*)target) {
            target->SetDialogueWithPlayer(true, nullptr, nullptr);
        }
        return true;
    } else {
        Actor_StopAttack((void**)activator);
        target->StopAttack();
        int procType = 2;  // src: GUESS (low)
        if ((char*)&activatorPkg->packSched == nullptr || activatorPkg->packSched.psData.duration != 0)
            procType = 1;
        ((AIProcess*)*(char**)&(((Struct_1403c05c0_activator_2*)activator)->currentProcess))->AddToProcedureIndexRunning((Actor*)activator, procType);
        ((void (*)(char*, int, bool, void*))(*(const TESObjectREFR_vtbl**)activator)->SetDialogueWithPlayer)((char*)activator, 1, true, nullptr);
        target->InterruptCast(0);
        VATS_QuitVATSPlayback(VATS_pInstance, false, false, false);
        return true;
    }
}

// sub_1403c13d0  name: TESNPC::CalculateDoFavor  // src: COMMONLIB (vtable slot 0x4d: bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403c13d0: if node a4 is flagged/valid, pick a flag (0x11 or 0x13) and post via sub_1406f45c0; returns 0 on post, 1 otherwise.
char TESNPC::CalculateDoFavor(Actor* activator, unsigned a3, TESObjectREFR* toActivate, float favorWeight /* src: GUESS (medium) */) {
    SKD_FN(1403c13d0);
    Actor* greeter = activator;
    unsigned greetingType;
    if (toActivate) {
        if (toActivate->IsDead(1) || (unsigned)(greeter->GetFactionFightReaction((Actor*)toActivate) + -2) <= 1u) {
            greetingType = 0x11;
            goto L8;
        }
        if (Actor_GetCrimeTrackingFaction(toActivate) && favorWeight > 0.0f) {
            greetingType = 0x13;
        L8:
            AIProcess_ProcessGreet_f45c0((long long)greeter->currentProcess, greeter, 4, greetingType, (long long)g_pPlayer, 0, 0, 0, 1, 0);
            return 0;
        }
    }
    return 1;
}

// sub_1403c1570  name: TESNPC::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1403c1570: TESNPC post-load fixup. Chains the form onto the pending-NPC list, runs the component
// fixups (face/skills/spell list/...), resolves every form-ID link (outfit, class, head-part colour/texture
// set, combat style, head-part list, default-pack, voice type, ...), derives tint data and validates the
// face-tint swatches against the race.
void TESNPC::InitItemImpl() {
    SKD_FN(1403c1570);
    if (this->formFlags & 8)
        return;

    if (this->actorData.actorBaseFlags & 4) {
        if (g_TESNPC_data_3) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_1403c1570_node* node = (Struct_1403c1570_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (low) (pending-list node)
            if (node) {
                ((char**)node)[0] = g_TESNPC_data_3;
                node->next = nullptr;
            }
            node->next = g_TESNPC_pNPCItemListNode;
            g_TESNPC_pNPCItemListNode = (char*)node;
        }
        g_TESNPC_data_3 = ((char*)this);
    }
    TESContainer_InitItem((char*)&static_cast<TESContainer&>(*this), this);
    sub_1401de8d0((char*)&static_cast<TESAIForm&>(*this), ((char*)this));
    ::TESRaceForm_InitComponent(&static_cast<TESRaceForm&>(*this), this);
    TESActorBaseData_InitComponent(&static_cast<TESActorBaseData&>(*this), this);
    TESSpellList_InitComponent((char*)&static_cast<TESSpellList&>(*this), this);
    BGSDestructibleObjectForm_ResolveDestructionStages((char*)&static_cast<BGSDestructibleObjectForm&>(*this), ((char*)this));
    ::BGSSkinForm_InitComponent((char*)&static_cast<BGSSkinForm&>(*this), this);
    BGSKeywordForm_InitComponent((char*)&static_cast<BGSKeywordForm&>(*this), ((char*)this));
    BGSAttackDataForm_InitItem((long long)&static_cast<BGSAttackDataForm&>(*this), (long long)this);
    BGSOverridePackCollection_InitItem((unsigned*)&static_cast<BGSOverridePackCollection&>(*this), this);
    BGSPerkRankArray_InitItem((char*)&static_cast<BGSPerkRankArray&>(*this), this);

    if (this->farSkin) {
        unsigned id = (unsigned long long)this->farSkin;  // src: GUESS (medium) (form ID link)
        *(void**)&this->farSkin = ResolveAs(((char*)this), &id, desc_1420dfe70);
    }
    if (this->npcClass) {
        unsigned id = (unsigned long long)this->npcClass;  // src: GUESS (medium) (form ID link)
        *(void**)&this->npcClass = ResolveAs(((char*)this), &id, desc_1420e9f50);
    }
    unsigned headId = 0;  // src: GUESS (medium) (head-related form ID)
    Struct_1403c1570_headData* headData = (Struct_1403c1570_headData*)this->headRelatedData;  // src: GUESS (medium) (HeadRelatedData*)
    if (headData) {
        headId = headData->hairColor;
        if (headId) {
            *(void**)headData = ResolveAs(((char*)this), &headId, desc_1420e6a98);
            headData = (Struct_1403c1570_headData*)this->headRelatedData;
        }
        headId = headData->faceTexture;
        if (headId)
            *(void**)&headData->faceTexture = ResolveAs(((char*)this), &headId, desc_1420e04b8);
    }

    void** vt = *(void***)this;  // src: GUESS (medium) (vtable of the NPC)
    if (this->IsAutoCalc() && this->race &&
        this->npcClass) {
        if (this->IsAutoCalc())
            this->AutoCalcSkillsAttributes();
        this->AddChange(0x208);
    }
    if (this->combatStyle) {
        unsigned id = (unsigned long long)this->GetCombatStyle();
        if (id)
            *(void**)&this->combatStyle = ResolveAs(((char*)this), &id, desc_1420de3a8);
    }
    if (!((unsigned long long (*)(char*))(*(const TESNPC_vtbl**)this)->GetCombatStyle)(((char*)this))) {
        void** vtableCopy = *(void***)this;  // src: GUESS (low) (vtable of the NPC)
        TESCombatStyle* defaultPackObj = (TESCombatStyle*)TESCombatStyle_GetDefaultCombatStyle();  // src: GUESS (low) (default object for virtual call)
        ((void (*)(char*, void*))((const TESNPC_vtbl*)vtableCopy)->SetCombatStyle)(((char*)this), defaultPackObj);
    }
    unsigned long long giftFilterBits = (unsigned long long)this->giftFilter;  // src: GUESS (low)
    if (giftFilterBits) {
        unsigned id = giftFilterBits;
        if (id)
            *(void**)&this->giftFilter = ResolveAs(((char*)this), &id, desc_1420dc358);
    }

    // head-part list: 8-byte slots at +0x238, u8 count at +0x240; unresolved entries are erased
    unsigned headPartIdx = 0;  // src: GUESS (medium) (loop index over head parts)
    unsigned char headPartCount = this->numHeadParts;  // src: GUESS (medium)
    if (headPartCount) {
        unsigned char newCount;  // src: GUESS (medium) (count after erase)
        do {
            unsigned id = 0;
            char* headPartArr = (char*)this->headParts;  // src: GUESS (medium) (BGSHeadPart** array)
            id = *(unsigned*)&((Struct_TESNPC_headParts_el*)headPartArr)[headPartIdx].unk00;
            if (id) {
                Opaque_1403c1570_resolvedPart* resolvedPart = (Opaque_1403c1570_resolvedPart*)ResolveAs(((char*)this), &id, desc_1420e9480);  // src: GUESS (medium)
                ((Struct_TESNPC_headParts_el*)headPartArr)[headPartIdx].unk00 = resolvedPart;
                if (!resolvedPart) {
                    int shiftIdx = headPartIdx;  // src: GUESS (low)
                    int shiftCount = *(unsigned char*)&this->numHeadParts;  // src: GUESS (low)
                    if ((int)headPartIdx < shiftCount - 1) {
                        long long shiftOff = 8LL * (int)headPartIdx;  // src: GUESS (low)
                        do {
                            *(long long*)(shiftOff + (char*)this->headParts) = *(long long*)(shiftOff + (char*)((Struct_1403c1570_headParts*)this->headParts)->nextPart);
                            ++shiftIdx;
                            shiftOff += 8;
                            shiftCount = *(unsigned char*)&this->numHeadParts;
                        } while (shiftIdx < shiftCount - 1);
                    }
                    newCount = shiftCount - 1;
                    this->numHeadParts = newCount;
                    --headPartIdx;
                    headPartCount = newCount;
                    goto L39;
                }
                headPartCount = this->numHeadParts;
            }
            newCount = headPartCount;
        L39:
            ++headPartIdx;
        } while (headPartIdx < newCount);
    }

    {
        ActorValueOwner* obj = &static_cast<ActorValueOwner&>(*this);  // src: GUESS (medium) (embedded component)
        float f = obj->GetActorValue(0x18);
        if (!(f > 0.0f))
            sub_1403b0090(this, 1);
    }
    if (this->height == 0.0f)
        this->height = 1.0f;

    if (this->actorData.actorBaseFlags & 0x100) {
        char* soundsPtr = *(char**)&this->sounds;  // src: GUESS (low) (shared NPC pointer)
        if (soundsPtr)
            TESForm_ResolveFormReferenceSlots(soundsPtr, this);
    } else {
        unsigned id = *(unsigned*)&this->sounds;
        bool ok = true;  // src: GUESS (low)
        if (id) {
            void* resolvedNpc = ResolveAs(((char*)this), &id, desc_1420df758);  // src: GUESS (medium)
            *(void**)&this->sounds = resolvedNpc;
            ok = resolvedNpc != nullptr;
        }
        if (ok) {
            Struct_1403c1570_linkedNpc* linkedNpc = (Struct_1403c1570_linkedNpc*)*(char**)&this->sounds;  // src: GUESS (low)
            if (linkedNpc) {
                if ((char*)linkedNpc == ((char*)this) || TESActorBaseData_QBaseTemplateForm((char*)&linkedNpc->actorBaseData))
                    *(char**)&this->sounds = nullptr;
            }
        }
    }

    ResolveTyped(((char*)this), offsetof(TESNPC, defaultOutfit), 0x7C);
    ResolveTyped(((char*)this), offsetof(TESNPC, sleepOutfit), 0x7C);
    ResolveTyped(((char*)this), offsetof(TESNPC, crimeFaction), 0x0B);
    ResolveTyped(((char*)this), offsetof(TESNPC, defaultPackList), 0x5B);

    ScrapArr scrap = {nullptr, nullptr, 0, 0, 0};  // src: GUESS (low) (temporary array of head parts)
    BSTArrayBase_ctor((char*)&scrap.size);
    ((void (*)(TESNPC* a1, void* a2))TESNPC_GenerateFlattenedHeadPartArray)(this, &scrap);
    this->ClearHeadParts();
    if (scrap.size) {
        unsigned headPartCountOut = *(unsigned char*)&this->numHeadParts;  // src: GUESS (low)
        ::TESNPC_CopyHeadPartsFrom(this, (long long)scrap.p8, scrap.size, (long long*)&this->headParts, &headPartCountOut);
        this->numHeadParts = (unsigned char)headPartCountOut;
    }

    clib::BSTArray<void*>* list = (clib::BSTArray<void*>*)this->tintLayers;
    if (list) {
        for (unsigned i = 0; i < list->size; list = (clib::BSTArray<void*>*)this->tintLayers) {
            Struct_1403c1570_layer* layer = (Struct_1403c1570_layer*)((char**)list->data)[i];  // src: GUESS (medium) (tint layer)
            Struct_1403c8700* swatchSet = (Struct_1403c8700*)this->race->GetTintingTemplateEntryByID(layer->tintIndex);  // src: GUESS (medium)
            if (swatchSet) {
                unsigned short swatchIndex = layer->swatchIndex;  // src: GUESS (medium)
                unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (low)
                unsigned swatchCount = swatchSet->unk60;  // src: GUESS (medium)
                unsigned j = 0;  // src: GUESS (low)
                if (swatchCount) {
                    bool found;  // src: GUESS (low)
                    while (1) {
                        found = foundIdx != 0xFFFFFFFFu;
                        if (foundIdx != 0xFFFFFFFFu)
                            break;
                        foundIdx = j;
                        if (((unsigned short*)swatchSet->unk50)[j] != swatchIndex)
                            foundIdx = 0xFFFFFFFFu;
                        ++j;
                        if (j >= swatchCount) {
                            found = foundIdx != 0xFFFFFFFFu;
                            break;
                        }
                    }
                    if (found) {
                        if (foundIdx < swatchSet->unk30) {
                            layer->tintColor = ((Struct_1403c1570_foundIdx*)(((char**)swatchSet->unk20)[foundIdx]))->tintColor;
                        } else {
                            TESRace* race = this->race;
                            unsigned raceId = race->formID;
                            unsigned npcId = this->formID;
                            const char* raceName = race->GetFormEditorID();
                            const char* npcName = this->GetFormEditorID();
                            DebugPrint_Stripped_1fe70("NPC '%s' (%08X) uses swatch %d, but that swatch does not exist in race '%s' (%08X).",
                                                      npcName, npcId, swatchIndex, raceName, raceId);
                            layer->swatchIndex = 0xFFFF;
                        }
                    }
                }
            }
            ++i;
        }
    }
    if (this->formID == 7 && g_pPlayer)
        g_pPlayer->charGenRace = this->race;
    TESForm_SetInitialized(((char*)this), (char*)1);
    if (scrap.p8) {
        BSScrapArrayAllocator_Deallocate(&scrap);
        scrap.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&scrap.size);
}

// sub_1403c26c0  name: TESNPC::Clone3D  // src: COMMONLIB (vtable slot 0x4a: NiAVObject* Clone3D(TESObjectREFR* a_ref) override)
// locals: src: GUESS (confidence: medium) (named from their use)
void* TESNPC::Clone3D(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1403c26c0);
    if (TESActorBaseData_IsLeveledBase((char*)&(*(void**)&static_cast<TESActorBaseData&>(*this))) && ref && !TESObjectREFR_HasLeveledCreatureCalced((char*)ref)) {
        TESBoundObject* refBefore = (TESBoundObject*)ref->data.objectReference;  // src: GUESS (low)
        TESActorBaseData_CalcTemplateForRef((char*)&(*(void**)&static_cast<TESActorBaseData&>(*this)), (void**)ref, false);  // TESActorBaseData::CalcTemplateForRef
        TESBoundObject* refAfter = ref->data.objectReference;  // src: GUESS (low)
        if (refBefore == refAfter)
            return 0;
        return refAfter->Clone3D_4A(ref);
    }
    NiAVObject* result = 0;  // src: GUESS (medium)
    if (ref) {
        volatile long** refSlot = (volatile long**)ref->GetBiped2();  // src: GUESS (medium)
        volatile long* handle = *refSlot;  // src: GUESS (medium)
        if (handle)
            _InterlockedIncrement(handle);
        if (!handle) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // MemoryManager::OneTimeInit
            BipedAnim* mem = (BipedAnim*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x2778ULL, 0, false);  // src: GUESS (medium)  // MemoryManager::GetThreadScrapHeap
            volatile long* newHandle = mem ? (volatile long*)mem->Construct(ref, 0) : nullptr;  // src: GUESS (medium)  // BipedAnim::Construct
            volatile long* oldHandle = handle;  // src: GUESS (medium)
            if (newHandle != handle) {
                if (newHandle)
                    _InterlockedIncrement(newHandle);
                handle = newHandle;
                if (oldHandle && _InterlockedExchangeAdd(oldHandle, -1) == 1) {
                    BipedAnim_dtor((char*)oldHandle);  // BipedAnim::Destruct
                    operator_delete_sized((void*)oldHandle, 0x2778u);
                }
            }
            ref->SetBiped(&handle);
        }
        result = ((TESBoundObject*)this)->Clone3D((char*)ref, 0);  // TESBoundObject::Clone3D; class: GUESS (confidence: medium) (read, not recorded)
        FixedStrings* key = FixedStrings_GetSingleton();  // src: GUESS (low)  // FixedStrings::GetSingleton
        if (BSUtilities_GetObjectByName(result, key, true)) {  // TESObjectREFR::GetNodeByName
            sub_140217d90((char*)handle, result);  // BipedAnim::CacheNodeByFixedKey
            // splitlocal_fix: retail stack record rsp+0x70..0x80 {updateTime +0x0, updateFlags +0x4} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v17[0x0 + 0x10];
            using slf_v17_t0 = float;
            slf_v17_t0& updateTime = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x0 + 0x0);
            static_assert(sizeof(slf_v17_t0) <= 0x4, "splitlocal_fix: updateTime overruns its retail slot");
            using slf_v17_t1 = int;
            slf_v17_t1& updateFlags = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x0 + 0x4);
            static_assert(sizeof(slf_v17_t1) <= 0xc, "splitlocal_fix: updateFlags overruns its retail slot");
            updateTime = 0.0f;
            updateFlags = 0;
            NiAVObject_Update(result, (NiUpdateData*)&updateTime);  // NiAVObject::Update
        }
        volatile long* handleTail = handle;  // src: GUESS (low)
        if (handleTail && _InterlockedExchangeAdd(handleTail, -1) == 1) {
            BipedAnim_dtor((char*)handleTail);  // BipedAnim::Destruct
            operator_delete_sized((void*)handleTail, 0x2778u);
        }
    }
    return result;
}

// sub_1403c28b0  name: TESNPC::UnClone3D  // src: COMMONLIB (vtable slot 0x41: void UnClone3D(TESObjectREFR* a_ref) override)
// sub_1403c28b0: calls sub_140275b60(a1, (TESObjectREFR*)a2) then tail-jumps sub_1403c14a0((TESNPC*)a1)
void TESNPC::UnClone3D(TESObjectREFR* ref) {
    SKD_FN(1403c28b0);
    this->TESObject::UnClone3D(ref);
    TESNPC_ClearHead(this);
}

// sub_1403c4440  name: TESNPC::InitDefaultWorn  // src: LE_MAP (?InitDefaultWorn@TESNPC@@QAEXPAVTESObjectREFR@@_N111@Z, matched within its source file (tools: small pool), confidence: medium: score 13.9, gap 11.6)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403c4440 -- (npcBase a1, ref a2, -, bool equipBest a4, -, bool noTlsFlag a6): outfits the reference a2
// (an actor when its form type byte is 0x3e) from the NPC's default outfit / inventory.
//  * unless a6, sets bit 0 of the module-TLS flags dword (+0x670) for the duration (restored at the end);
//  * actor: vfunc 0x410(a2, slot size from sub_1406ca140), sub_1405d5aa0 + sub_1406d7850 (if the inventory
//    changes v82 = sub_14022b2e0(a2) exists), sub_140237be0(v82), and resets the actor's process data (+0xf8);
//  * with the outfit a1+0x218: gives it to the ref (sub_1402e8070) unless the actor already wears an item of
//    the same slot mask (sub_1401d21c0/sub_14068aae0/sub_1401d2160);
//  * flag 0x4000000 of actor+0xe8: equips every inventory entry sub_140236360(v82, a2, 0..0x1f);
//  * a4: scores the nine default-outfit candidates (sub_140235ab0, kinds 1..9, slot 8 skipped; of 5/6 only
//    the better stays), sorts them by score descending, and equips up to 1 (DAT_14209c9c0) or a1+0x241
//    of them (sub_1402e83b0 filter, sub_1406dc310 on the first through the equip manager).
void TESNPC::InitDefaultWorn(Actor* ref /* src: GUESS (high) */, Opaque_1403c4440_a3* a3, char equipBest /* src: GUESS (high) */, int a5, char noTlsFlag /* src: GUESS (high) */) {
    SKD_FN(1403c4440);
    InventoryChanges* invChanges = ref->MakeInventoryChanges();  // src: GUESS (high) (callee name MakeInventoryChanges)
    Actor* refActor = 0;  // src: GUESS (medium)
    if (ref && (u8)ref->formType == 0x3e)
        refActor = ref;
    u8 tlsWasClear = 1;  // src: GUESS (low)
    if (!noTlsFlag) {
        tlsWasClear = ~(u8)tls_threadSpecificFlags & 1;
        tls_threadSpecificFlags |= 1u;
    }
    if (refActor) {
        TESObjectWEAP* equipped = refActor->GetCurrentWeapon(0);  // src: GUESS (low)
        u32 slotSize = equipped ? (u32)weaponToBipedObject[*(signed char*)&equipped->weaponData.animationType] : 0x20;  // src: GUESS (medium)
        ref->RemoveWeapon(slotSize);
        if (invChanges) {
            refActor->DispelWornItemEnchantments();
            Actor_UpdateMagic((char*)refActor, 0.0f);
        }
    }
    if (invChanges)
        sub_140237be0((char*)invChanges);
    if (refActor) {
        AIProcess* processData = refActor->currentProcess;  // src: GUESS (high) (actor +0xf8 process data)
        if (processData) {
            AIProcess_SetCurrentAmmo(processData, 0);
            refActor->currentProcess->SetCurrentTorch(0, 1);
            AIProcess_SetCurrentWeapon((char*)refActor->currentProcess, 0, 0, 0);
        }
    }
    if (!invChanges)
        goto epilogue;

    {
        BGSOutfit* outfit = this->defaultOutfit;
        if (outfit) {
            char slotWorn = 0;  // src: GUESS (medium)
            if (!ref->HasOutfitItems(outfit) && refActor &&
                (!refActor->IsDead(false) || !BGSSaveLoadGame_GetChange(pSaveLoadGame, (char*)ref, 0x20))) {
                InventoryChanges* o = (InventoryChanges*)ExtraDataList_GetInventoryChanges((char*)&ref->extraList);
                if (o) {
                    u16 tag = TESActorBaseData_func(&(*(void**)&static_cast<TESActorBaseData&>(*this)));
                    o->InitOutfitItems(outfit, tag);
                }
            }
            bool give = true;
            if (Actor_IsHorse(refActor)) {
                u32 cnt = outfit->outfitItems.size;
                if (cnt) {
                    char** it = (char**)outfit->outfitItems.data;
                    char** end = it + cnt;
                    if (it != end) {
                        do {
                            BGSBipedObjectForm* m = (BGSBipedObjectForm*)TESForm_GetBipedModel(*it);
                            if (m) {
                                for (int s = -1; s < 0x20; ++s) {
                                    char** w = (char**)sub_14068aae0((char*)refActor, s);
                                    if (w) {
                                        BGSBipedObjectForm* wm = (BGSBipedObjectForm*)TESForm_GetBipedModel(*w);
                                        if (wm && BGSBipedObjectForm_FillsMatchingBipedSlots((char*)m, (char*)wm)) {
                                            slotWorn = 1;
                                            break;
                                        }
                                    }
                                }
                                if (slotWorn)
                                    break;
                            }
                            ++it;
                        } while (it != end);
                        if (slotWorn)
                            give = false;
                    }
                }
            }
            if (give)
                ref->AddWornOutfit(outfit, 0);
        }
    }

    {
        int v81 = 1;
        Actor* actor = refActor;
        if (actor) {
            if (((u32)actor->boolBits >> 0x1a) & 1) {
                for (u32 i = 0; (int)i < 0x20; ++i) {
                    Struct_1403c4440_e* e = (Struct_1403c4440_e*)InventoryChanges_GetBestArmor((char*)invChanges, (char*)ref, i, true);
                    if (!e)
                        continue;
                    char* item = (char*)e->object;
                    if (!ref->WearingObject((TESBoundObject*)item)) {
                        char** ex = (char**)e->extraSlot;
                        BaseExtraList* extra = (BaseExtraList*)(ex ? *ex : 0);
                        Actor* asActor = 0;
                        if (ref && (u8)ref->formType == 0x3e)
                            asActor = ref;
                        if (ref && asActor) {
                            ActorEquipManager_EquipObject_dc310(ActorEquipManager_pInstance, (long long)asActor, (long long)item, extra, 1, 0, 0, 0, 0, 0);
                        } else {
                            ((VF2B8)(*(const TESObjectREFR_vtbl**)((char*)ref))->AddWornItem)((char*)ref, item, 1, extra, 0, 0, 0);  // class: RECORDED (receiver seen in the original game)
                        }
                    }
                    freeRec(e);
                }
                actor = refActor;
            }
            if (actor->currentProcess && !(int)actor->Actor::GetProcessLevel()) {
                u8 ok = AIProcess_QFarGeometry((char*)actor->currentProcess);
                if (ok) {
                    TESObjectARMO* item = this->farSkin;
                    if (item)
                        ((VF2B8)(*(const TESObjectREFR_vtbl**)((char*)ref))->AddWornItem)((char*)ref, item, 1, 0, 0, 0, 0);  // class: RECORDED (receiver seen in the original game)
                }
            }
        }

        if (equipBest && !ref->IsDead(true)) {
            u8 maxEquip = this->gearedUpWeapons;  // src: GUESS (medium) (a1+0x241 equip count)
            float score[10];
            char** cand[10];
            char** sorted[10];
            u8 usedManager = 0;  // src: GUESS (low)
            for (int i = 1; i < 10; ++i) {
                char** r;
                if (i == 8) {
                    *(int*)&score[i] = 0;
                    r = 0;
                } else {
                    r = InventoryChanges_GetBestWeapon((char*)invChanges, (char*)this, &score[i], 5, i, true);
                }
                cand[i] = r;
            }
            {
                Opaque_1403c4440_c5* primaryCandidate = (Opaque_1403c4440_c5*)cand[5];
                Opaque_1403c4440_c6* secondaryCandidate = (Opaque_1403c4440_c6*)cand[6];
                if (primaryCandidate && secondaryCandidate) {
                    if (score[5] > score[6]) {
                        *(int*)&score[6] = 0;
                        freeRec(secondaryCandidate);
                        cand[6] = 0;
                    } else {
                        *(int*)&score[5] = 0;
                        freeRec(primaryCandidate);
                        cand[5] = 0;
                    }
                }
            }
            for (int pos = 1; pos < 10; ++pos) {
                int idx = pos;
                float best = score[pos];
                char** ptr = cand[pos];
                for (int j = 1; j < 10; ++j) {
                    if (score[j] > best) {
                        best = score[j];
                        idx = j;
                        ptr = cand[j];
                    }
                }
                sorted[pos] = ptr;
                *(int*)&score[idx] = 0;
                cand[idx] = 0;
            }
            u32 cnt = bDisableGearedUp_General ? 1u : (u32)maxEquip;
            int k = 1;
            for (;;) {
                if (!(u8)cnt)
                    break;
                Struct_1403c4440_e* rec = (Struct_1403c4440_e*)sorted[k];
                if (rec) {
                    if (!ref->WearingObject((TESBoundObject*)rec->object)) {
                        if ((((u8)(u8)rec->object->unk19D - 7) & 0xfd) == 0) {
                            char** w = InventoryChanges_GetBestAmmo((char*)invChanges, this, (char*)rec->object);
                            if (w) {
                                Struct_1403c4440_w1* ammoExtra = (Struct_1403c4440_w1*)w[1];
                                Opaque_1403c4440_wx* wx = (Opaque_1403c4440_wx*)(ammoExtra ? (char*)ammoExtra->extraList : 0);
                                Opaque_1403c4440_wi* wi = (Opaque_1403c4440_wi*)*w;
                                Struct_1403c4440_vt* vt = (Struct_1403c4440_vt*)*(char**)ref;
                                u32 c = InventoryEntryData_GetCountDelta((char*)w);
                                ((VF2B8)((const TESObjectREFR_vtbl*)vt)->AddWornItem)((char*)ref, wi, c, wx, 0, 0, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                                if (!ammoExtra)
                                    freeRec(w);
                            }
                        }
                        char** extraSlot = (char**)rec->extraSlot;
                        BaseExtraList* rx = (BaseExtraList*)(extraSlot ? *extraSlot : 0);
                        char* act = 0;
                        if ((u8)ref->formType == 0x3e)
                            act = (char*)ref;
                        if (usedManager || !act) {
                            char* item = (char*)rec->object;
                            Struct_1403c4440_vt* vt = (Struct_1403c4440_vt*)*(char**)ref;
                            u32 c = InventoryEntryData_GetCountDelta((char*)rec);
                            ((VF2B8)((const TESObjectREFR_vtbl*)vt)->AddWornItem)((char*)ref, item, c, rx, 0, 0, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                        } else {
                            char* item = (char*)rec->object;
                            Struct_1406de5c0* mgr = (Struct_1406de5c0*)ActorEquipManager_pInstance;
                            u32 c = InventoryEntryData_GetCountDelta((char*)rec);
                            ActorEquipManager_EquipObject_dc310(mgr, (long long)act, (long long)item, rx, c, 0, 0, 0, 0, 0);
                            usedManager = 1;
                            if (act == TESObjectREFR_pPlayerRefr)
                                break;
                        }
                        cnt = (u8)(cnt - 1);
                        if (!extraSlot)
                            freeRec(rec);
                    }
                }
                ++k;
                if (k >= 10)
                    break;
            }
            for (int j = k; j < 10; ++j) {
                Opaque_1403c4440_p* p = (Opaque_1403c4440_p*)sorted[j];
                if (p)
                    freeRec(p);
            }
        }
        (void)v81;
    }

epilogue:
    if (!noTlsFlag) {
        if (tlsWasClear)
            tls_threadSpecificFlags &= ~1u;
        else
            tls_threadSpecificFlags |= 1u;
    }
}

namespace {

__forceinline PlayerCharacter* Player() { return g_pPlayer; }

__forceinline void ReleaseBiped(BipedAnim* biped) {
    if (!biped || _InterlockedDecrement((volatile long*)&biped->_refCount) != 0) return;
    biped->Destruct();
    operator_delete_sized(biped, sizeof(BipedAnim));
}
struct BipedPointer {  // BSTSmartPointer<BipedAnim>
    BipedAnim* biped;
    __forceinline explicit BipedPointer(BipedAnim* other) : biped(other) {
        if (biped) _InterlockedIncrement((volatile long*)&biped->_refCount);
    }
    __forceinline ~BipedPointer() { ReleaseBiped(biped); }
    __forceinline void Set(BipedAnim* other) {
        if (biped == other) return;
        BipedAnim* const old = biped;
        if (other) _InterlockedIncrement((volatile long*)&other->_refCount);
        biped = other;
        ReleaseBiped(old);
    }
};

const unsigned kFirstWeapon = 32, kWeaponKinds = 10;  // src: COMMONLIB (BIPED_OBJECT)
struct WeaponModels {  // keeps the models of the weapons loaded while everything is put on again
    Struct_140152b50* handles[kWeaponKinds];
    __forceinline WeaponModels(const BipedAnim* biped, bool isFirstPerson) {
        EHVectorConstructorIterator(handles, sizeof(*handles), kWeaponKinds, (void (*)(void*))sub_1403cb1d0, (void (*)(void*))NiPointer_Release_9adc0);
        for (unsigned i = 0; i < kWeaponKinds; ++i) {
            TESModel* const model = (TESModel*)biped->objects[kFirstWeapon + i].part;
            if (model) {
                unsigned arguments[3] = {0, isFirstPerson ? 7u : 3u, 0x1000001};  // BSModelDB::DBTraits::ArgsType
                BSModelDB_Request(model->GetModel(), &handles[i], arguments, 1);
            }
        }
    }
    __forceinline ~WeaponModels() {
        CRT_EHVectorDestructorIterator(handles, sizeof(*handles), kWeaponKinds, (void (*)(void*))NiPointer_Release_9adc0);
    }
};

__forceinline bool HasFaceGenHead(const TESNPC* self) {
    const unsigned kFaceGenHead = 1 << 1;  // src: COMMONLIB (RACE_DATA::Flag)
    return (*(const unsigned*)&self->race->data.flags & kFaceGenHead) != 0;
}
__forceinline bool IsHeadKnown(const TESNPC* self) {
    struct Entry {
        const TESNPC* npc;
        void* head;
        const Entry* next;
    };
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)self);
    const Entry* const entries = (const Entry*)g_TESNPC_UpdateNeck_pEntry_2;
    if (!entries) return false;
    const Entry* entry = &entries[hash & (g_TESNPC_UpdateNeck_int - 1)];
    if (!entry->next) return false;
    while (entry->npc != self) {
        entry = entry->next;
        if (entry == (const Entry*)g_TESNPC_UpdateNeck_pEntry) return false;
    }
    return true;
}

// The head comes from a file if there is one, and is made otherwise.
__forceinline void GetHead(TESNPC* self, BSFaceGenNiNode** head, char** model) {
    const bool hasOverlays = self->GetNumBaseOverlays() != 0;
    TESNPC* const source = self->faceNPC ? self->faceNPC : self;
    if (bUseFaceGenPreprocessedHeads_General && !hasOverlays) {
        if (TESNPC_QueueHead((char*)source, (char**)head, model)) return;
        if (bUseFaceGenPreprocessedHeads_General && self != (TESNPC*)Player()->data.objectReference) {
            BSFaceGenNiNode* old = *head;
            if (old) _InterlockedIncrement((volatile long*)&old->_refCount);
            QueueNiRefObjectForDeferredRelease((char**)&old);
            if (old) refs::Release(old);
            refs::Assign<NiRefObject>(*(NiRefObject**)head, nullptr);
            TESNPC_ClearHead(self);
        }
    }
    TESRace_CreateHead(self->race, (char**)head, source, true, false);
}
__forceinline void AttachHead(TESNPC* self, Actor* reference, BSFaceGenNiNode* const& head) {
    NiAVObject* const model = (NiAVObject*)TESObjectREFR_Get3D2(reference);
    NiNode* const root = model ? model->AsNode() : nullptr;
    FixedStrings* const names = FixedStrings_GetSingleton();
    NiAVObject* const headBone = BSUtilities_GetObjectByName(model, &names->npcHead, true);
    if (headBone && headBone->AsNode() && root) {
        head->flags_160 |= 1 << 2 | 1 << 4;
        head->local.translate = {NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2};  // zero
        root->AttachChild(head, true);
        RecurseAndAddObjectsToPalette(head, nullptr);
        typedef void (*FixSkinInstances)(BSFaceGenNiNode*, NiNode* skeleton, bool);
        ((void (*)(BSFaceGenNiNode*, NiNode*, bool))(*(const BSFaceGenNiNode_vtbl**)head)->FixSkinInstances)(head, root, true);  // class: GUESS (confidence: medium) (read, not recorded)
        if (head->animationData) head->animationData->Reset(0.0f, 1, 1, 0, 0);
        unsigned long long npc = (unsigned long long)self;
        BucketTable_InsertOrAssign(g_TESNPC_data, &npc, (char**)&head);
        unsigned long long update = 0;  // NiUpdateData: no time, no flags
        NiAVObject_Update(root, (NiUpdateData*)&update);
        Character_SetFaceGenData(reference, model, head);
    }
    self->FixDisplayedHeadParts(reference, nullptr);
}
__forceinline void AddHead(TESNPC* self, Actor* reference, Actor* actor) {
    BSFaceGenNiNode* head = nullptr;
    char* model = nullptr;  // a handle of the model's file
    if (HasFaceGenHead(self)) {
        GetHead(self, &head, &model);
        if (head) AttachHead(self, reference, head);
    }
    if (actor) Actor_CallCurrentProcess_96ba0((char*)actor, &model);
    BSModelDB_ReleaseEntry(model);
    if (head) refs::Release(head);
}

}  // namespace

// sub_1403c4dc0  name: TESNPC::ReplaceRefModel  // src: LE_MAP (?ReplaceRefModel@TESNPC@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Puts somebody's body together again: everything they wear, and the head if they have none yet. For the player also the arms that they see themselves.
// locals: src: GUESS (confidence: high) (named from their use)
void TESNPC::ReplaceRefModel(Actor* reference /* src: GUESS (high) */) {
    SKD_FN(1403c4dc0);
    sub_140785130(ProcessLists_pInstance, reference);
    BipedPointer biped(*(BipedAnim**)reference->GetBiped2());
    NiNode* root = (NiNode*)TESObjectREFR_Get3D2(reference);
    Actor* const actor = reference->formType == FormType::kActorCharacter ? reference : nullptr;
    for (int pass = reference == Player() ? 2 : 1; pass; --pass) {
        const bool isFirstPerson = reference == Player() && pass == 1;
        if (isFirstPerson) {
            const bool isBodyVisible = Player()->Is3rdPersonVisible();
            biped.Set(*(BipedAnim**)Player()->GetBiped1(isBodyVisible));
            root = (NiNode*)Player()->Get3D1(true);
        }
        const WeaponModels weapons(biped.biped, isFirstPerson);
        const int kUnk40 = 0x40;
        const bool isForced = actor && actor->currentProcess && AIProcess_Test3DUpdateFlags((char*)actor->currentProcess, kUnk40);
        this->InitParts(reference, (Opaque_1403c2ae0_biped__p*)&biped, isForced);
        if (!bUseMultiThreadedFaceGen_BackgroundLoad && HasFaceGenHead(this) && !IsHeadKnown(this)) AddHead(this, reference, actor);

        if ((char*)reference != TESObjectREFR_pPlayerRefr || biped.biped != *(BipedAnim**)Player()->GetBiped1(true))  // the player's arms have no wounds
            this->FixDisplayedHeadParts(reference, nullptr);
        BipedAnim_LoadBipedParts(biped.biped, -1.0f, 0);
        if (root) {
            root->UpdateWorldBound();
            unsigned update[2] = {0, 0x2000};  // NiUpdateData: no time; what the flag does isn't known
            NiAVObject_Update(root, (NiUpdateData*)update);
            g_pMainShadowSceneNode->UpdateObjectLighting(root, 0);
        }
    }
}

// sub_1403c5bd0  name: TESNPC::ChangeHeadPart  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403c5bd0 -- TESNPC: add the node a2 to the owner's list at this+0x238 (byte count at +0x240).
// Builds a scrap-array copy A of the list plus a2 (skipping entries already referenced by the matching node's
// child list), collects the reachable closure with sub_1403ca030 into scrap array B, frees the old list and
// rebuilds it from B via sub_1403c5960.
void TESNPC::ChangeHeadPart(char* headPart /* src: GUESS (medium) */) {
    SKD_FN(1403c5bd0);
    Struct_1403c5bd0_match* match = 0;  // src: GUESS (medium) -- existing node sharing the +0x6c key with headPart
    unsigned scan = 0;  // src: GUESS (medium)
    long long* listSlot = (long long*)&this->headParts;  // src: GUESS (medium)
    unsigned count = *(unsigned char*)&this->numHeadParts;  // src: GUESS (medium)
    do {
        if (scan >= count) break;
        Struct_1403c5bd0_match* matchingPart = (Struct_1403c5bd0_match*)((char**)(*listSlot))[scan];
        if (matchingPart && ((Struct_1403c5bd0_headPart*)headPart)->partType == matchingPart->partType) match = matchingPart;
        scan = scan + 1;
    } while (!match);

    ScrapArr_1403c5bd0 A;
    ScrapArr_1403c5bd0 B;
    unsigned mask;
    A.a = 0;
    A.data = 0;
    A.cap = 0;
    BSTArrayBase_ctor((char*)&A.size);
    Functor reserveFunctor;
    reserveFunctor.vtbl = vtbl_1417efb40;
    reserveFunctor.arr = &A;
    BSTArrayBase_InitialReserve(&A.size, (void***)&reserveFunctor, count, 8);
    reserveFunctor.vtbl = vtbl_1417e1408;

    u64 i = 0;
    if (*(unsigned char*)&this->numHeadParts > 0) {
        for (;;) {
            bool add = false;
            if (!match) {
                add = true;
            } else {
                char* existingPart = ((char**)(*listSlot))[i];
                if ((char*)match == existingPart) goto next;
                unsigned matchIndex = 0xFFFFFFFFu;
                unsigned childCount = match->childCount;
                unsigned childIndex = 0;
                if (childCount) {
                    while (matchIndex == 0xFFFFFFFFu) {
                        matchIndex = childIndex;
                        if (((char**)match->extraParts)[childIndex] != existingPart) matchIndex = 0xFFFFFFFFu;
                        childIndex = childIndex + 1;
                        if (childIndex >= childCount) {
                            if (matchIndex != 0xFFFFFFFFu) goto next;
                            break;
                        }
                    }
                    if (matchIndex != 0xFFFFFFFFu) goto next;
                }
                add = true;
            }
            if (add) {
                s64* src = &((s64*)(*listSlot))[i];
                Functor appendFunctor;
                appendFunctor.vtbl = vtbl_1417efb40;
                appendFunctor.arr = &A;
                unsigned idx = BSTArrayBase_AddUninitialized(&A.size, &appendFunctor, A.cap, 8);
                appendFunctor.vtbl = vtbl_1417e1408;
                if (idx != 0xFFFFFFFFu) *(long long*)(A.data + idx) = *src;
            }
        next:
            i = (unsigned)(i + 1);
            if ((unsigned)i >= *(unsigned char*)&this->numHeadParts) break;
        }
    }
    {
        Functor tailFunctor;
        tailFunctor.vtbl = vtbl_1417efb40;
        tailFunctor.arr = &A;
        unsigned idx = BSTArrayBase_AddUninitialized(&A.size, &tailFunctor, A.cap, 8);
        if (idx != 0xFFFFFFFFu) A.data[idx] = headPart;
    }
    mask = 0;
    B.a = 0;
    B.data = 0;
    B.cap = 0;
    BSTArrayBase_ctor((char*)&B.size);
    Ctx ctx;
    ctx.out = &B;
    ctx.mask = &mask;
    TESNPC_VisitNodeTree(&A, &ctx);

    Opaque_1403c5bd0_oldList* oldList = (Opaque_1403c5bd0_oldList*)*listSlot;  // src: GUESS (medium)
    unsigned char newCount = this->numHeadParts;  // src: GUESS (medium)
    if (oldList) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldList, false);
        *listSlot = 0;
        newCount = 0;
    }
    this->numHeadParts = newCount;
    if (B.size) {
        unsigned count2 = newCount;  // src: GUESS (low)
        ::TESNPC_CopyHeadPartsFrom(this, (long long)B.data, B.size, listSlot, &count2);
        this->numHeadParts = (unsigned char)count2;
    }
    if (B.data) {
        BSScrapArrayAllocator_Deallocate(&B);
        B.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&B.size);
    if (A.data) {
        BSScrapArrayAllocator_Deallocate(&A);
        A.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&A.size);
}

// sub_1403c61a0  name: TESNPC::SetOverrideData  // src: GUESS (confidence: low) (swaps pointer at +0x200, releases old via sub_1403aee80, toggles flag 0x100 via SetFlagBit)
// Conditional replace of this->+0x200 pointer: release old via sub_1403aee80/sub_1415a743c, call sub_1401dd2c0, return flags>>8.
long long TESNPC::SetOverrideData(void* ptr /* src: GUESS (medium) */) {
    SKD_FN(1403c61a0);
    unsigned int flags = this->actorData.actorBaseFlags;  // src: GUESS (medium)
    long long ret = flags >> 8;  // src: GUESS (medium)
    if (flags & 0x100) {
        if (ptr) {
            // +0x200 is raw slot access; the header's sounds[] at this offset is not a pointer field
            void* old = *(void**)&this->sounds;  // src: GUESS (medium)
            if (old) {
                CreatureSounds_dtor((long long)old);
                operator_delete_sized(old, 0x40);
            }
            // SetFlagBit on the TESActorBaseData subobject at +0x30, bit 0x100
            ret = ((long long (*)(char*, unsigned int, char, char))TESActorBaseData_SetFlagBit)((char*)&(*(void**)&static_cast<TESActorBaseData&>(*this)), 0x100, 0, 1);
            *(void**)&this->sounds = ptr;
        }
    } else {
        *(void**)&this->sounds = ptr;
    }
    return ret;  // src: GUESS (low)
}

// sub_1403c6250  name: TESNPC::GetOrCreateCreatureSounds  // src: FO4_PDB (TESNPC::GetOrCreateCreatureSounds, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.8; callees same 1, other 1)
// sub_1403c6250: lazy-init getter caching an allocated object at this+0x200 (flag bit 8 at +0x38).
char* TESNPC::GetOrCreateFaceGenData() {
    SKD_FN(1403c6250);
    char* result;
    if (((this->actorData.actorBaseFlags) & 0x100) == 0 || (result = *(char**)&this->sounds) == 0) {
        ((TESActorBaseData*)&(*(void**)&static_cast<TESActorBaseData&>(*this)))->SetFlagBit(0x100, 1, 1);
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        result = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);
        if (result)
            result = sub_1403aee50(result);
        *(char**)&this->sounds = result;
    }
    return result;
}

// sub_1403c6330  name: TESObjectREFR::PruneUnmatchedFlaggedNodes  // src: GUESS (confidence: medium) (compacts self+0x90 array, removes flagged type-0x29 nodes failing a lookup, sets done flag; caller U)
void TESNPC::PruneUnmatchedFlaggedNodes(void* target__p) {
    SKD_FN(1403c6330);
    Obj* target /* src: GUESS (low) */ = (Obj*)target__p;
    // Runs only once: the done flag at +0x243 guards re-entry and a null target skips the pass.
    if (!this->bodyTintColorG && target) {
        unsigned i;  // src: GUESS (high)
        for (i = 0; i < this->numContainerObjects; i = i + 1) {
            Struct_1403c6330_entry* entry = (Struct_1403c6330_entry*)((char**)this->containerObjects)[(unsigned long long)i];  // src: GUESS (medium)
            if (entry) {
                Struct_1403c6330_node* node = entry->boundObject;  // src: GUESS (medium)
                if (*((char*)((Struct_1403c6330_node_2*)node)->formType) == 0x29 && (node->flags & 0x20) != 0) {
                    if (!BSUtilities_GetObjectByName((NiAVObject*)target, ((Struct_1403c6330_node_2*)node)->nodeName, true)) {
                        unsigned count = this->numContainerObjects;  // src: GUESS (medium)
                        unsigned j = i;  // src: GUESS (medium)
                        if (i < count - 1) {
                            // shift the remaining entries down by one
                            do {
                                unsigned next = j + 1;  // src: GUESS (high)
                                ((unsigned long long*)this->containerObjects)[(unsigned long long)j] =
                                    ((unsigned long long*)this->containerObjects)[(unsigned long long)next];
                                count = this->numContainerObjects;
                                j = next;
                            } while (j < count - 1);
                        }
                        this->numContainerObjects = count - 1;
                    }
                }
            }
        }
        this->bodyTintColorG = 1;
    }
}

// sub_1403c6630  name: TESNPC::GetObjectVoiceType  // src: COMMONLIB (vtable slot 0x49: BGSVoiceType* GetObjectVoiceType() const override)
// sub_1403c6630: conditional vtable call on the global object, then cached/indexed lookup on self.
long long TESNPC::GetObjectVoiceType_1403c6630() {
    SKD_FN(1403c6630);
    char* objectRef = (char*)(g_pPlayer)->data.objectReference;  // src: GUESS (low)
    if ((char*)this == objectRef) {
        int variant = ::TESActorBase_GetSex(this);  // src: GUESS (low) (result only used as a branch flag)
        char* vtblRaw = *(char**)objectRef;  // src: GUESS (low)
        int voiceIndex;  // src: GUESS (medium) (index passed to sub_140154440)
        if (variant) {
            voiceIndex = 0x10;
            if (((char*)(g_pPlayer))[0xbea] & 0x40)
                voiceIndex = 0x11;
        } else if (((char*)(g_pPlayer))[0xbea] & 0x40) {
            voiceIndex = 0xf;
        } else {
            voiceIndex = 0xe;
        }
        TESForm* voiceForm = BGSDefaultObjectManager_GetDefaultObject(voiceIndex);  // src: GUESS (medium) (voice form for the index)
        // Raw slot at +0x240 (index 0x48); the header comment says 0x49, so the offset is kept as-is.
        ((void (*)(char*, void*))((const TESBoundObject_vtbl*)vtblRaw)->SetObjectVoiceType)(objectRef, voiceForm);
    }
    long long cachedVoice = (long long)this->voiceType;  // src: GUESS (medium) (cached voice type pointer)
    if (!cachedVoice) {
        char* raceRef = (char*)this->race;  // src: GUESS (medium) (race of this NPC)
        if (raceRef)
            return (&((Struct_1403c6630_raceRef*)raceRef)->voiceTypes)[(int)::TESActorBase_GetSex(this)];
        else
            return 0;
    }
    return cachedVoice;  // src: GUESS (low)
}

// sub_1403c71f0  name: TESNPC::GetActorValue  // src: COMMONLIB (vtable slot 0x1: float GetActorValue(ActorValue a_akValue) const override)
// sub_1403c71f0: actor value base/race float lookup by index
float TESNPC::GetActorValue_1403c71f0(int avIndex /* src: GUESS (high) */) {
    SKD_FN(1403c71f0);
    TESNPC* whole = (TESNPC*)((char*)this - 0xE8);  // `this` is the ActorValueOwner part
    Struct_1403c71f0_self* self /* src: GUESS (medium) */ = (Struct_1403c71f0_self*)this;
    ptrdiff_t idx = avIndex;
    TESObject* base = (TESObject*)((char*)self - 0xE8);  // src: GUESS (medium) -- owning object is 0xE8 before self
    bool flag = base->IsAutoCalc();

    float value;  // src: GUESS (high) -- returned actor value
    if ((uint32_t)(idx - 6) <= 0x11) {
        value = ((Struct_1403c71f0_self_b*)((char*)self + idx))->skillValues;
        if (!flag) {
            value += (float)((Struct_1403c71f0_self_b*)((char*)self + idx))->skillOffsets;
        }
    } else {
        switch ((int)idx) {
        case 24:
            if (flag) {
                value = (float)(int16_t)self->health;
            } else {
                Struct_1403c71f0_p* p = (Struct_1403c71f0_p*)(*(char**)&whole->race);
                float v = p ? p->startingHealth : 0.0f;
                value = TESActorBase_GetActorValue((char*)self, idx) + v;  // src: GUESS (low)
            }
            break;
        case 26:
            if (flag) {
                value = (float)(int16_t)self->stamina;
            } else {
                Struct_1403c71f0_p* p = (Struct_1403c71f0_p*)(*(char**)&whole->race);
                float v = p ? p->startingStamina : 0.0f;
                value = TESActorBase_GetActorValue((char*)self, idx) + v;  // src: GUESS (low)
            }
            break;
        case 25:
            if (flag) {
                value = (float)(int16_t)self->magicka;
            } else {
                Struct_1403c71f0_p* p = (Struct_1403c71f0_p*)(*(char**)&whole->race);
                float v = p ? p->startingMagicka : 0.0f;
                value = TESActorBase_GetActorValue((char*)self, idx) + v;  // src: GUESS (low)
            }
            break;
        case 32: {
            Struct_1403c71f0_p* p = (Struct_1403c71f0_p*)(*(char**)&whole->race);
            value = p ? p->unk118 : 0.0f;
            break;
        }
        case 36: {
            Struct_1403c71f0_p* p = (Struct_1403c71f0_p*)(*(char**)&whole->race);
            value = p ? p->unk11C : 0.0f;
            break;
        }
        case 37: {
            Struct_1403c71f0_p* p = self->voiceData;
            value = p ? (float)p->voicePoints : (float)iVoicePointsDefault;
            break;
        }
        default:
            // Retail forwards all other actor values to the TESActorBase getter (aggression, morality, etc.).
            value = TESActorBase_GetActorValue((char*)self, idx);  // src: GUESS (low)
            break;
        }
    }
    return value;  // src: GUESS (low)
}

// sub_1403c74a0  name: TESNPC::GetTextForParsedSubTag  // src: COMMONLIB (vtable slot 0x2e: const char* GetTextForParsedSubTag(const BSFixedString& a_tag) const override)
// sub_1403c74a0: type-tag dispatch on *a2 returning a cached string pointer (or delegating)
char* TESNPC::GetTextForParsedSubTag(long long* tag /* src: GUESS (medium) */, long long arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */) {
    SKD_FN(1403c74a0);
    long long tagType = *tag;  // src: GUESS (medium) (type-tag value read from *tag)
    if (tagType == PronounSubTag) {
        int flag = ::TESActorBase_GetSex(this);  // src: GUESS (medium) (boolean-like selector)
        void* text = sPronounFemale;  // src: GUESS (medium) (cached string pointer)
        if (!flag) text = sPronounMale;
        return (char*)text;
    }
    if (tagType == PronounObjSubTag) {
        int flag = ::TESActorBase_GetSex(this);  // src: GUESS (medium) (boolean-like selector)
        void* text = sPronounObjFemale;  // src: GUESS (medium) (cached string pointer)
        if (!flag) text = sPronounObjMale;
        return (char*)text;
    }
    if (tagType == PronounPosSubTag) {
        int flag = ::TESActorBase_GetSex(this);  // src: GUESS (medium) (boolean-like selector)
        void* text = sPronounPosFemale;  // src: GUESS (medium) (cached string pointer)
        if (!flag) text = sPronounPosMale;
        return (char*)text;
    }
    if (tagType == PronounPosObjSubTag) {
        int flag = ::TESActorBase_GetSex(this);  // src: GUESS (medium) (boolean-like selector)
        void* text = sPronounPosObjFemale;  // src: GUESS (medium) (cached string pointer)
        if (!flag) text = sPronounPosObjMale;
        return (char*)text;
    }
    if (tagType == PronounRefSubTag) {
        int flag = ::TESActorBase_GetSex(this);  // src: GUESS (medium) (boolean-like selector)
        void* text = sPronounRefFemale;  // src: GUESS (medium) (cached string pointer)
        if (!flag) text = sPronounRefMale;
        return (char*)text;
    }
    if (tagType == PronounIntSubTag) {
        int flag = ::TESActorBase_GetSex(this);  // src: GUESS (medium) (boolean-like selector)
        void* text = sPronounIntFemale;  // src: GUESS (medium) (cached string pointer)
        if (!flag) text = sPronounIntMale;
        return (char*)text;
    }
    if (tagType == RaceSubTag) {
        // race name comes from the race form
        return (char*)TESForm_GetFullName(this->race);
    }
    if (tagType == GenderSubTag) {
        int flag = ::TESActorBase_GetSex(this);  // src: GUESS (medium) (boolean-like selector)
        void* text = sGenderFemale;  // src: GUESS (medium) (cached string pointer)
        if (!flag) text = sGenderMale;
        return (char*)text;
    }
    if (tagType == ShortNameSubTag) {
        // short name first; fall back to the full-name component when empty
        char* str = SkipIDTagPrefix((char**)&this->shortName);  // src: GUESS (medium) (string read from shortName)
        if (str && *str) return str;
        TESNPC* fullNameComp = (TESNPC*)&(*(void**)&static_cast<TESFullName&>(*this));  // src: GUESS (medium) (TESFullName component, 0xD8)
        return ((char* (*)(void*))(*(TESNPC_vtbl**)fullNameComp)->ClearData)(fullNameComp);
    }
    return ((char* (*)(char*, long long*, long long, long long))TESForm_GetTextForParsedSubTag)((char*)this, tag, arg3, arg4);
}

// sub_1403c8410  name: TESNPC::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_1403c8410: conditional state teardown/reset on object at a1 using flags in a2.
long long TESNPC::Revert(BGSLoadGameBuffer* loadBuf /* src: GUESS (medium) */) {
    SKD_FN(1403c8410);
    unsigned char resetMask = 0;  // src: GUESS (medium) (bits collected for final teardown calls)
    long long retVal;  // src: GUESS (low) (fallthrough return value)
    TESActorBase_Revert();
    if ((static_cast<BGSLoadFormBuffer*>(loadBuf)->oldChangeFlags >> 25) & 1 && !((static_cast<BGSLoadFormBuffer*>(loadBuf)->changeFlags >> 25) & 1)) {
        TESRace* oldRace = this->originalRace;  // src: GUESS (medium) (race swapped back from original)
        if (oldRace) {
            this->race = oldRace;
            this->originalRace = 0;
            this->SetAlternateHeadPartList(0, 0);
            resetMask = 0x3b;
            BGSAttackDataForm_SetAttackDataMap((char*)&(*(void**)&static_cast<BGSAttackDataForm&>(*this)), this->race->attackDataMap);
        }
    }
    if (this->height == 0.0f)
        this->height = 1.0f;
    retVal = static_cast<BGSLoadFormBuffer*>(loadBuf)->oldChangeFlags >> 0xb;
    if (static_cast<BGSLoadFormBuffer*>(loadBuf)->oldChangeFlags & 0x800) {
        retVal = static_cast<BGSLoadFormBuffer*>(loadBuf)->changeFlags >> 0xb;
        if (!(static_cast<BGSLoadFormBuffer*>(loadBuf)->changeFlags & 0x800)) {
            void* headData = this->headRelatedData;  // src: GUESS (medium) (freed head data block)
            if (headData) {
                operator_delete_sized(headData, 0x10);
                this->headRelatedData = 0;
            }
            void* oldFaceData = this->faceData;  // src: GUESS (medium) (face data block to release)
            resetMask |= 8u;
            if (oldFaceData != (void*)g_TESNPC_data_2) {
                operator_delete_sized(oldFaceData, 0x5c);
                this->faceData = g_TESNPC_data_2;
            }
            this->ClearHeadParts();
        }
    }
    if ((((char*)loadBuf)[0x47] & 1) && !(((char*)loadBuf)[0x43] & 1)) {
        ((TESActorBaseData*)&(*(void**)&static_cast<TESActorBaseData&>(*this)))->SetFlagBit(1, (~*(unsigned char*)&this->actorData.actorBaseFlags) & 1, 1);
        resetMask = 0x3b;
    }
    if (resetMask & 8)
        TESNPC_ClearHead(this);  // face-related cache entry, cleared when the 0x08 bit is set
    if (resetMask)
        return TESActorBase_Reset3DForLoadedActors(this, resetMask);  // known as TESNPC::RefreshPlayerProcessForRef
    return retVal;  // src: GUESS (low)
}

// sub_1403c8570  name: TESNPC::FindInFileFast  // src: COMMONLIB (vtable slot 0xc: bool FindInFileFast(TESFile* a_mod) override)
// sub_1403c8570: validate a2 against self (+0x1e0 flag/offset, +0x14 vs a2+0x290, global byte check)
bool TESNPC::FindInFileFast(TESFile* mod) {
    SKD_FN(1403c8570);
    if (mod == nullptr) return false;
    if ((int)this->fileOffset == 0) return false;
    if (!mod->OpenTES(0, 0)) return false;
    if (!mod->Seek(this->fileOffset)) return false;
    if ((unsigned int)mod->GetTESForm() != (unsigned int)g_TESNPC_FindInFileFast_flag) return false;
    return mod->currentform.formID == (int)this->formID;
}

// sub_1403c8c00  name: TESNPC::HasOverlays  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1403c8c00: membership predicate: when self->+0x14 == 7 and the global owner is set, look the owner's key up in the global hash and compare; else compare self->+0x1e8 with self->+0x158.
bool TESNPC::HasOverlays() {
    SKD_FN(1403c8c00);
    if ((int)this->formID == 7 && g_pPlayer != 0) {
        unsigned long long val = 0;  // src: GUESS (medium) (hash lookup result, 0 if not found)
        unsigned long long key = Actor_GetActorBase((char*)g_pPlayer);  // src: GUESS (medium) (hash key of owner)
        unsigned int hash;  // src: GUESS (medium) (hash of key from sub_140ce25f0)
        BSCRC32_CRC_8Bytes(&hash, key);  // CRC32Calculator::SizeOf64: hashes the key into 'hash'
        if (g_TESNPC_ptr_2 != 0) {
            unsigned long long idx = hash & (g_TESNPC_int - 1u);  // src: GUESS (medium) (bucket index)
            Struct_1403c8c00_entry* entry = &((Struct_1403c8c00_entry*)g_TESNPC_ptr_2)[idx];  // src: GUESS (medium) (hash bucket node)
            if (entry->next != 0) {
                while (entry->actorBase != key) {
                    entry = entry->next;
                    if ((void*)entry == g_TESNPC_ptr)
                        goto done;
                }
                val = entry->unk08;
            }
        }
    done:
        TESRace* candRace = g_pPlayer->charGenRace;  // src: GUESS (low) (owner field, compared against race)
        return candRace != 0 && candRace != (void*)this->race && val != 0;
    } else {
        TESRace* originalRace = this->originalRace;
        return originalRace != 0 && originalRace != this->race;
    }
}

// sub_1403c8d00  name: TESNPC::GetBaseOverlays  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1403c8d00 -- global hash-map lookup (buckets stride 24 at DAT_14209c8e0, mask DAT_14209c8c4-1, chain
// sentinel DAT_14209c8d0): returns the first qword of the mapped record when its +0x10 count is non-zero.
long long TESNPC::GetBaseOverlays() {
    SKD_FN(1403c8d00);
    if (this != nullptr) {
        unsigned hashOut[8];  // src: GUESS (medium) hash output buffer filled by CRC32Calculator::SizeOf64
        BSCRC32_CRC_8Bytes(hashOut, (long long)this);
        if (g_TESNPC_ptr_2 != nullptr) {
            u64 bucket = ((g_TESNPC_int)-1u) & (unsigned long long)hashOut[0];  // src: GUESS (medium) bucket index from masked hash [retyped bucket -> u64: GUESS (confidence: low), read off the code]
            Struct_1403c8d00_node* node = (Struct_1403c8d00_node*)(((char*)g_TESNPC_ptr_2) + bucket * 0x18);  // src: GUESS (medium) first entry in the bucket chain
            if (*(long long*)(((char*)g_TESNPC_ptr_2) + 0x10 + bucket * 0x18) != 0) {
                do {
                    if (node->key == (long long)this) {
                        Struct_1403c8d00_record* record = (Struct_1403c8d00_record*)node->overlayData;  // src: GUESS (medium) mapped record pointer
                        if (record == 0) return 0;
                        if (record->overlayCount == 0) return 0;  // count at +0x10 must be non-zero
                        return record->overlays;  // src: GUESS (low)
                    }
                    node = node->next;  // next chain entry
                } while ((long long*)node != (long long*)(*(char**)&g_TESNPC_ptr));
            }
        }
    }
    return 0;
}

// sub_1403c8d90  name: TESNPC::GetNumBaseOverlays  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1403c8d90 -- hash-table lookup of key -> entry; returns entry->+0x10 or 0
unsigned TESNPC::GetNumBaseOverlays() {
    SKD_FN(1403c8d90);
    unsigned hash;  // src: GUESS (medium) hash of key, filled by sub_140ce25f0
    if (this != nullptr) {
        BSCRC32_CRC_8Bytes(&hash, (long long)this);
        if (g_TESNPC_ptr_2 != nullptr) {
            unsigned long long bucket = ((g_TESNPC_int)-1u) & hash;  // src: GUESS (medium) bucket index
            Struct_1403c8d00_node* node = (Struct_1403c8d00_node*)&((Struct_1403c8d90_g_TESNPC_ptr_2_el*)g_TESNPC_ptr_2)[bucket];  // src: GUESS (medium) chain node
            if (((Struct_1403c8d90_g_TESNPC_ptr_2_el*)g_TESNPC_ptr_2)[bucket].next != 0) {
                do {
                    if (node->key == (long long)this) {
                        if (node->overlayData == 0) return 0;
                        return ((Struct_1403c8d90_unk08*)node->overlayData)->overlayCount;
                    }
                    node = node->next;
                } while ((char*)node != PTR_DAT_14209c8d0);
            }
        }
    }
    return 0;
}

// sub_1403cbca0  name: TESNPC::~TESNPC  // src: COMMONLIB (vtable slot 0x0: ~TESNPC() override)
// TESNPC destructor (sub_1403cbca0): reinstall vtables, clear base data, unlink from global list, tear down members.
TESNPC* TESNPC::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1403cbca0);
    NPCItemListNode* lastNode;  // src: GUESS (low)
    Struct_1403cbca0_node* node;  // src: GUESS (medium)
    long long* prevNode;  // src: GUESS (medium)
    NPCItemListNode* freed;  // src: GUESS (low)
    // Install this class's vtables for every embedded base before teardown calls run.
    (*(void**)this) = TESNPC_vftable;
    (*(void**)&static_cast<TESActorBaseData&>(*this)) = TESNPC_vftable_TESActorBaseData;
    (*(void**)&static_cast<TESContainer&>(*this)) = TESNPC_vftable_TESContainer;
    (*(void**)&static_cast<TESSpellList&>(*this)) = TESNPC_vftable_TESSpellList;
    (*(void**)&static_cast<TESAIForm&>(*this)) = TESNPC_vftable_TESAIForm;
    (*(void**)&static_cast<TESFullName&>(*this)) = TESNPC_vftable_TESFullName;
    (*(void**)&static_cast<ActorValueOwner&>(*this)) = TESNPC_vftable_ActorValueOwner;
    (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = TESNPC_vftable_BGSDestructibleObjectForm;
    (*(void**)&static_cast<BGSSkinForm&>(*this)) = TESNPC_vftable_BGSSkinForm;
    (*(void**)&static_cast<BGSKeywordForm&>(*this)) = TESNPC_vftable_BGSKeywordForm;
    (*(void**)&static_cast<BGSAttackDataForm&>(*this)) = TESNPC_vftable_BGSAttackDataForm;
    (*(void**)&static_cast<BGSPerkRankArray&>(*this)) = TESNPC_vftable_BGSPerkRankArray;
    (*(void**)&static_cast<TESRaceForm&>(*this)) = TESNPC_vftable_TESRaceForm;
    (*(void**)&static_cast<BGSOverridePackCollection&>(*this)) = TESNPC_vftable_BGSOverridePackCollection;
    (*(void**)&static_cast<BSTEventSink&>(*this)) = TESNPC_vftable_BSTEventSink;
    this->TESNPC::ClearData();
    // Flagged forms are kept in a global intrusive list; unlink this NPC and free its node.
    if ((this->actorData.actorBaseFlags & 4) != 0) {
        lastNode = (NPCItemListNode*)(*(long long*)&g_TESNPC_pNPCItemListNode);
        if (g_TESNPC_pNPCItemListNode || g_TESNPC_data_3) {
            node = (Struct_1403cbca0_node*)&(*(long long*)&g_TESNPC_data_3);
            prevNode = &(*(long long*)&g_TESNPC_data_3);
            while (node->npc != (long long)this) {
                prevNode = (long long*)node;
                node = (Struct_1403cbca0_node*)node->next;
                if (!node)
                    goto LABEL_14;
            }
            if ((long long*)node == &(*(long long*)&g_TESNPC_data_3)) {
                if (!g_TESNPC_pNPCItemListNode) {
                    g_TESNPC_data_3 = nullptr;
                    goto LABEL_14;
                }
                (*(long long*)&g_TESNPC_pNPCItemListNode) = (long long)lastNode->next;
                (*(long long*)&g_TESNPC_data_3) = (long long)lastNode->item;
                lastNode->next = 0;
                BSSimpleList_Clear_cd740(lastNode, 0, 0);
                freed = lastNode;
            } else {
                ((Struct_1403cbca0_prevNode*)prevNode)->next = node->next;
                node->next = 0;
                BSSimpleList_Clear_cd740(node, 0, 0);
                freed = (NPCItemListNode*)node;
            }
            operator_delete_sized(freed, 0x10);
        }
    }
LABEL_14:
    // Drop the event sink registration, then release the short name string.
    if (UI_pInstance)
        ::BSTEventSource_UnregisterSink((char*)(*(void**)&UI_pInstance) + 8, &(*(void**)&static_cast<BSTEventSink&>(*this)));
    BSFixedString_Release(&this->shortName);
    (*(void**)&static_cast<BSTEventSink&>(*this)) = BSTEventSink_MenuOpenCloseEvent_vftable;
    BaseFormComponent_dtor_daab0(&(*(void**)&static_cast<BGSOverridePackCollection&>(*this)));
    (*(void**)&static_cast<TESRaceForm&>(*this)) = BaseFormComponent_vftable;
    TESActorBase_dtor_cb6e0(this);
    // Deleting-destructor variant: free the object itself (0x268 bytes).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x268);
    return this;
}

// sub_1403cc200  name: NPCAutoCalc::DistributePoints  // src: LE_MAP (?DistributePoints@NPCAutoCalc@@YAXPAVTESNPC@@HAAVAVWeightPairList@1@IHH@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 7.9)
// sub_1403cc200 -- distribute `p2 * p6` points over the linked list of {type, weight, .., next@+0x10} nodes: each node
// gets weight * floor(total / p5) points added to its counter (bytes at self+0x190+(type-6) for types 6..0x17, words at
// +0x1b4/+0x1b6/+0x1b8 for 0x18..0x1a); overflow past the cap (DAT_14209ca2c) is redistributed over the nodes that are
// not capped (cap checked through the object at +0xe8, vfunc +8), and the remainder is handed out one point at a time.
void TESNPC::DistributePoints(int points /* src: GUESS (medium) */, Opaque_1403cc200_list__p* list__p, int numSlots /* src: GUESS (medium) */, int totalWeight /* src: GUESS (medium) */, int scale /* src: GUESS (low) */) {
    SKD_FN(1403cc200);
    Node** list /* src: GUESS (medium) */ = (Node**)list__p;
    int cap = g_TESNPC_AutoCalcSkillsAttributes_int;  // src: GUESS (medium)
    int total = points * scale;  // src: GUESS (medium)
    if (0 < total && 0 < totalWeight) {
        __m128 q = _mm_div_ss(_mm_cvtsi32_ss(_mm_setzero_ps(), total), _mm_cvtsi32_ss(_mm_setzero_ps(), totalWeight));  // src: GUESS (low)
        int t = _mm_cvttss_si32(q);  // src: GUESS (low)
        if (t != (int)0x80000000 && _mm_cvtss_f32(_mm_cvtsi32_ss(_mm_setzero_ps(), t)) != _mm_cvtss_f32(q)) {
            int sign = _mm_movemask_ps(_mm_unpacklo_ps(q, q)) & 1;  // src: GUESS (low)
            q = _mm_cvtsi32_ss(_mm_setzero_ps(), t - sign);
        }
        int perUnit = _mm_cvttss_si32(q);  // src: GUESS (medium)
        int carry = 0;  // src: GUESS (medium)
        int capped = 0;  // src: GUESS (medium)
        int remainder = total - perUnit * totalWeight;  // src: GUESS (medium)
        Node* n = *list;  // src: GUESS (medium)
        if (n != 0) {
            do {
                bool reached;  // src: GUESS (high)
                int amt = n->weight * perUnit;  // src: GUESS (medium)
                carry += bump(this, n->type, amt, cap, &reached);
                if (reached) capped++;
                n = n->next;
            } while (n != 0);
            if (capped != 0 && 0 < carry) {
                bool again = true;  // src: GUESS (medium)
                do {
                    if (numSlots == capped || !again) break;
                    unsigned share = (unsigned)carry / (unsigned)(numSlots - capped);  // src: GUESS (medium)
                    again = false;
                    if ((int)share != 0) {
                        for (n = *list; n != 0; n = n->next) {
                            if (0 < n->weight) {
                                float v = ((ActorValueOwner*)&(*(void**)&static_cast<ActorValueOwner&>(*this)))->GetActorValue(n->type);  // src: GUESS (medium)
                                cap = g_TESNPC_AutoCalcSkillsAttributes_int;
                                if (v < (float)cap) {
                                    bool reached;  // src: GUESS (high)
                                    int ov = bump(this, n->type, share, cap, &reached);  // src: GUESS (medium)
                                    carry = carry + (ov - (int)share);
                                    again = true;
                                    if (reached) capped++;
                                }
                            }
                        }
                    }
                } while (0 < carry);
            }
        }
        int left = carry + remainder;  // src: GUESS (medium)
        if (carry < 1) left = remainder;
        bool done = false;  // src: GUESS (medium)
        while (0 < left && !done) {
            n = *list;
            done = true;
            while (n != 0 && left != 0) {
                if (0 < n->weight) {
                    bool reached;  // src: GUESS (high)
                    int ov = bump(this, n->type, 1, cap, &reached);  // src: GUESS (medium)
                    n->weight = n->weight - 1;
                    left = left - 1 + ov;
                    done = false;
                }
                n = n->next;
            }
        }
    }
}
