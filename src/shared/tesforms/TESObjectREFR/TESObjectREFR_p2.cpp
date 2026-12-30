// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/hkpMotion.h"
#include "ref_release.h"
#include "types/IMovementQueryPathFollowing.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/_nested.h"
#include "types/ahkpWorld.h"
#include "types/TESObjectLIGH.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BaseExtraList.h"
#include "types/MemoryManager.h"
#include "types/Struct_1402da3d0.h"
#include "types/Character.h"
#include "types/Struct_140ef51b0.h"
#include "types/Struct_140802310.h"
#include "types/Struct_140468a20.h"
#include "types/Struct_14024b340.h"
#include "types/TESDataHandler.h"
#include "types/TESCombatStyle.h"
#include "types/TESAmmo.h"
#include "types/REFR_LOCK.h"
#include "types/ProcessLists.h"
#include "types/Projectile.h"
#include "types/Hazard.h"
#include "types/CombatPath.h"
#include "types/NiObject.h"
#include "types/MagicItem.h"
#include "types/bhkSerializable.h"
#include "types/LOADED_REF_DATA.h"
#include "types/CombatTargetLocation.h"
#include "types/BGSExplosion.h"
#include "types/DialogueSoundQueueNode.h"
#include "types/Struct_14068ddc0.h"
#include "types/Struct_1402e6e50.h"
#include "types/TESTopic.h"
#include "types/NiCollisionObject.h"
#include "types/FORM_GROUP.h"
#include "types/SkyrimVM.h"
#include "types/DialogueItem.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_scope_field64.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/TESTopicInfo.h"
#include "types/NiAVObject.h"
#include "types/MenuTopicManager.h"
#include <windows.h>
#include "types/TESBoundObject.h"
#include "types/TESObjectWEAP.h"
#include "types/_enums.h"
#include "types/NiObjectNET.h"
#include <stdint.h>
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/TESObjectCELL.h"
#include "types/BGSEncounterZone.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include "types/TESIdleForm.h"
#include "types/TESLevItem.h"
#include "types/BGSPackageDataObjectList.h"
#include <stddef.h>
#include "types/InventoryChanges.h"
#include "types/ActorMover.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/bhkAttachmentCollisionObject.h"
#include "types/NiNode.h"
#include "types/bhkNiCollisionObject.h"
#include <math.h>
#include <xmmintrin.h>
#include "types/bhkRefObject.h"
#include "types/BSFadeNode.h"
#include <new>
#include "types/TESWorldSpace.h"
#include "types/NiRefObject.h"
#include "types/BGSScene.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/CombatUtilities.h"
#include "types/ExtraDataList.h"
#include "types/TESPackage.h"
#include "types/EffectSetting.h"

namespace {
// Struct_14086aca0_form_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14086aca0_form_h {
    unsigned char _pad_0[0x68];
    unsigned char variations[0x8];  // 68  src: GUESS (medium)
};
}

namespace {
// Struct_TESNPC_faceNPC: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TESNPC_faceNPC {
    unsigned char _pad_0[0xC0];
    signed char unkC0;  // C0
};
}

namespace {
// Struct_1406c7e50_bipedData_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406c7e50_bipedData_el {
    unsigned char _pad_0[0x30];
    char* partNode;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x40];        // 38
};
}

namespace {
// Struct_14086aca0_form_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14086aca0_form_el {
    char* spell;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_140a56910_refHolder: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a56910_refHolder {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401e6260_IsUsable_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401e6260_IsUsable_base {
    unsigned char _pad_0[0x110];
    unsigned char unk110;  // 110
};
static_assert(sizeof(Struct_1401e6260_IsUsable_base) == 0x111, "Struct_1401e6260_IsUsable_base layout");
}

namespace {
// Struct_1402f3830_owner: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402f3830_owner {
    unsigned char _pad_0[0x38];
    unsigned int actorBaseFlags;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x7D];
    signed char containerFlags;  // B9  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f3830_owner) == 0xBC, "Struct_1402f3830_owner layout");
}

namespace {
// Struct_1402e6af0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e6af0_node {
    unsigned char _pad_0[0x20];
    unsigned char outputModel[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e6af0_node) == 0x28, "Struct_1402e6af0_node layout");
}

namespace {
// Struct_140802310_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140802310_body {
    unsigned char _pad_0[0x150];
    unsigned char unk150[0x8];  // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140802310_body) == 0x158, "Struct_140802310_body layout");
}

namespace {
// Struct_1408ed620_controller: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ed620_controller {
    unsigned char _pad_0[0x48];
    unsigned char goal[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ed620_controller) == 0x50, "Struct_1408ed620_controller layout");
}

namespace {
// Struct_140a56910_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a56910_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a56910_refObj) == 0x10, "Struct_140a56910_refObj layout");
}

namespace {
// Struct_1402df750_outRecord: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402df750_outRecord {
    unsigned char _pad_0[0xC];
    unsigned char groupType[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402df750_outRecord) == 0x10, "Struct_1402df750_outRecord layout");
}

namespace {
// Struct_1402e02d0_DAT_1431df408: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e02d0_DAT_1431df408 {
    unsigned char _pad_0[0x38];
    void* lastSelectedDialogue;  // 38  src: GUESS (low) (field of MenuTopicManager)
    unsigned char _pad_40[0x28];
    int speaker;  // 68  src: GUESS (low) (field of MenuTopicManager)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1402e02d0_DAT_1431df408) == 0x70, "Struct_1402e02d0_DAT_1431df408 layout");
}

namespace {
// Struct_1402e8520_baseObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e8520_baseObj {
    unsigned char _pad_0[0x30];
    unsigned char containerForm[0x58];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char npcContainer[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e8520_baseObj) == 0x90, "Struct_1402e8520_baseObj layout");
}

namespace {
// Struct_140301360_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140301360_p {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140301360_p) == 0x78, "Struct_140301360_p layout");
}

namespace {
// Struct_1407d9f90_eventData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407d9f90_eventData {
    unsigned char _pad_0[0x18];
    int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407d9f90_eventData) == 0x1C, "Struct_1407d9f90_eventData layout");
}

namespace {
// Struct_140801650_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140801650_this {
    unsigned char _pad_0[0xF8];
    long long unkF8;                    // F8
    int unk100;                         // 100
    unsigned char _pad_104[0x4];
};
static_assert(sizeof(Struct_140801650_this) == 0x108, "Struct_140801650_this layout");
}

namespace {
// Struct_140802310_entity: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140802310_entity {
    unsigned char _pad_0[0x160];
    unsigned char unk160;  // 160
};
static_assert(sizeof(Struct_140802310_entity) == 0x161, "Struct_140802310_entity layout");
}

namespace {
// Struct_140802310_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140802310_objectReference {
    unsigned char _pad_0[0xC8];
    float unkC8;  // C8
};
static_assert(sizeof(Struct_140802310_objectReference) == 0xCC, "Struct_140802310_objectReference layout");
}

namespace {
// Struct_14085ca40_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085ca40_DAT_143254a78 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_14085ca40_DAT_143254a78) == 0x40, "Struct_14085ca40_DAT_143254a78 layout");
}

namespace {
// Struct_140866600_charA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140866600_charA {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x8];  // C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140866600_charA) == 0xC8, "Struct_140866600_charA layout");
}

namespace {
// Struct_14086aca0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086aca0_form {
    unsigned char _pad_0[0x90];
    char* childForm;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0xD8];
    float speedFactor;  // 170  src: GUESS (low)
    unsigned char _pad_174[0x4];
};
static_assert(sizeof(Struct_14086aca0_form) == 0x178, "Struct_14086aca0_form layout");
}

namespace {
// Struct_1408ed620_vec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ed620_vec {
    unsigned char _pad_0[0x4];
    float posY;                        // 04  src: GUESS (low)
    float posZ;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1408ed620_vec) == 0x18, "Struct_1408ed620_vec layout");
}

namespace {
// Struct_140a56710_vmVtable_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a56710_vmVtable_2 {
    unsigned char _pad_0[0x158];
    unsigned char unk158[0x8];  // 158  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a56710_vmVtable_2) == 0x160, "Struct_140a56710_vmVtable_2 layout");
}

namespace {
// Struct_1402e8520_countData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e8520_countData {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (low)
    unsigned int entryCount;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402e8520_countData) == 0x18, "Struct_1402e8520_countData layout");
}

namespace {
// Struct_1406c7e50_helper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c7e50_helper {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of bhkAttachmentCollisionObject)
    int heirGain;                          // 28  src: GUESS (low) (field of bhkAttachmentCollisionObject)
};
static_assert(sizeof(Struct_1406c7e50_helper) == 0x2C, "Struct_1406c7e50_helper layout");
}

namespace {
// Struct_1408ed500_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ed500_record {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    long long unk38;  // 38
    unsigned char _pad_40[0x8];
    float posX;                        // 48  src: GUESS (low)
    float posY;                        // 4C  src: GUESS (low)
    float posZ;                        // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    char* baseRef;                        // 58  src: GUESS (low)
    float maxDist;                        // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1408ed500_record) == 0x68, "Struct_1408ed500_record layout");
}

namespace {
// Struct_1408ed620_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ed620_request {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    unsigned long long unk38;  // 38
    unsigned char _pad_40[0x8];
    float posX;                        // 48  src: GUESS (low)
    float posY;                        // 4C  src: GUESS (low)
    float posZ;                        // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    unsigned long long unk58;           // 58
    float unk60;                        // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1408ed620_request) == 0x68, "Struct_1408ed620_request layout");
}

namespace {
// Struct_140a564c0_believedContainer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a564c0_believedContainer {
    unsigned char _pad_0[0x14];
    int believedFormID;  // 14  src: GUESS (low)
    unsigned char _pad_18[0x8];
    char* handleRef;                        // 20  src: GUESS (medium)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a564c0_believedContainer) == 0x30, "Struct_140a564c0_believedContainer layout");
}
struct BGSSaveLoadGame;
struct Pathing;
struct TES;

// Opaque_1403b92f0_auxBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b92f0_auxBuf;

// Opaque_1407d9f90_ctx1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407d9f90_ctx1;

// Opaque_1408ed620_dest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ed620_dest;

// Opaque_1402e02d0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e02d0_a4;

// Opaque_1402f2d70_enableParent: an object the code only passes on; src: SHAPE (class not known)

// Opaque_140468a20_condition: an object the code only passes on; src: SHAPE (class not known)

// Opaque_14068be20_lookup: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14068be20_lookup;

// Opaque_1408ed500_initA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ed500_initA;

// Opaque_1408ed500_initB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ed500_initB;

// Opaque_1408ed500_initC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ed500_initC;

// Opaque_140a56710_eventArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a56710_eventArg;

// Opaque_140a56910_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a56910_arg;

// Opaque_140a5d370_v15: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5d370_v15;

namespace {
// Struct_1402e6af0_descriptor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e6af0_descriptor {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1402e6af0_descriptor) == 0x18, "Struct_1402e6af0_descriptor layout");
}

namespace {
// Struct_1407dd840_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dd840_candidate {
    unsigned char _pad_0[0x218];
    unsigned int unk218;  // 218
    unsigned char _pad_21C[0x4];
};
static_assert(sizeof(Struct_1407dd840_candidate) == 0x220, "Struct_1407dd840_candidate layout");
}

namespace {
// Struct_140802310_hitNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140802310_hitNode {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140802310_hitNode) == 0x20, "Struct_140802310_hitNode layout");
}

namespace {
// Struct_1408669a0_lhsRes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408669a0_lhsRes {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
};
static_assert(sizeof(Struct_1408669a0_lhsRes) == 0x8, "Struct_1408669a0_lhsRes layout");
}

namespace {
// Struct_140869190_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140869190_holder {
    void* handler;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140869190_holder) == 0x8, "Struct_140869190_holder layout");
}

namespace {
// Struct_1408f1ef0_tlsBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f1ef0_tlsBase {
    unsigned char _pad_0[0x2A08];
    unsigned int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408f1ef0_tlsBase) == 0x2A10, "Struct_1408f1ef0_tlsBase layout");
}

namespace {
// Struct_1402f1b80_marker: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f1b80_marker {
    unsigned char _pad_0[0x18];
    float offsetX;                        // 18  src: GUESS (medium)
    float offsetY;                        // 1C  src: GUESS (medium)
    float offsetZ;                        // 20  src: GUESS (medium)
    unsigned short heading;               // 24  src: GUESS (medium)
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_1402f1b80_marker) == 0x28, "Struct_1402f1b80_marker layout");
}

namespace {
// Struct_14086aca0_proj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086aca0_proj {
    unsigned char _pad_0[0x80];
    unsigned int flags;                 // 80  src: GUESS (low)
    float divisor;                        // 84  src: GUESS (low)
    float projSpeed;                        // 88  src: GUESS (low)
    float scale;                        // 8C  src: GUESS (low)
    unsigned char _pad_90[0x20];
    void* extraChild;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_14086aca0_proj) == 0xB8, "Struct_14086aca0_proj layout");
}

namespace {
// Struct_140a56910_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a56910_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned int latentHandle;                 // 0C  src: GUESS (medium)
    unsigned int appTimer;                 // 10  src: GUESS (low)
    int handleVal;                          // 14  src: GUESS (low)
    unsigned char enableFlags;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
    void* virtualMachine;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a56910_functor) == 0x28, "Struct_140a56910_functor layout");
}

extern "C" void BGSSaveLoadGame_RemoveChanges(void*, TESObjectREFR*);  // 140616ee0
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" bool TESObjectCELL_GetPersistentCell(void* o);  // 1402bb140
extern "C" int TESObjectCELL_GetGroupSubBlockKey(void* o);  // 1402b96b0
extern "C" char DAT_142078250[];
extern "C" char* ExtraDataList_GetExtraDataByType(void* q);  // 1401692e0
extern "C" char* DAT_1431df408;
extern "C" void* DAT_1421a05b0;
extern "C" char DAT_143275608[];
extern "C" char DAT_1420a9f80[];
extern "C" char DAT_14219e55c[];
extern "C" char DAT_141b58020[];
extern "C" void MenuTopicManager_SpeakerShutMenu(void* mgr, void* self, int flag);  // 1405f0ad0
extern "C" void MenuTopicManager_AdvanceCurrentResponse(void* mgr, int flag);  // 1405efdf0
extern "C" void SubtitleManager_HideSubtitle(void* a, void* b);  // 140984080
extern "C" void* ExtraSayToTopicInfo_GetTopic(void* x);  // 140186f90
struct BSScript__Internal__VirtualMachine;
struct BaseExtraList;
struct PlayerCharacter;
extern "C" void* DialogueItem_GetCurrentResponse(void* a);  // 1405ec790
struct ExtraDataList;
extern "C" void ExtraDataList_RemoveSayToInfoExtra(void* a);  // 14016edb0
extern "C" void* sub_14016e0c0(BaseExtraList* self);
extern "C" void DialogueItem_RunResult(void* a, int b, unsigned);  // 1405ec7b0
extern "C" void BGSScene_SetCurrentActionComplete(void* a, void* b, int c);  // 1403a8980
extern "C" void MenuTopicManager_SetLastSpeaker(char* self, char* src);  // 1405f09d0
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" int BSSoundHandle_GetDuration(void* o);  // 140cc9990
extern "C" bool BSSoundHandle_IsValid(void* o);  // 140cc9730
extern "C" void* MenuTopic_GetCurrentResponse(void* a);  // 1405edf10
extern "C" void SubtitleManager_ShowSubtitle(void* a, void* b, const char* name, int c);  // 140983e80
extern "C" void TESObjectREFR_VoiceSoundFunction(TESObjectREFR* p, void* rec, long long, long long, long long c);  // 1402dfef0
extern "C" char DAT_14369a278[];
struct MemoryManager;
extern "C" char RagDollData_UpdateReferenceFromData(void* a, void* b);  // 14024b620
extern "C" void ExtraDataList_SetRagDollDataFromCopy(ExtraDataList* self, Struct_14024b340* src);  // 140162140
extern "C" void* ExtraDataList_GetRagDollData(void* self);  // 140164e80
extern "C" __declspec(thread) unsigned cellaudit_tls768;
extern "C" __declspec(thread) char* game8_tls5f0;
extern "C" __declspec(thread) char* game8_tls5f8;
namespace {
struct TagScope_1402e6af0 {
    unsigned old;
    explicit TagScope_1402e6af0(unsigned v) {
        old = cellaudit_tls768;
        cellaudit_tls768 = v;
    }
    ~TagScope_1402e6af0() { cellaudit_tls768 = old; }
};
// 12-byte sound handle {id, flag, state}
struct Handle {
    unsigned id;
    char flag;
    int state;
};
}
extern "C" void* BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandleByNumericID(void* mgr, void* h, unsigned id, int fl);  // 140ccb0e0
extern "C" void BSSoundHandle_SetPosition_c99c0(void* h, float x, float y, float z);  // 140cc99c0
extern "C" void BSSoundHandle_SetObjectToFollow(void* h, void* owner);  // 140cc9bb0
extern "C" void BSSoundHandle_Play(void* h);  // 140cc95d0
extern "C" void* BSTHashMap_Find_f2930(TESTopicInfo* p);  // 1403f2930
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int id);  // 140154440
extern "C" char* BSResource_PrepareName(char* buf, unsigned size, const char* a, const char* b);  // 140ecdeb0
extern "C" void BSResource_ID_ctor(void* out, char* s);  // 140ed3e80
extern "C" void BSAudioManager_GetSoundHandleByFile(void* mgr, void* h, void* d, int a, int b, const char* name);  // 140ccb170
extern "C" void BSSoundHandle_CloneState(void* h, int v);  // 140cc9f60
extern "C" void BSSoundHandle_SetOutputModel(void* h, void* p);  // 140cc97e0
extern "C" void DialogueItem_NextResponse(void* p);  // 1405ec770
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char str_141806250[];
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" {
extern char* DAT_1431df300;  // PlayerCharacter singleton
void BipedAnim_AttachBipedWeapon(void*, void*, bool);
void BipedAnim_dtor(void*);
void operator_delete_sized(void* block, unsigned int size);
}
extern "C" __declspec(thread) char* bsa44_tls5f0;
extern "C" __declspec(thread) char* bsa44_tls5f8;
namespace {
struct Biped {
    volatile long rc;
};
static __forceinline void Release(Biped* p) {
    if (_InterlockedExchangeAdd(&p->rc, -1) == 1) {
        BipedAnim_dtor(p);
        operator_delete_sized(p, 0x2778);
    }
}
struct BipedPtr {
    Biped* p;
    __forceinline BipedPtr() : p(0) {}
    __forceinline BipedPtr& operator=(Biped* const& n) {
        Biped* old = p;
        if (n != old) {
            if (n) _InterlockedIncrement(&n->rc);
            p = n;
            if (old) Release(old);
        }
        return *this;
    }
    __forceinline ~BipedPtr() {
        if (p) Release(p);
    }
};
}
extern "C" void ActionInput_dtor_f3900(void* self);  // 1401f3900
extern "C" void* ActionInput_ctor(void* self, unsigned int a2, void* refA, void* a4, void* refB);  // 1401f3a20
extern "C" void* ActionOutput_ctor(void* self);  // 14023fea0
extern "C" void TaskQueueInterface_QueueActorSetPosition(void* a, char* obj, float* v, float f, unsigned char c);  // 140668bd0
extern "C" void Actor_SetHeading_740b0(void* self, float angle);  // 1406740b0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" bool TESActionData_Process(void* a);  // 14078db80
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void NiMatrix3_FromEulerAnglesXYZ(float* out, float angleX, float angleY, float angleZ);  // 140ede280
extern "C" char vtbl_1418058c0[];
extern "C" char vtbl_1418058f8[];
extern "C" float DAT_141b5bdc4;
extern "C" void* DAT_143242650;
extern "C" char DAT_14332e3f8[];
namespace {

struct ActionInput {
    void* vftable;
    char pad[0x20];

    __forceinline ActionInput(unsigned int a2, void* a3, void* a4, void* a5) {
        ActionInput_ctor(this, a2, a3, a4, a5);
    }
    __forceinline ~ActionInput() {
        ActionInput_dtor_f3900(this);
    }
};

struct BSFixedString {
    void* data;
    __forceinline ~BSFixedString() {
        BSFixedString_Release(this);
    }
};

struct BGSActionData : ActionInput {
    BSFixedString s1;
    BSFixedString s2;
    char pad2[0x20];
    int f58;

    __forceinline BGSActionData(unsigned int a2, void* a3, void* a4, void* a5)
        : ActionInput(a2, a3, a4, a5) {
        ActionOutput_ctor(&s1);
        f58 = 0;
    }
    __forceinline ~BGSActionData() {
        vftable = vtbl_1418058c0;
    }
};

struct TESActionData : BGSActionData {
    __forceinline TESActionData(unsigned int a2, void* a3, void* a4, void* a5)
        : BGSActionData(a2, a3, a4, a5) {
        vftable = vtbl_1418058f8;
    }
};

}
extern "C" TES* DAT_1432303b8;
extern "C" ProcessLists* DAT_14219e570;
extern "C" char ExtraDataList_HasExtra(void* list, unsigned type);  // 1402410c0
extern "C" void BGSLocation_SetRefMetaDataFlag(unsigned id, int a, int b);  // 14029b1f0
extern "C" void* ExtraDataList_GetWater(void* list);  // 140174040
extern "C" void sub_1405266e0(void* p, char b);
extern "C" void* sub_140173d00(void* list);
extern "C" void BGSWaterCollisionManager_BGSWaterUpdateI_SetDisabled(void* p, char b);  // 140525010
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* ref, void* a, int b);  // 14017fcd0
extern "C" void* ExtraDataList_GetAshPileRef(void* list, void* tmp);  // 1401672a0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char ExtraDataList_GetExtraFlag(void* list, int x);  // 140172810
extern "C" char sub_140702630(AIProcess* process);
extern "C" void DialogueMenuUtils_CloseMenu();  // 14098e450
extern "C" void MagicTarget_Dispel_d1390(void* p, int x);  // 1405d1390
extern "C" int Actor_GetCurrentProcessType(Actor* actor);  // 140675520
extern "C" void Actor_RemoveFarSkinObject(Actor* actor);  // 140676030
extern "C" int* AIProcess_GetOccupiedFurniture(AIProcess* proc, void* tmp);  // 140725300
extern "C" void AIProcess_dtor(void* proc);  // 1406f00a0
extern "C" void Actor_ForceMovementControllerToNotHigh(void* actor);  // 1406a5360
extern "C" void* TES_GetWorldSpace(void* mgr);  // 1401a2610
extern "C" void* TESWorldSpace_GetTerrainManager(void* p);  // 14030db20
extern "C" void BGSTerrainManager_RegisterReferenceCell(void* p, void* ref);  // 140516740
extern "C" void PlayerCharacter_CheckForQuestTargetUpdate(PlayerCharacter* self, void* target);  // 14074ad20
extern "C" unsigned* TESObjectREFR_GetEnableStateChildList(void* ref);  // 1403033d0
extern "C" char TESObjectREFR_GetEnableStateInverse(void* ref);  // 140302ff0
extern "C" char ExtraDataList_ShouldPopInWhenEnabledByParent(void* list);  // 140165800
extern "C" void BSSimpleList_delete_dc830(void* node, int x);  // 1402dc830
extern "C" void* ExtraDataList_GetDroppedItemList(void* list);  // 140166270
extern "C" char BSSimpleList_IsEmpty(void* node);  // 1402fa300
extern "C" void ExtraDataList_SetItemDropper(char* self, void* v);  // 140166140
extern "C" char TESObjectREFR_AttachSound(TESObjectREFR* ref, unsigned char attach);  // 1402f4cc0
namespace {
template <int off, class R, class... A>
__forceinline R VC(void* o, A... a) {
    return ((R(*)(void*, A...))(*(void***)o)[off / 8])(o, a...);
}
}
extern "C" char TESForm_IsCreated(void*);  // 1401e6010
extern "C" TESForm* ExtraDataList_GetOwner(void* p);  // 140164570
extern "C" void* DAT_1431a5728;
extern "C" unsigned short BGSEncounterZone_GetCalcedZoneLevel(void*);  // 14028f9e0
extern "C" unsigned short Actor_GetLevel(void*);  // 1406797a0
extern "C" unsigned short DAT_1431df438;
extern "C" int DAT_14207bce0;
extern "C" unsigned short DAT_14207bcc8;
extern "C" void* ExtraDataList_GetLock(void* p);  // 140164480
extern "C" void BSPointerHandle_AssignSmartPointer(void* h, void* pptr);  // 140304ae0
extern "C" {
char* BSTArrayBase_ctor(char* self);
void BSTArrayBase_dtor_e0ca0(void* self);
void BSScrapArrayAllocator_Deallocate(void* arr);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);
char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);
void** BSFixedString_ctor_b1040(void** dst, void* const* src);
void BSFixedString_Release(void*);
void AnimationSystemUtils_UtilsClipData_dtor(void*);
char AnimationSystemUtils_GetClipInfoFromEvent_47910(void*, void*, unsigned, void*);
float AnimationSystemUtils_GetAnimationEndTime(void*);
extern "C" long long AnimationSystemUtils_GetAnimationDataAtTime(void*, float, float*, void*);  // 140547cf0
extern char vtbl_1417efb40[];
extern char vtbl_1417e1408[];
}
namespace {

template <unsigned Stride, void (*Dtor)(void*)>
struct ScrapArr {
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    ScrapArr() {
        alloc = 0;
        data = 0;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    ~ScrapArr() {
        char* elem = data;  // src: GUESS (low)
        if (elem) {
            unsigned count = size;  // src: GUESS (low)
            if (count) {
                unsigned long long remaining = count;  // src: GUESS (low)
                do {
                    Dtor(elem);
                    elem += Stride;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct Functor {
    void* vt;
    void* arr;
    ~Functor() { vt = vtbl_1417e1408; }
};

}
namespace {
struct Owner;
}
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" TESForm* ExtraDataList_GetLevCreaOriginalBase(void* self);  // 140169670
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" char ItemChange_GetWorn(char* self);  // 140228d30
extern "C" char* InventoryChanges_GetOwnerContainer(char* a);  // 1402310d0
extern "C" char TESObjectACTI_GetCanInteract(TESForm* self, char* a2);  // 14027a090
extern "C" unsigned int TESObjectREFR_GetFirstFreeMarkerIndex(TESObjectREFR* self, Actor* targetRef, char param_3);  // 1402ff700
extern "C" void ObjectListItem_ctor(void* a);  // 1404511d0
extern "C" char* ObjectListItem_dtor_50da0(char* a);  // 140450da0
extern "C" unsigned int PackageTarget_GetTargType(char* a);  // 1404a5b10
extern "C" TESForm* PackageTarget_GetTargObject(char* a);  // 1404a5b20
extern "C" unsigned int PackageTarget_GetTargObjectType(char* a);  // 1404a5b40
extern "C" bool Actor_CanChildUseObject(Actor* self, TESObjectREFR* refr);  // 1406a03d0
extern "C" char* DAT_1431df300;
extern "C" char vtbl_1418f9168[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
namespace {
struct Functor_1405d59b0 {
    void* vt;
    void* arr;
};
struct ScrapArr_1405d59b0 {
    unsigned long long a0, a1;
    unsigned a2;
    unsigned pad14;  // BSScrapArray: size block at +0x18 (was +0x14)
    unsigned cnt;
    __forceinline ScrapArr_1405d59b0() {
        a0 = 0;
        a1 = 0;
        a2 = 0;
        BSTArrayBase_ctor((char*)&cnt);
        cnt = 0;
        Functor_1405d59b0 f;
        f.vt = vtbl_1417efb40;
        f.arr = this;
        BSTArrayBase_InitialReserve(&cnt, (void***)&f, 0x2a, 8);
        f.vt = vtbl_1417e1408;
    }
    __forceinline ~ScrapArr_1405d59b0() {
        if (a1 != 0) {
            BSScrapArrayAllocator_Deallocate(this);
            cnt = 0;
        }
        BSTArrayBase_dtor_e0ca0(&cnt);
    }
};
static_assert(sizeof(ScrapArr_1405d59b0) == 0x20, "BSScrapArray");
struct Visitor {
    void* vt;
    void* owner;
    void* x;
    ScrapArr_1405d59b0 list;
    __forceinline Visitor(void* o, void* xx) : vt(vtbl_1418f9168), owner(o), x(xx) {}
};
}
extern "C" void* InventoryChanges_GetBestFood(void*);  // 1402398b0
extern "C" void* Actor_GetCurrentActorMover(void*);  // 1406a5540
extern "C" void ActorMover_SetLookAtTarget_90970(ActorMover*, float, float, float, float);  // 140790970
extern "C" float DAT_141b5be1c;
extern "C" float DAT_1420a88b8, DAT_1420a88e8, DAT_1420a88d0;
extern "C" float DAT_1420a8870, DAT_1420a88a0, DAT_1420a8888;
extern "C" float Actor_IsPointDeepUnderWater(TESObjectREFR* self, float threshold, TESObjectCELL* target);  // 140685c30
extern "C" float crt_powf(float, float);  // 1415a98ca
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, void* obj, ...);  // 14038cff0
extern "C" void TaskQueueInterface_QueueActorSetHavokWeapon(void*, void*, bool);  // 140668c80
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR*);  // 1402ebce0
extern "C" void* MemoryManager_Allocate_0b9f0(size_t size);  // 14010b9f0
extern "C" void* sub_14107f900(bhkAttachmentCollisionObject*);
namespace {
struct Rc72 {
    char* p;
    __forceinline Rc72(char* v) : p(v) {
        if (p) _InterlockedIncrement((long*)&((NiRefObject*)p)->_refCount);
    }
    ~Rc72() {
        if (p) {
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)p)->_refCount, -1) == 1) ((NiRefObject*)p)->DeleteThis();  // retail slot 1 (DeleteThis)
        }
    }
};
}
extern "C" unsigned long long Actor_GetCharController(char* a);  // 140675310
extern "C" float Actor_GetHeight(void** self);  // 140685a30
extern "C" void* NiPick_ctor(char* self, unsigned short cap, unsigned short w);  // 140f1f810
extern "C" void NiPick_dtor(char* self);  // 140f1f8d0
extern "C" unsigned long long NiPick_PickObjects(int* self, void* param_2, void* param_3, char resetCount);  // 140f1f920
extern "C" void sub_140f1fb50(char* self, char flag);
extern "C" bool bhkCharacterController_CheckInsideOfObject(unsigned long long a);  // 1410663f0
extern "C" float DAT_14185c194;
extern "C" float DAT_141b5be00;
extern "C" char DAT_14331d828[];
namespace {

struct RefObject {
    void** vftable;
    volatile long refCount;
};

struct HitEntry {
    void* obj;
    char pad08[0x0C];
    float nx;
    float ny;
    float nz;
};

struct RayQuery {
    char pad00[0x10];
    unsigned short flags10;
    unsigned short pad12[3];
    RefObject* ref18;
    char pad20[0x08];
    HitEntry** hits28;
    char pad30[0x19];
    char flag49;
    char pad4A[0x06];

    __forceinline RayQuery() {
        NiPick_ctor(reinterpret_cast<char*>(this), 0, 8);
    }
    __forceinline ~RayQuery() {
        NiPick_dtor(reinterpret_cast<char*>(this));
    }
};

__forceinline bool CheckHitNormalAndType(RayQuery& q /* src: GUESS (high) */, const float* dir /* src: GUESS (high) */) {
    HitEntry* hit = *q.hits28;
    float dot = dir[1] * hit->ny + dir[0] * hit->nx + dir[2] * hit->nz;
    if (dot > 0.0f) {
        void* owner = *reinterpret_cast<void**>(reinterpret_cast<char*>(hit->obj) + 0x30);
        if (!owner) {
            return true;
        }
        typedef void*(__fastcall * GetTypeFn)(void*);
        void* type = ((void* (*)(void*))(*(const NiObject_vtbl**)owner)->GetRTTI)(owner);  // class: GUESS (confidence: medium) (read, not recorded)
        if (type != static_cast<void*>(NiBillboardNode_ms_RTTI)) {
            return true;
        }
    }
    return false;
}

}
struct Obj;
extern "C" void Actor_GetSex(char* a);  // 140675bc0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a0410(void);  // 1417a0410
extern "C" void BSFixedString_Release_On_a0400(void);  // 1417a0400
extern "C" int DAT_143252668;
extern "C" int DAT_143252678;
extern "C" void* DAT_143252660;
extern "C" void* DAT_143252670;
extern "C" char DAT_14193b648[];
extern "C" char DAT_14193b660[];
// TLS-gated one-time init, then guarded dispatch via sub_1407db1c0 into sub_140be75d0 (returns Obj_1407d9f90*).
struct Obj_1407d9f90;
struct ScrapArray;
extern "C" bool Actor_PerformDefaultAction(void* actor, int* id, void* outEvent);  // 1407db1c0
extern "C" Obj_1407d9f90* AnimationFileManagerSingleton_RequestAnimationSet_e75d0(char* self, int id, char* src, int key, void* fn, void* ctx0, void* ctx1, bool limited);  // 140be75d0
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40
extern "C" void sub_140543c10(void* self, char* ptr, void* ev, char* a3, void* out);
extern "C" int DAT_14219e548;
extern "C" void* DAT_14219e540;
extern "C" void* DAT_1431e09f8;
extern "C" void* DAT_1431e0b30;
namespace {
struct Hold {
    char b[8];
    Hold() { BSFixedString_ctor_b1040((void**)b, &PathFollowerStatePlayIdle_LoadGame_static_BSFixedString); }
    ~Hold() { BSFixedString_Release(b); }
};
}
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" void BGSFootIkRaycastInterfaceDB_GetCastResults(void* a, void* b, char* c);  // 14054abe0
extern "C" void* DAT_1431df418;
extern "C" void sub_140669150(void*, void*);
extern "C" void Hazard_KillNow(void*);  // 1407eec00
extern "C" float TESHavokUtilities_ScaleGameplayImpulseForce(float x, bhkRefObject* a2, bool a3);  // 1404047c0
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" bool IsDynamicMotionType(int* a1);  // 14105a590
extern "C" float DAT_1417fde5c;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
namespace {
struct WorldLockGuard {
    char* world;
    int flag;

    __forceinline WorldLockGuard(char* w) : world(w), flag(1) {
        char* lock = (char*)((ahkpWorld*)w)->userData;  // src: GUESS (medium)
        if (lock)
            bhkWorld_LockForWrite(lock);
    }

    __forceinline ~WorldLockGuard() {
        if (flag == 1) {
            char* lock = (char*)((ahkpWorld*)world)->userData;  // src: GUESS (medium)
            if (lock)
                bhkWorld_UnlockForWrite(lock);
        }
    }
};
}
extern "C" float Actor_GetActorWidthOrRefDiameter(void* self);  // 140685970
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" char sub_14085bfa0(void* owner, int id, int* in, float* window);
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, Actor* key);  // 1404d71a0
extern "C" char CombatUtilities_CheckNavmeshLocation(void* tmp, void* pos);  // 140869390
extern "C" char BSPathingLocation_HasNavMeshData(void* tmp);  // 1411b7080
extern "C" void BSPathingLocation_dtor_b6ab0(void* tmp);  // 1411b6ab0
extern "C" long long CombatTargetMap_ReserveTarget(void* owner, int id, int* in, float* window);  // 14085c1a0
extern "C" void* DAT_143254a78;
extern "C" Pathing* DAT_1431df208;
extern "C" float DAT_1420a2380;
extern "C" float DAT_1420a2398;
extern "C" float DAT_1420a23c8;
extern "C" float DAT_1420a23b0;
namespace {
struct Tmp {
    char d[0x68];
    ~Tmp() { BSPathingLocation_dtor_b6ab0(d); }
};
}
static inline float wrap(float a) {
    while (a < 0.0f) a += 6.2831855f;
    while (a > 6.2831855f) a += -6.2831855f;
    return a;
}
extern "C" bool ActorState_DoGetMoveModeBits(void*, int);  // 1406e1530
extern "C" float CombatUtilities_GetAttackerTargetExtents(Actor*, Actor*);  // 1408669a0
extern "C" float DAT_1420a6ab8;
extern "C" float Actor_GetCachedScaledBoundExtent(Actor*);  // 1406859f0
typedef void* (*vfn_t)(void*, void*);
extern "C" float sub_1406874a0(char* a);
extern "C" float ScaleFloatByGlobalFactor(float v);  // 14041f5c0
extern "C" TESObjectWEAP* DAT_1431df2c0;
extern "C" unsigned char Actor_CanLookAtTarget(char* self);  // 1406a6be0
extern "C" float Actor_GetTurningSpeed(char* self);  // 140685cd0
extern "C" char* Actor_QMovementControllerNPC(char* obj /* src: GUESS (low) */);  // 1406a51b0
extern "C" float Actor_GetAimHeading(char* self);  // 1406add10
extern "C" char DAT_143350950[];
namespace {
struct Pk {
    long long a;
    float b;
};
}
// sub_14086a870: virtual +0x430 fills a 2D direction (x,y,pad) from a1; true when the direction is non-degenerate and
// a2 lies behind it, i.e. dot(a2.xy - a1.pos(+0x54,+0x58), dir) < 0.
struct Dir3 {
    float x, y;
    int z;
};
// Predicate: virtual vec query on a1, length^2 > 1e-8 and dot(a2 - a1[0x15..0x16], v) > 0.
struct Vec3Out {
    float x;
    float y;
    int z;
};
extern "C" float DAT_143254bc0;
extern "C" float DAT_1420a1600;
extern "C" float DAT_1420a15d0;
extern "C" float DAT_1420a1f48;
extern "C" float DAT_1420a1f60;
extern "C" float DAT_1420a15e8;
extern "C" float sub_14041fba0(float x);
extern "C" float CombatUtilities_GetWeaponReach(Actor* a1, void* obj);  // 140866b20
extern "C" float BGSExplosion_GetOuterRadius(const BGSExplosion* p);  // 140261290
extern "C" TESForm* MagicItem_GetAVEffect(void* obj);  // 140150aa0
extern "C" int TESShout_GetHighestVariation(void* obj);  // 140387e20
extern "C" void CombatUtilities_CalculateItemRanges(Actor* self, char* form, float* outFloor, float* outClamp, char* extraForm);  // 14086aca0
extern "C" void CombatPath_BuildRequest(long long* self, void* param_2, void* resolveFlags, void* resolveContext);  // 1408da190
extern "C" void CombatPath_SetSpeed_d95e0(void* self, int mode);  // 1408d95e0
extern "C" char DAT_141969dd8[];
extern "C" void BSPathingGoal_SetPointToFace(void* self, void* a, float f, bool b);  // 1411cb430
extern "C" char DAT_141969e68[];
extern "C" float DAT_1419675c0;
extern "C" float DAT_1420a0e98;
extern "C" float DAT_1418121c8;
extern "C" float CombatAIFormulas_Interpolate_ByFactor(float a, float b, float c);  // 1408f1b70
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" float DAT_1420a1df8;
extern "C" float DAT_1420a1de0;
extern "C" float DAT_1417f7cf0;
extern "C" float DAT_14182480c;
extern "C" float DAT_1420a1e10;
extern "C" float DAT_1420a1e88;
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" void CombatUtilities_CalculateDistanceSquared_6a730(Actor* a, Actor* b);  // 14086a730
extern "C" float CombatAIFormulas_CalcModifiedOffensiveMult(char* p);  // 1408f1ad0
extern "C" float DAT_1420a2bc0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a2b78;
extern "C" float DAT_1420a2b90;
extern "C" float DAT_1420a2ba8;
typedef float (*FnFloat2)(void*, void*);
extern "C" float CombatAIFormulas_CalcDefensiveMult(char*);  // 1408f1b50
extern "C" bool CombatUtilities_IsActorUsingMagic(Actor* self);  // 140868e80
extern "C" float DAT_1420a1ac8;
extern "C" float DAT_1420a1ab0;
extern "C" float DAT_1420a1ae0;
extern "C" float DAT_1420a1af8;
struct VObj;
struct RefHandle;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void ExtraDataList_SetReferenceHandle(char* list, const RefHandle* handle);  // 140161750
extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(void* a, unsigned* out);  // 140164c80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool TESContainer_ContainerCanHoldType(char type);  // 1401e0bf0
extern "C" bool InventoryChanges_RemoveReference(long long** self, TESObjectREFR* obj, long long forceMode, char flag);  // 140230cc0
extern "C" long long TESObjectREFR_GetDisplayFullName(TESObjectREFR* p1, void* p2, void* p3, void* p4);  // 1402f08d0
extern "C" void HUDMenu_ShowPlayerItemMessage(TESBoundObject* item, unsigned n, bool added, bool notify, const char* name);  // 140935d60
extern "C" void SendUIMessage_SendInventoryUpdateMessage(char* a, void* b);  // 14098dea0
extern "C" void SkyrimScript_LogFormError(TESForm* self, void* ctx, BSScript__Internal__VirtualMachine* obj, int arg4, unsigned arg5);  // 1409cf6e0
extern "C" void TESObjectREFR_MarkAsPickedUp(void* a);  // 1402f38a0
extern "C" void TESObjectREFR_AddReferenceItem(char* a, char* b, int, bool d, bool e);  // 1402e7b60
extern "C" char DAT_1419aabc0[];
extern "C" char DAT_1419aaaf8[];
namespace {
struct VObj_140a56710 {
    void** vftable;
    volatile long refCount;
};
}
extern "C" void sub_1402754c0(TESObjectREFR* self);
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" unsigned GameScript_GetFadeStatus(int key);  // 140a56c80
extern "C" DWORD SkyrimScript_RemoveMatchingEntries(int value);  // 140a5d9f0
extern "C" void SkyrimScript_SetOrAddKeyValue(unsigned a1, unsigned a2);  // 140a5df70
extern "C" void* vtbl_1419a8188[];
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" unsigned int DAT_143275610;
namespace {

struct RefMember {
    VObj_140a56710* p;
    __forceinline RefMember(VObj_140a56710* a) : p(a) {
        if (a)
            _InterlockedIncrement(&a->refCount);
    }
    __forceinline ~RefMember() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

struct DisableFunctor {
    void** vftable;
    volatile long refCount;
    unsigned int stackId;
    unsigned int unk10;
    unsigned int formId;
    unsigned char flags;
    unsigned char pad19[7];
    RefMember vm;

    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline DisableFunctor(unsigned int fId, bool a2, bool a3, VObj_140a56710* a4, unsigned int sId)
        : refCount(0), stackId(sId), vftable(vtbl_1419a8188), formId(fId), flags(0), vm(a4) {
        if (a2)
            flags |= 1u;
        if (a3)
            flags |= 2u;
        unk10 = appTimer;
        SkyrimScript_SetOrAddKeyValue(formId, 2);
    }
};

struct FunctorPtr {
    DisableFunctor* p;
    __forceinline FunctorPtr(DisableFunctor* f) : p(f) {
        if (f)
            _InterlockedIncrement(&f->refCount);
    }
    __forceinline ~FunctorPtr() {
        DisableFunctor* c = p;
        if (c) refs::Release((refs::CountedObject*)c);
    }
};

}
extern "C" void sub_1402754b0(char* obj /* src: GUESS (low) */);
extern "C" unsigned char TES_GetLODMult(void* p /* src: GUESS (low) */);  // 1401aa120
extern "C" char DAT_1419ab210[];
extern "C" char DAT_1419ab230[];
extern "C" char DAT_1419ab268[];
extern "C" char DAT_1419a8128[];
namespace {
struct Obj_140a5d370 {};
}
extern "C" DWORD TES_LockHavokUpdateMT(void* self, char a2);  // 1401a1830
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" unsigned Actor_WarpTo(long long* self, long long pos, float heading, float param_4, long long destCell, long long destWorldspace, char param_7);  // 140677370
extern "C" unsigned int PlayerCharacter_RequestPositionPlayer(char* a, char* b);  // 140743e50
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" void bhkNiCollisionObject_ResetSim(void* p1, unsigned char p2);  // 14106b550
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
namespace {

struct RefGuard_140a5d370 {
    char* p;
    __forceinline RefGuard_140a5d370() : p(nullptr) {}
    __forceinline ~RefGuard_140a5d370() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct LockGuard_140a5d370 {
    bool locked;
    __forceinline LockGuard_140a5d370() : locked(false) {}
    __forceinline ~LockGuard_140a5d370() {
        if (locked) {
            TES_LockHavokUpdateMT(g_tes, 0);
        }
    }
};

struct UnkGuard {
    char* ref;
    bool active;
    __forceinline UnkGuard(char* r) : ref(r), active(false) {}
    __forceinline ~UnkGuard() {
        if (active) {
            ((TESObjectREFR*)ref)->Enable();
        }
    }
};

struct MoveData {
    long long f0;
    long long f8;
    float x;
    float y;
    float z;
    float rx;
    float ry;
    float rz;
    long long f28;
    long long f30;
    unsigned int f38;
    unsigned int f3c;
    char f40;
    unsigned char f41;  // retail sets +0x41/+0x42 with one word store (0x101); an unsigned short here
    unsigned char f42;  // was aligned to +0x42 and missed +0x41
};

struct Vec2 {
    float x;
    unsigned int y;
};

}

// sub_1402df750  name: TESObjectREFR::CreateGroupData  // src: COMMONLIB (vtable slot 0x31: void CreateGroupData(FORM* a_form, FORM_GROUP* a_group) override)
// sub_1402df750 -- fill an out record {u32 kind, u32 pad, ...} describing a match between p3 (request) and the
// object returned by vtbl[151](p1). Request kinds 1/3/5 match by id (kind 1 also via sub_1402bb140); kind 6 yields
// a flags-derived record. Writes nothing (only *out=0) when there is no match.
void TESObjectREFR::CreateGroupData(FORM* outRecord__p /* src: GUESS (medium) */, FORM_GROUP* request__p /* src: GUESS (medium) */) {
    SKD_FN(1402df750);
    unsigned int* outRecord = (unsigned int*)outRecord__p;
    FORM_GROUP* request = request__p;
    if (!outRecord)
        return;
    *outRecord = 0;
    if (!request)
        return;

    // vtbl slot 0x4b8 (151); returns the object being matched against the request
    TESForm* matched = (TESForm*)(this->GetSaveParentCell());  // src: GUESS (medium)
    unsigned int formId = matched->formID;  // src: GUESS (low)
    unsigned int requestKind = request->groupData.formID;  // src: GUESS (medium)
    bool altMatch = false;  // src: GUESS (low)

    if (requestKind == 1) {
        altMatch = TESObjectCELL_GetPersistentCell(matched);
    } else if (requestKind != 3 && requestKind != 5) {
        if (requestKind != 6)
            return;
        if ((int)request->groupData.flags != (int)formId)
            return;
        *outRecord = *(unsigned int*)g_TESObjectCELL_CreateGroupData_int;
        outRecord[3] = ((~(this->formFlags >> 10)) & 1u) + 8u;
        outRecord[4] = 0;
        outRecord[1] = 0;
        outRecord[2] = formId;
        return;
    }

    int objId = TESObjectCELL_GetGroupSubBlockKey(matched);  // src: GUESS (low)
    if ((int)request->groupData.flags != objId && !altMatch)
        return;
    *outRecord = *(unsigned int*)g_TESObjectCELL_CreateGroupData_int;
    *(unsigned long long*)((Struct_1402df750_outRecord*)outRecord)->groupType = 6;
    outRecord[1] = 0;
    outRecord[2] = formId;
}

// sub_1402e02d0  name: TESObjectREFR::UpdateSoundCallBack  // src: COMMONLIB (vtable slot 0x40: virtual void UpdateSoundCallBack(bool a_endSceneAction))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402e02d0 -- Per-tick update of an actor's pending state record (speechState = sub_1401692e0(p1+0x70)).
// With no record: optional notify through the global manager DAT_1431df408, then the vtbl[74] path. With a record
// flagged at +0x18 the global dirty/refresh logic runs; otherwise the countdown at +0x1c (DAT_143275608 step, 0.001 per
// tick by sub_140cc9990) decides whether to post a message via sub_140983e80. Control flow follows the decompile;
// several helper-level side effects are opaque here.
void TESObjectREFR::UpdateSoundCallBack() {
    SKD_FN(1402e02d0);
    Struct_1402e6e50* speechState = (Struct_1402e6e50*)ExtraDataList_GetExtraDataByType(&this->extraList);
    if (!speechState) {
        if (!MenuTopicManager_pInstance[0xbb] && MenuTopicManager_pInstance[0xb3])
            MenuTopicManager_SpeakerShutMenu(MenuTopicManager_pInstance, this, 1);
        BGSScene* o = (BGSScene*)this->GetCurrentScene();
        if (!o)
            return;
        BGSScene_SetCurrentActionComplete(o, this, 0);
        return;
    }

    if (speechState->isVoicePaused) {
        int speakerHandle = *(int*)BSUntypedPointerHandle_16_10_hNull;
        if (!this || (this->_refCount & 0x3ff)) {
            int id = 0;
            CreateRefHandle((unsigned*)&id, this);
            speakerHandle = id;
        }
        if (MenuTopicManager_pInstance[0xb1] && ((Struct_1402e02d0_DAT_1431df408*)MenuTopicManager_pInstance)->speaker == speakerHandle) {
            if (!MenuTopicManager_pInstance[0xb9]) {
                MenuTopicManager_pInstance[0xb5] = 1;
                MenuTopicManager_AdvanceCurrentResponse(MenuTopicManager_pInstance, 0);
                SubtitleManager_HideSubtitle(SubtitleManager_pInstance, this);
            }
            MenuTopicManager_pInstance[0xb9] = 0;
            Opaque_1402e02d0_a4* topicInfo = (Opaque_1402e02d0_a4*)ExtraSayToTopicInfo_GetTopic(speechState);
            if (topicInfo) {
                DialogueItem* dialogueItem = (DialogueItem*)ExtraSayToTopicInfo_GetTopic(speechState);
                if (DialogueItem_GetCurrentResponse(dialogueItem)) {
                    speechState->isVoicePaused = 0;
                    return;
                }
            }
            this->SetSayToTopic(0);
            ExtraDataList_RemoveSayToInfoExtra(&this->extraList);
            return;
        }
        DialogueItem* r = (DialogueItem*)(sub_14016e0c0((BaseExtraList*)&this->extraList));
        if (r) {
            Struct_14068ddc0* response = (Struct_14068ddc0*)DialogueItem_GetCurrentResponse(r);
            if (response) {
                Struct_14068ddc0* responseAgain = (Struct_14068ddc0*)DialogueItem_GetCurrentResponse(r);
                if (!responseAgain)
                    return;
                speechState->isVoicePaused = 0;
                SubtitleManager_HideSubtitle(SubtitleManager_pInstance, this);
                unsigned char rec[12] = {0};
                *(int*)rec = -1;
                TESObjectREFR_VoiceSoundFunction(this, rec, 0, 0, 0);
                return;
            }
            DialogueItem_RunResult(r, 1, 0);
        }
        BGSScene* o = (BGSScene*)this->GetCurrentScene();
        if (o)
            BGSScene_SetCurrentActionComplete(o, this, 0);
        this->SetSayToTopic(0);
        ExtraDataList_RemoveSayToInfoExtra(&this->extraList);
        SubtitleManager_HideSubtitle(SubtitleManager_pInstance, this);
        if (!MenuTopicManager_pInstance[0xb1] && ((Struct_1402e02d0_DAT_1431df408*)MenuTopicManager_pInstance)->speaker == speakerHandle)
            MenuTopicManager_SetLastSpeaker(MenuTopicManager_pInstance, 0);
        return;
    }

    if (0.0f <= speechState->subtitleSpeechDelay) {
        float v = speechState->subtitleSpeechDelay - *(float*)appTimer_2;
        speechState->subtitleSpeechDelay = v;
        if (v > 0.0f)
            return;
        speechState->isVoicePaused = 1;
        return;
    }

    int speakerHandle = BSSoundHandle_GetDuration(&speechState->soundId);
    if (speakerHandle == 0 || speechState->subtitleSpeechDelay != -1.0f) {
        if (BSSoundHandle_IsValid(&speechState->soundId))
            return;
        if (speechState->isVoicePaused)
            return;
    }

    if (((Struct_1402e02d0_DAT_1431df408*)MenuTopicManager_pInstance)->lastSelectedDialogue) {
        DialogueSoundQueueNode* soundNode = (DialogueSoundQueueNode*)MenuTopic_GetCurrentResponse(((Struct_1402e02d0_DAT_1431df408*)MenuTopicManager_pInstance)->lastSelectedDialogue);
        if (soundNode) {
            const char* name = str_Empty_19;
            if (soundNode->response)
                name = (const char*)soundNode->response;
            SubtitleManager_ShowSubtitle(SubtitleManager_pInstance, this, name, 1);
        }
    }
    float countdown = *(float*)fGameplayVoiceFilePadding;
    speakerHandle = BSSoundHandle_GetDuration(&speechState->soundId);
    countdown = (float)speakerHandle * 0.001f + countdown;
    speechState->subtitleSpeechDelay = countdown;
    if (countdown > 0.0f)
        return;
    *(unsigned int*)&speechState->subtitleSpeechDelay = 0x40000000u;
}

// sub_1402e6780  name: TESObjectREFR::RestoreRagDollData  // src: FO4_PDB (TESObjectREFR::RestoreRagDollData, Diaphora partial match (Same rare MD Index, ratio 0.852), agrees with candidate rank 1)
char TESObjectREFR::RestoreRagDollData(Struct_14024b340* ragDollData /* src: GUESS (low) */) {
    SKD_FN(1402e6780);
    unsigned tlsSlot = *(unsigned*)g_tls_index;  // TLS index for this module (src: GUESS (low))
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (low)
    LOADED_REF_DATA* owner;  // src: GUESS (low)
    if (((char*)this) == (char*)tlsBlock->backgroundLoadingRef) {
        owner = (LOADED_REF_DATA*)tlsBlock->backgroundLoading3D;
    } else {
        owner = this->loadedData;
        if (owner) owner = (LOADED_REF_DATA*)owner->data3D;
    }
    if (owner) {
        void* target = ragDollData;  // src: GUESS (low)
        if (!ragDollData) {
            target = ExtraDataList_GetRagDollData(&this->extraList);
            if (!target) return 0;
        }
        return RagDollData_UpdateReferenceFromData(target, this);
    }
    if (ragDollData) return ((char (*)(char*, void*))ExtraDataList_SetRagDollDataFromCopy)((char*)&this->extraList, ragDollData);
    return 0;
}

// sub_1402e6af0  name: TESObjectREFR::UpdateInDialogue  // src: COMMONLIB (vtable slot 0x4c: virtual bool UpdateInDialogue(DialogueResponse* a_response, bool a_unused))
// sub_1402e6af0 -- (re)start a reference's sound/audio attachment from a data record `record`, under module-TLS tag 0x75.
// With record == 0 only vfunc[0x200]() is run. Otherwise: if the ref has no extra-data link (sub_14016e0c0(this+0x70)) it is
// bound to the current cell's owner (sub_1403ef230/300c60/300c30); the record's descriptor +0x30->+0x14 is built into a
// 12-byte sound-handle struct (sub_140ccb0e0), positioned at this+0x54..0x5c and tied to the TLS-cached owner; then
// vfunc[0x278]() and, when the record has a file name (+0x18), a second handle is built from "sound\<name>"
// (sub_140ecdeb0/sub_140ed3e80/sub_140ccb170) and attached to vfunc[0x380]()'s result. The extra-data record
// (sub_1401692e0(this+0x70)) gets its state fields reset. Returns true when record was non-null.
char TESObjectREFR::UpdateInDialogue(char* record__p /* src: GUESS (high) */) {
    DialogueSoundQueueNode* record = (DialogueSoundQueueNode*)record__p;
    SKD_FN(1402e6af0);
    TagScope_1402e6af0 ts(0x75);
    Struct_1402e6e50* extraRec = (Struct_1402e6e50*)ExtraDataList_GetExtraDataByType(&this->extraList);  // src: GUESS (medium) extra-data link of this+0x70
    char result = 0;  // src: GUESS (medium) return value, set once record is non-null
    TESTopic* owner = nullptr;  // src: GUESS (medium) owner taken from the current topic info
    TESTopicInfo* topicInfo = (TESTopicInfo*)(*(char**)&((MenuTopicManager*)MenuTopicManager_pInstance)->currentTopicInfo);  // src: GUESS (medium) current topic info
    if (topicInfo)
        owner = topicInfo->parentTopic;
    if (!record) {
        this->UpdateSoundCallBack();
    } else {
        if (!sub_14016e0c0((BaseExtraList*)&this->extraList) && owner) {
            DialogueItem* audioOwner = owner->CreateDialogueItem((Actor*)this, (Actor*)g_pPlayer, 0, 0, 0);  // src: GUESS (low) new audio owner
            this->SetSayToTopic(owner);
            this->SetSayToTopicInfo(audioOwner);
            extraRec = (Struct_1402e6e50*)ExtraDataList_GetExtraDataByType(&this->extraList);
        }
        Struct_1402e6af0_descriptor* descriptor = (Struct_1402e6af0_descriptor*)record->unk30;  // src: GUESS (medium) record's sound descriptor
        Handle handle2;  // src: GUESS (medium) second sound handle, attached to the 3D node
        // one 16-byte scratch object (rsp+0x40): the first handle, later reused by sub_140ed3e80/sub_140ccb170
        union {
            Handle h;
            char raw[16];
        } handle1;  // src: GUESS (medium) first sound handle
        if (descriptor) {
            unsigned formId = descriptor->formId;  // src: GUESS (medium) sound id from descriptor
            handle1.h.id = 0xffffffffu;
            handle1.h.flag = 0;
            handle1.h.state = 0;
            BSAudioManager_GetSoundHandleByNumericID(BSAudioManager_GetSingleton_ca610(), &handle1, formId, 0x10);
            NiAVObject* ownerTls;  // src: GUESS (medium) TLS-cached owner
            if ((char*)this == game8_tls5f8)
                ownerTls = (NiAVObject*)game8_tls5f0;
            else {
                LOADED_REF_DATA* loaded = this->loadedData;  // src: GUESS (low) loaded data block
                ownerTls = (NiAVObject*)(loaded ? (char*)loaded->data3D : nullptr);
                if (!loaded)
                    goto LABEL_18;
            }
            if (ownerTls) {
                BSSoundHandle_SetPosition_c99c0(&handle1, this->data.location.x, this->data.location.y, this->data.location.z);
                NiNode* owner2 = nullptr;  // src: GUESS (medium) owner for the handle binding [retyped owner2 -> NiNode: GUESS (confidence: medium), read off the code]
                if ((char*)this == game8_tls5f8)
                    owner2 = (NiNode*)game8_tls5f0;
                else {
                    LOADED_REF_DATA* loaded2 = this->loadedData;  // src: GUESS (low) loaded data block
                    if (loaded2)
                        owner2 = (NiNode*)loaded2->data3D;
                }
                BSSoundHandle_SetObjectToFollow(&handle1, owner2);
            }
        LABEL_18:
            BSSoundHandle_Play(&handle1);
        }
        handle2.id = 0xffffffffu;
        handle2.flag = 0;
        handle2.state = 0;
        this->StopCurrentDialogue();
        char* fileName = (char*)record->unk18;  // src: GUESS (medium) sound file name
        Struct_1402e6af0_node* node = (Struct_1402e6af0_node*)BSTHashMap_Find_f2930(topicInfo);  // src: GUESS (low) attachment node
        if (fileName) {
            if (!node)
                node = (Struct_1402e6af0_node*)BGSDefaultObjectManager_GetDefaultObject(0x93);
            char pathBuf[264];  // src: GUESS (low)
            char* path = BSResource_PrepareName(pathBuf, 0x104, fileName, str_Sound);  // src: GUESS (medium) "sound\<name>" path
            BSResource_ID_ctor(&handle1, path);
            BSAudioManager_GetSoundHandleByFile(BSAudioManager_GetSingleton_ca610(), &handle2, &handle1, 0x91, 0x80, fileName);
            BSSoundHandle_CloneState(&handle2, 0x40);
            BSSoundHandle_SetOutputModel(&handle2, node ? (char*)&node->outputModel : nullptr);
            NiAVObject* obj3D = this->Get3D2();  // src: GUESS (medium) 3D object of the reference
            BSSoundHandle_SetObjectToFollow(&handle2, obj3D);
            BSSoundHandle_Play(&handle2);
        }
        result = 1;
        if (extraRec) {
            DialogueItem_NextResponse(ExtraSayToTopicInfo_GetTopic(extraRec));
            extraRec->isVoicePaused = 0;
            extraRec->soundId = handle2.id;
            extraRec->assumeSuccess = handle2.flag;
            extraRec->soundState = handle2.state;
            *(unsigned int*)&extraRec->subtitleSpeechDelay = 0xbf800000u;
            extraRec->soundId = handle2.id;
            extraRec->assumeSuccess = handle2.flag;
            extraRec->soundState = handle2.state;
        }
    }
    if (*(char*)&((MenuTopicManager*)MenuTopicManager_pInstance)->shutMenu && !extraRec)
        ((void (*)(MenuTopicManager* mgr, void* self, bool b))MenuTopicManager_SpeakerShutMenu)(((MenuTopicManager*)MenuTopicManager_pInstance), this, true);
    return result;
}

// sub_1402e8520  name: TESObjectREFR::GetInventoryItemCount  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402e8520: resolve child slot from a1+0x40; tail-call sub_1402383b0 or sum pointer-array int fields
unsigned int TESObjectREFR::GetInventoryItemCount(char globalSlot /* src: GUESS (low) */, unsigned char slotArg /* src: GUESS (low) */) {
    SKD_FN(1402e8520);
    TESBoundObject* baseObj = this->data.objectReference;  // src: GUESS (medium)
    unsigned int sumInts = 0;  // src: GUESS (low)
    unsigned char slotByte = slotArg;  // src: GUESS (low)
    Struct_1402e8520_countData* countData = 0;  // src: GUESS (medium)
    if (baseObj) {
        unsigned char formType = baseObj->formType;  // src: GUESS (medium)
        if (formType == 0x1c) {
            countData = (Struct_1402e8520_countData*)((Struct_1402e8520_baseObj*)baseObj)->containerForm;
        } else if (formType == 0x2b) {
            countData = (Struct_1402e8520_countData*)((Struct_1402e8520_baseObj*)baseObj)->npcContainer;
        }
    }
    if (!countData)
        return 0xFFFFFFFFu;
    InventoryChanges* child;  // src: GUESS (medium)
    if (globalSlot) {
        TESDataHandler* gameState = g_pTESDataHandler;  // src: GUESS (low)
        child = gameState->merchantInventory;
    } else {
        child = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)this);
    }
    if (child) {
        // known as InventoryChanges::GetCount
        return child->GetCount(slotByte, true);
    } else {
        unsigned int entryCount = countData->entryCount;  // src: GUESS (medium)
        unsigned int sumB = 0;  // src: GUESS (low)
        int** entries = (int**)countData->entries;  // src: GUESS (medium)
        unsigned int tail = 0;  // src: GUESS (low)
        unsigned int pairedCount = 0;  // src: GUESS (low)
        if (entryCount >= 2) {
            int** cursor = entries;  // src: GUESS (low)
            unsigned int iterations = ((entryCount - 2) >> 1) + 1;  // src: GUESS (low)
            u64 remaining = iterations;  // src: GUESS (low)
            pairedCount = 2 * iterations;
            do {
                int* ptr = *cursor;  // src: GUESS (low)
                cursor += 2;
                sumInts += *ptr;
                sumB += *cursor[-1];
                --remaining;
            } while (remaining);
        }
        if (pairedCount < entryCount)
            tail = *entries[pairedCount];
        return tail + sumB + sumInts;
    }
}

// sub_1402ef830  name: TESObjectREFR::AttachWeapon  // src: FO4_PDB (order: between 1402ef800 and 1402ef9e0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 396, here 398)
// sub_1402ef830 -- refresh a reference's biped (BSTSmartPointer<BipedAnim>, rc at +0, 0x2778
//   bytes, dtor sub_140217d30) against its current 3D root: the root comes from the thread-local
//   override (TLS +0x5f8 ref -> +0x5f0 root) or the ref's loaded data (+0x68 -> +0x68). For the
//   player both first- and third-person bipeds (vfunc +0x3f0(true/false)) are processed, other refs
//   use vfunc +0x3f8. Each biped gets sub_14021a4b0(biped, arg, flag); actors then get vfunc +0x700.
void TESObjectREFR::AttachWeapon(TESObjectWEAP* weapon /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(1402ef830);
    NiAVObject* root;  // src: GUESS (medium)
    if (((char*)this) == bsa44_tls5f8) {
        root = (NiAVObject*)bsa44_tls5f0;
    } else {
        LOADED_REF_DATA* ld = this->loadedData;
        if (!ld) return;
        root = ld->data3D;
    }
    if (!root) return;
    BipedPtr b;  // src: GUESS (low)
    if (((char*)this) == TESObjectREFR_pPlayerRefr) {
        b = *(Biped**)this->GetBiped1(true);
        if (b.p) BipedAnim_AttachBipedWeapon(b.p, weapon, flag);
        b = *(Biped**)this->GetBiped1(false);
    } else {
        b = *(Biped**)this->GetBiped2();
    }
    if (b.p) BipedAnim_AttachBipedWeapon(b.p, weapon, flag);
    TESObjectREFR* actor = (TESObjectREFR*)(this->formType == 0x3e ? ((char*)this) : 0);  // src: GUESS (medium)
    if (actor) ((Actor*)actor)->UpdateAlpha();
}

// sub_1402f1b80  name: TESObjectREFR::PlayObjectInteraction  // src: LE_MAP (?PlayObjectInteraction@TESObjectREFR@@QAE_NPAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.9, gap 10.3)
// sub_1402f1b80: executes a furniture/marker action on an actor and target reference
bool TESObjectREFR::PlayObjectInteraction(TESForm* actor /* src: GUESS (medium) */) {
    SKD_FN(1402f1b80);
    if (!this->Get3D2() ||
        !actor ||
        !((TESObjectREFR*)actor)->Get3D2()) {
        return true;
    }

    // Only actor characters can be moved to the marker
    char* actorChar = nullptr;  // src: GUESS (medium)
    if (actor->formType == FormType::kActorCharacter) {
        actorChar = (char*)actor;
    }

    NiAVObject* root3D = this->Get3D2();  // src: GUESS (medium)
    Struct_1402f1b80_marker* marker = (Struct_1402f1b80_marker*)root3D->GetExtraData((long long*)g_strINT);  // src: GUESS (medium)
    if (!marker || !actorChar) {
        return true;
    }

    bool res = false;  // src: GUESS (medium)
    TESObjectREFR* rotRef = nullptr;  // src: GUESS (low)
    if (this->formType == FormType::kActorCharacter) {
        rotRef = this;
    }

    float z_rot = this->data.angle.z;  // src: GUESS (medium)
    float y_rot, x_rot;  // src: GUESS (low)
    if (rotRef) {
        y_rot = 0.0f;
        x_rot = 0.0f;
    } else {
        y_rot = this->data.angle.y;
        x_rot = this->data.angle.x;
    }

    float mat[9];  // src: GUESS (medium)
    NiMatrix3_FromEulerAnglesXYZ(mat, x_rot, y_rot, z_rot);

    float py = marker->offsetY;  // src: GUESS (medium)
    float px = marker->offsetX;  // src: GUESS (medium)
    float pz = marker->offsetZ;  // src: GUESS (medium)

    float tz = (px * mat[6]) + (py * mat[7]) + (pz * mat[8]);  // src: GUESS (low)
    float ty = (px * mat[3]) + (py * mat[4]) + (pz * mat[5]);  // src: GUESS (low)
    float tx = (px * mat[0]) + (py * mat[1]) + (pz * mat[2]);  // src: GUESS (low)

    float pos[3];  // src: GUESS (medium)
    pos[0] = tx + this->data.location.x;
    pos[1] = ty + this->data.location.y;
    pos[2] = tz + this->data.location.z;

    TESForm* act = BGSDefaultObjectManager_GetDefaultObject(0x37);  // src: GUESS (medium)

    TESActionData data1(0, actorChar, (void*)act, (char*)this);  // src: GUESS (medium)
    if (TESActionData_Process(&data1)) {
        float angle = ((float)marker->heading * kFloat_0p001) + this->data.angle.z;  // src: GUESS (medium)
        if (TaskQueueInterface_ShouldUseTaskQueue()) {
            TaskQueueInterface_QueueActorSetPosition(TaskQueueInterface_pInstance, actorChar, pos, angle, 0);
        } else {
            ((Actor*)actorChar)->SetPosition((unsigned*)pos, true);
            Actor_SetHeading_740b0(actorChar, angle);
        }

        TESActionData data2(0, (char*)this, (void*)act, actorChar);  // src: GUESS (medium)
        res = TESActionData_Process(&data2);
    }

    return res;
}

namespace {

struct HandleNode {  // BSSimpleList of handles
    unsigned handle;
    unsigned _pad_4;
    HandleNode* next;
};
template <class Delete>
__forceinline void RemoveFirst(HandleNode* list, Delete deleteNode) {
    HandleNode* const next = list->next;
    list->handle = next ? next->handle : 0;
    if (!next) return;
    list->next = next->next;
    next->next = nullptr;
    deleteNode(next);
}
__forceinline void Find(const unsigned* handle, refhandle::ReferencePointer* reference) {
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)handle, (char**)&reference->object);
}

// What makes water or a light seen from far; src: GUESS (low)
__forceinline void HideWater(TESObjectREFR* self) {
    if (!self->IsWater()) return;
    const unsigned char kUnk2 = 1 << 2;
    char* const extras = (char*)&self->extraList;
    if (self->IsWater() && (((Struct_TESNPC_faceNPC*)self->data.objectReference)->unkC0 & kUnk2)) {
        if (void* const water = ExtraDataList_GetWater(extras)) sub_1405266e0(water, 1);
    } else if (char* const water = (char*)sub_140173d00(extras)) {
        BGSWaterCollisionManager_BGSWaterUpdateI_SetDisabled(water + 0x20, 1);
    }
}

__forceinline void DeleteProcess(Actor* actor) {
    Actor_RemoveFarSkinObject(actor);
    unsigned long long handle;
    if (*AIProcess_GetOccupiedFurniture(actor->currentProcess, &handle)) actor->StopInteractingQuick(1);
    struct Graphs {  // BSAnimationGraphManager, counted
        void (**vtable)(Graphs*, int);
        volatile long refCount;
    }* graphs = nullptr;
    actor->currentProcess->SetAnimationGraphManager(&graphs);
    TESObjectREFR_TrySet3D(actor, nullptr, 0);
    if (AIProcess* const process = actor->currentProcess) {
        AIProcess_dtor(process);
        operator_delete_sized(process, 0x140);
    }
    actor->currentProcess = nullptr;
    if (graphs && _InterlockedDecrement(&graphs->refCount) == 0) ((PolymorphicObject*)graphs)->DeletingDtor(1);
}
// Somebody stops with everything they do.
__forceinline void StopActor(Actor* actor) {
    const auto topics = [] { return (MenuTopicManager*)MenuTopicManager_pInstance; };
    const auto isUnkB1 = [&]() -> bool& { return topics()->menuOpen; };
    if (sub_140702630(actor->currentProcess) && isUnkB1() && topics()->speaker == *(const unsigned*)BSUntypedPointerHandle_16_10_hNull) {
        DialogueMenuUtils_CloseMenu();
        isUnkB1() = false;
    }
    actor->DispelPermanentMagic(1, 1, 1, 1);
    MagicTarget_Dispel_d1390(static_cast<MagicTarget*>(actor), 0);
    actor->StopCombat();
    const unsigned kLifeState = 0xF << 21, kDying = 1 << 21;  // src: COMMONLIB (ACTOR_LIFE_STATE)
    if ((actor->actorState1.lifeState & kLifeState) == kDying) actor->DoDeathStuff();
    ProcessLists* const processes = ProcessLists_pInstance;
    const int level = Actor_GetCurrentProcessType(actor);
    unsigned handle;
    processes->RemoveReference(((Actor*)actor)->GetActorHandle(&handle), level);
    const unsigned kUnk18 = 1 << 18;
    if (actor->formFlags & kUnk18) ProcessLists_pInstance->NullOutTargetRef(actor, 0);
    if (actor->currentProcess && actor->currentProcess->currentPackage.package) {
        actor->EndDialogue();
        actor->EndInterruptPackage(0);
    }
    const unsigned kPackageExtra = 1 << 20, kPackage = 1 << 21;  // changes that are saved; src: GUESS (low)
    actor->RemoveChange(kPackageExtra);
    actor->RemoveChange(kPackage);
    if (actor->currentProcess) DeleteProcess(actor);
    actor->DestroyMovementController();
    Actor_ForceMovementControllerToNotHigh(actor);
}

// What depends on it goes too, or comes back if it is there just without it.
__forceinline void DisableDependents(TESObjectREFR* self) {
    for (HandleNode* node = (HandleNode*)TESObjectREFR_GetEnableStateChildList(self); node;) {
        HandleNode* const next = node->next;
        if (!next && node->handle == 0) return;
        refhandle::ReferencePointer dependent;
        Find(&node->handle, &dependent);
        if (!dependent.object) {
            RemoveFirst(node, [](HandleNode* removed) { BSSimpleList_delete_dc830(removed, 1); });
            continue;
        }
        if (!TESObjectREFR_GetEnableStateInverse(dependent.object)) {
            dependent.object->Disable();
        } else {
            const unsigned kPopIn = 1 << 27;  // without fading; src: GUESS (medium)
            if (ExtraDataList_ShouldPopInWhenEnabledByParent(&dependent.object->extraList)) dependent.object->formFlags |= kPopIn;
            dependent.object->Enable();
        }
        node = next;
    }
}
__forceinline void DeleteDroppedItems(TESObjectREFR* self) {
    HandleNode* const items = (HandleNode*)ExtraDataList_GetDroppedItemList(&self->extraList);
    if (!items) return;
    while (!BSSimpleList_IsEmpty(items)) {
        refhandle::ReferencePointer item;
        Find(&items->handle, &item);
        if (item.object) {
            ExtraDataList_SetItemDropper((char*)&item.object->extraList, nullptr);
            item.object->SetDelete(true);
            item.object->SetAltered(true);
            TESObjectREFR_TrySet3D(item.object, nullptr, 0);
        }
        RemoveFirst(items, [](HandleNode* removed) {
            removed->handle = 0;
            operator_delete_sized(removed, sizeof(HandleNode));
        });
    }
}

}  // namespace

// sub_1402f2d70  name: TESObjectREFR::Disable  // src: COMMONLIB (vtable slot 0x89: virtual void Disable())
// Takes something or somebody out of the game for a while (or for good): nobody sees it, and it does nothing. Everything that is bound to it goes with it. Not
// for the player.
// locals: src: GUESS (confidence: high) (named from their use)
char TESObjectREFR::Disable() {
    SKD_FN(1402f2d70);
    const unsigned kDisabledBit = 11;
    const char isDisabled = (char)(this->formFlags >> kDisabledBit);
    if ((isDisabled & 1) || (char*)this == (char*)g_pPlayer) return isDisabled;
    ExtraDataList* const extras = (ExtraDataList*)&this->extraList;
    const unsigned kUnk36 = 0x36;
    if (!ExtraDataList_HasExtra(extras, kUnk36)) BGSLocation_SetRefMetaDataFlag(this->formID, 1, 1);
    HideWater(this);
    TESObjectREFR_TrySet3D(this, nullptr, 0);

    unsigned handle;
    refhandle::ReferencePointer ashes;
    Find((const unsigned*)ExtraDataList_GetAshPileRef(extras, &handle), &ashes);
    const int kIsAshPile = 2;  // src: GUESS (medium)
    if (ashes.object && !ExtraDataList_GetExtraFlag(extras, kIsAshPile)) ashes.object->Disable();
    this->ReleaseTriggers();
    this->SetAltered(true);
    this->SetDisabled(1);
    if (BGSScene* const scene = this->GetCurrentScene()) BGSScene_SetCurrentActionComplete(scene, this, 0);
    if (BGSScene* const scene = this->GetCurrentScene()) BGSScene_SetCurrentActionComplete(scene, this, 1);
    if (this->formType == FormType::kActorCharacter && ((Actor*)this)->currentProcess) StopActor((Actor*)this);

    const TESForm* const base = this->data.objectReference;
    const unsigned kHasTreeLOD = 1 << 6;
    if (((base->formFlags & kHasTreeLOD) || base->formType == FormType::kTree) && TES_GetWorldSpace(g_tes))
        BGSTerrainManager_RegisterReferenceCell(TESWorldSpace_GetTerrainManager(TES_GetWorldSpace(g_tes)), this);
    PlayerCharacter_CheckForQuestTargetUpdate(g_pPlayer, this);
    DisableDependents(this);
    DeleteDroppedItems(this);
    return TESObjectREFR_AttachSound(this, 0);
}

// sub_1402f3830  name: TESObjectREFR::GetRefRespawns  // src: FO4_PDB (order: between 1402f3330 and 1402f39f0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 94, here 91)
// sub_1402f3830 -- predicate on the owner (+0x40): false if sub_1401e6010(this); by owner type byte (+0x1a): 0x1c -> bit1 of the signed byte at
// +0xb9, 0x2b -> bit3 of the dword at +0x38, otherwise NOT bit30 of this->+0x10.
unsigned char TESObjectREFR::GetRefRespawns() {
    SKD_FN(1402f3830);
    if (!TESForm_IsCreated(this)) {
        TESBoundObject* owner = this->data.objectReference;  // src: GUESS (medium)
        unsigned char ownerType = (unsigned char)(char)owner->formType;  // src: GUESS (medium)
        if (ownerType == 0x1c) return ((int)(signed char)((Struct_1402f3830_owner*)owner)->containerFlags >> 1) & 1;
        if (ownerType == 0x2b) return (((Struct_1402f3830_owner*)owner)->actorBaseFlags >> 3) & 1;
        return ~(this->formFlags >> 0x1e) & 1;
    }
    return 0;
}

// sub_140300440  name: TESObjectREFR::GetOwner  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140300440 -- resolve an associated object for a ref (this): returns sub_140164570(this+0x70) if non-null or
// if this is itself type 0x3e; otherwise try the handle lookup (sub_1401644b0(this+0x70) -> id; sub_14017ed00(&id,&ptr)
// fills a ref-counted ptr whose own +0x70 member yields the result; ptr released at scope end), then fall back
// through the parent (+0x40) by type byte (+0x1a) (0x28/0x1d/0x18 -> null), sub_140300ab0((TESObjectREFR*)this)->+0x20 (unless it is
// the global DAT_1431a5728) and finally sub_1402be530((TESObjectCELL*)(this->+0x60)). Compile: -EHs (RAII ref guard).
TESForm* TESObjectREFR::GetOwner() {
    SKD_FN(140300440);
    TESForm* owner = ExtraDataList_GetOwner(&this->extraList);  // src: GUESS (high)
    TESObjectREFR* actor = (this->formType == 0x3E) ? this : nullptr;  // src: GUESS (medium)
    if (actor || owner) return owner;
    unsigned* ownerHandle = (unsigned*)((ExtraDataList*)((BaseExtraList*)&this->extraList))->GetTeleport();  // src: GUESS (high)
    if (ownerHandle) {
        unsigned handle = *ownerHandle;  // src: GUESS (high)
        TESForm* found;  // src: GUESS (high)
        {
            RefGuard g;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (char**)&g.p);
            found = nullptr;
            if (g.p) found = ExtraDataList_GetOwner(&((TESObjectREFR*)g.p)->extraList);
        }
        owner = found;
        if (owner) return owner;
    }
    TESBoundObject* baseObject = this->data.objectReference;  // src: GUESS (high)
    if (baseObject) {
        uint8_t type = baseObject->formType;  // src: GUESS (high)
        if (type == 0x28) return owner;
        if (type == 0x1D) return owner;
        if (type == 0x18) return owner;
    }
    BGSEncounterZone* zone = this->GetEncounterZone();  // src: GUESS (high)
    if (zone && (void*)zone != BGSEncounterZone_pNoZone) {
        owner = (TESForm*)zone->data.zoneOwner;
        if (owner) return owner;
    }
    TESObjectCELL* cell = this->parentCell;  // src: GUESS (low)
    if (cell) owner = (TESForm*)cell->GetOwner();  // src: GUESS (low)
    return owner;  // src: GUESS (low)
}

// sub_140300b90  name: TESObjectREFR::GetCalcLevel  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140300b90 -- 16-bit id/level getter: base value from the object resolved by sub_140300ab0 (+0x44, or sub_14028f9e0 when 0; the
// player singleton's sub_1406797a0 when none/the sentinel); optional jitter via a wrapping 16-bit counter; result never 0.
unsigned short TESObjectREFR::GetCalcLevel(bool jitter /* src: GUESS (medium) */) {
    SKD_FN(140300b90);
    unsigned short level;  // src: GUESS (medium)
    BGSEncounterZone* baseRef = this->GetEncounterZone();  // src: GUESS (low)
    if (!baseRef || (char*)baseRef == ((char*)BGSEncounterZone_pNoZone)) {
        level = Actor_GetLevel(g_pPlayer);
    } else {
        level = baseRef->gameData.zoneLevel;
        if (level == 0) level = BGSEncounterZone_GetCalcedZoneLevel(baseRef);
    }
    if (jitter) {
        g_TESObjectREFR_GetCalcLevel_00b90_short = g_TESObjectREFR_GetCalcLevel_00b90_short + 1;
        if (iCalcLevelAdjustUp < (int)(unsigned)g_TESObjectREFR_GetCalcLevel_00b90_short) g_TESObjectREFR_GetCalcLevel_00b90_short = -iCalcLevelAdjustDown;
        level = level + g_TESObjectREFR_GetCalcLevel_00b90_short;
    }
    if (level != 0) return level;
    return 1;
}

// sub_140301360  name: TESObjectREFR::GetLock  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140301360 -- like sub_140300440's handle path: r = sub_140164480(this+0x70); if null, h = sub_1401644b0(this+0x70),
// sub_14017ed00(&DAT_14219e55c-id, &ptr) fills a ref-counted ptr, sub_140304ae0(h, &ptr); r = sub_140164480(ptr+0x70) if ptr set;
// ptr released at scope end. Compile: -EHs.
void* TESObjectREFR::GetLock() {
    SKD_FN(140301360);
    REFR_LOCK* result = (REFR_LOCK*)ExtraDataList_GetLock(&this->extraList);  // src: GUESS (medium)
    if (result) return result;
    void* handle = ((ExtraDataList*)((BaseExtraList*)&this->extraList))->GetTeleport();  // src: GUESS (medium)
    unsigned formId = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low)
    RefGuard guard;  // src: GUESS (medium)
    guard.p = result;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&formId, (char**)&guard.p);
    BSPointerHandle_AssignSmartPointer(handle, &guard.p);
    if (guard.p) result = (REFR_LOCK*)ExtraDataList_GetLock(((Struct_140301360_p*)guard.p)->extraList);
    return result;
}

// sub_1403b92f0  name: TESIdleManager::GetIdleEndpoint  // src: LE_MAP (?GetIdleEndpoint@TESIdleManager@@SA_NABVTESObjectREFR@@ABVTESIdleForm@@AAVNiPoint3@@AAVNiQuaternion@@AAMW4GraphToQuery@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 10.6)
// sub_1403b92f0 - build a scrap-array of candidate entries, run a query over it
// into a second scrap-array of 0x20-byte records and, on success, output a
// float result, a bool result and scale a 3-vector by a factor. Both scrap
// arrays are destroyed (elements, storage, size bookkeeping) on exit.
unsigned long long TESObjectREFR::QueryCollisionScaledOffset(TESIdleForm* record /* src: GUESS (low) */, float* scale /* src: GUESS (medium) */, Opaque_1403b92f0_auxBuf* auxBuf /* src: GUESS (low) */, float* outFloat /* src: GUESS (medium) */, unsigned flags) {
    SKD_FN(1403b92f0);
    Actor* self = (Actor*)this;
    ScrapArr<0x20, AnimationSystemUtils_UtilsClipData_dtor> out;  // query results, 0x20-byte records  // src: GUESS (medium)
    ScrapArr<8, BSFixedString_Release> cand;  // candidate entries, 8 bytes each  // src: GUESS (medium)

    {
        Functor f;  // src: GUESS (medium)
        f.vt = vtbl_1417efb40;
        f.arr = &cand;
        BSTArrayBase_InitialReserve(&cand.size, (void***)&f, 1, 8);
    }
    unsigned idx;  // src: GUESS (medium)
    {
        Functor f;
        f.vt = vtbl_1417efb40;
        f.arr = &cand;
        idx = BSTArrayBase_AddUninitialized(&cand.size, &f, cand.cap, 8);
    }
    if (idx != 0xFFFFFFFF)
        BSFixedString_ctor_b1040(&((void**)cand.data)[(unsigned long long)idx], (void* const*)&record->animEventName);

    unsigned char ok = 0;  // src: GUESS (medium)
    if (AnimationSystemUtils_GetClipInfoFromEvent_47910(self, &cand, flags, &out)) {
        *outFloat = AnimationSystemUtils_GetAnimationEndTime(&out);
        ok = AnimationSystemUtils_GetAnimationDataAtTime(&out, *outFloat, scale, auxBuf);
        float k = self->GetScale();  // src: GUESS (high)
        // scale the 3-vector by the object's scale factor
        scale[0] = k * scale[0];
        scale[1] = k * scale[1];
        scale[2] = k * scale[2];
    }
    return ok;
}

namespace {

// What somebody is looking for, and where the found things go.
struct ObjectSearch {
    Actor* actor;
    char* target;  // a PackageTarget
    BGSPackageDataObjectList* found;
    bool isInsideToo;  // also in what others carry, and in containers
};
struct FoundObject {  // ObjectListItem; src: FO4_PDB for the names
    unsigned char unk00[0x10];
    unsigned ref;                       // 10  a handle
    void* object;                       // 18  in the inventory of ref
    int amount;                         // 20
    int acquireType;                    // 24
    float sortDistance;                 // 28
    unsigned _pad_2C;
    __forceinline FoundObject() { ObjectListItem_ctor(this); }
    __forceinline ~FoundObject() { ObjectListItem_dtor_50da0((char*)this); }
};
static_assert(offsetof(FoundObject, sortDistance) == 0x28, "object list item layout");
struct InventoryEntry {  // InventoryEntryData
    TESLevItem* object;
    unsigned char unk08[0x10];
};
struct ContainerItem {  // ContainerObject
    int count;
    unsigned _pad_4;
    TESBoundObject* object;
};
struct ContainerItems {  // TESContainer
    unsigned char unk00[8];
    ContainerItem** items;              // 08
    unsigned count;                     // 10
};

__forceinline bool IsWanted(TESObjectREFR* self, char* target, Actor* actor) {
    enum { kReference,
           kObject,
           kObjectType,
           kLinkedReference,
           kAlias };  // src: GUESS (medium)
    TESBoundObject* const base = self->data.objectReference;
    switch (PackageTarget_GetTargType(target)) {
    case kReference:
    case kLinkedReference:
    case kAlias: return true;
    case kObject: {
        TESForm* const wanted = PackageTarget_GetTargObject(target);
        if (wanted->formType == FormType::kFaction) return actor && (bool)actor->IsInFaction((TESFaction*)wanted);
        return base == wanted || (actor && ExtraDataList_GetLevCreaOriginalBase(&self->extraList) == wanted);
    }
    case kObjectType: {
        const unsigned type = PackageTarget_GetTargObjectType(target);
        return !type || TESPackage::FormMatchesPackageObjectType(base, (int)type);
    }
    }
    return false;
}
__forceinline bool IsUsable(TESObjectREFR* self, Actor* actor) {
    Struct_1401e6260_IsUsable_base* const base = (Struct_1401e6260_IsUsable_base*)self->data.objectReference;
    const unsigned kCantTake = 1 << 1, kCanCarry = 1 << 1;  // src: COMMONLIB
    switch (self->data.objectReference->formType) {
    case FormType::kBook: return !(base->unk110 & kCantTake);
    case FormType::kLight: return (((const TESObjectLIGH*)base)->data_E0.flags & kCanCarry) != 0;
    case FormType::kFurniture:
        return TESObjectACTI_GetCanInteract((TESForm*)base, (char*)actor) && TESObjectREFR_GetFirstFreeMarkerIndex(self, actor, 1) != 0xFFFFFFFF;
    }
    return true;
}
__forceinline void AddItself(TESObjectREFR* self, const ObjectSearch& search) {
    const bool isOwner = self->IsAnOwner((long long*)search.actor, 1, 0) != 0;
    if (!isOwner && self->data.objectReference->formType == FormType::kFurniture) return;
    FoundObject item;
    unsigned handle = *(const unsigned*)BSUntypedPointerHandle_16_10_hNull;  // nobody's any more: no handle
    if (self->_refCount & refs::kHandleRefCountMask) CreateRefHandle(&handle, self);
    item.ref = handle;
    item.object = nullptr;
    item.amount = (short)ExtraDataList_GetCount_648f0(&self->extraList);
    const int kTake = 1, kSteal = 3;  // src: GUESS (medium)
    item.acquireType = isOwner ? kTake : kSteal;
    item.sortDistance = search.actor->GetDistance(self, 0, 0);
    search.found->InsertSorted((Struct_140451ff0*)&item);
}

__forceinline void AddFromInventory(TESObjectREFR* self, const ObjectSearch& search, TESLevItem* object, InventoryEntry* entry) {
    const auto* const space = search.actor->GetSpace();
    if (self->GetSpace() == space) {
        const unsigned char isWorn = (unsigned char)ItemChange_GetWorn((char*)entry);  // src: GUESS (low)
        search.actor->EvaluateTargetCandidate(object, self, (Opaque_140468e50_candidateData*)search.target, search.found, isWorn);
    }
    InventoryEntryData_dtor((Owner*)entry);
    operator_delete_sized(entry, sizeof(*entry));
}
__forceinline void AddContents(TESObjectREFR* self, const ObjectSearch& search) {
    InventoryChanges* const changes = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&self->extraList);
    if (changes && InventoryChanges_GetOwnerContainer((char*)changes)) {
        const ContainerItems* const container = (const ContainerItems*)InventoryChanges_GetOwnerContainer((char*)changes);
        ContainerItem* const* const items = container->items;
        for (unsigned i = 0, count = container->count; i < count; ++i) {
            if (!items[i]) continue;
            InventoryEntry* const entry = (InventoryEntry*)changes->GetInventoryItem(items[i]->object, 0);
            if (entry) AddFromInventory(self, search, (TESLevItem*)items[i]->object, entry);
        }
    }
    for (int i = 0, count = self->GetInventoryItemCount(0, 1); i < count; ++i) {
        InventoryEntry* const entry = (InventoryEntry*)self->GetInventoryItemAt((unsigned)i, 0);
        if (entry) AddFromInventory(self, search, entry->object, entry);
    }
}

}  // namespace

// sub_140468a20  name: BGSProcedureFind::EvaluateReferenceforFind  // src: LE_MAP (?EvaluateReferenceforFind@BGSProcedureFind@@SA_NPAVTESObjectREFR@@J@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Is this what somebody is looking for (to eat, to sit on, to sell)? Then it is noted; and so are the things that it contains. Always goes on to the next one.
// locals: src: GUESS (confidence: high) (named from their use)
char TESObjectREFR::CollectEffectTargets(Struct_140468a20* searchData /* src: GUESS (high) */) {
    SKD_FN(140468a20);
    const ObjectSearch& search = *(const ObjectSearch*)searchData;
    const unsigned kGone = 1 << 5 | 1 << 11 | 1 << 14;  // deleted, disabled, and one that isn't known
    if (!this || this == search.actor || (this->formFlags & kGone)) return 0;
    if (search.actor->IsChild() && !Actor_CanChildUseObject(search.actor, this)) return 0;
    Actor* const actor = this->formType == FormType::kActorCharacter ? (Actor*)this : nullptr;
    const bool isWanted = IsWanted(this, search.target, actor);
    if (IsUsable(this, search.actor) && isWanted) AddItself(this, search);
    const bool isSomebodyElse = actor && (char*)actor != TESObjectREFR_pPlayerRefr;
    if (search.isInsideToo && (isSomebodyElse || this->data.objectReference->formType == FormType::kContainer)) AddContents(this, search);
    return 0;
}

// sub_1405d59b0  name: Actor::CastWornEnchantments  // src: GUESS (confidence: medium) (builds a visitor over worn items and runs InventoryChanges::VisitWornItems; called from Actor::CastP)
// sub_1405d59b0 -- build a CastWornEnchantments visitor (with a scrap-array backed list), run it over the actor's equipment, then tear it down.
void TESObjectREFR::CastWornEnchantments() {
    SKD_FN(1405d59b0);
    // vtable slot 0x2e0 returns the item-source pointer passed to the visitor
    Visitor visitor((void**)this, ((void* (*)(void*, int))(*(void***)this)[0x2e0 / 8])(this, 3));  // src: GUESS (low)
    InventoryChanges* inventory = (InventoryChanges*)((void* (*)(void*))TESObjectREFR_GetInventoryChanges)(this);  // src: GUESS (low)
    if (inventory) inventory->VisitWornItems(&visitor);
}

// sub_14068be20  name: Actor::GetBestFood  // src: GUESS (confidence: high) (returns InventoryChanges::GetBestFood of the actor's inventory; used by the eat procedures)
// sub_14068be20: sub_1402398b0 on the object returned by sub_140164c20(self+0x70), if non-null.
void* TESObjectREFR::GetBestFood() {
    SKD_FN(14068be20);
    Opaque_14068be20_lookup* lookup = (Opaque_14068be20_lookup*)ExtraDataList_GetInventoryChanges(&this->extraList);  // src: GUESS (medium)
    if (lookup != 0) {
        return InventoryChanges_GetBestFood(lookup);
    }
    return 0;
}

// sub_1406bd530  name: `anonymous namespace'::CalcFallingDamage  // src: LE_MAP (matched by hand, confidence: medium: body, callers; `anonymous namespace'::CalcFallingDamage: computes the damage of a fall from its height and speed by the game settings, none in deep water; OnHardLanding and TakeRagdollFallDamage call it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406bd530 -- float scaling helper: if a>0 and the state value sub_140685c30((TESObjectREFR*)this, f@+0x5c, p@+0x60)
// is below 0.7, pick one of two tuning triples (a different set for the special global actor
// DAT_1431df300) and when a exceeds minHeight*b compute powf((a-minHeight*b)*k1, k2), publish it through
// sub_14038cff0(0x3a, this, &out) (which may rewrite it) and return it; otherwise return 0 / the
// untouched out value.
float TESObjectREFR::ComputeExcessScaledValue(float value /* src: GUESS (low) */, float baseValue /* src: GUESS (low) */) {
    SKD_FN(1406bd530);
    float out = 0.0f;  // src: GUESS (medium)
    if (0.0f < value) {
        if (Actor_IsPointDeepUnderWater(this, this->data.location.z, this->parentCell) < kFloat_0p7) {
            float minHeight, k1, k2;  // src: GUESS (low)
            if (((char*)this) == ((void*)TESObjectREFR_pPlayerRefr)) {
                minHeight = fJumpFallHeightMin;
                k1 = fJumpFallHeightMult;
                k2 = fJumpFallHeightExponent;
            } else {
                minHeight = fJumpFallHeightMinNPC;
                k1 = fJumpFallHeightMultNPC;
                k2 = fJumpFallHeightExponentNPC;
            }
            if (minHeight * baseValue < value) {
                out = crt_powf((value - minHeight * baseValue) * k1, k2);
                BGSEntryPoint_HandleEntryPoint(0x3a, this, &out);
            }
        }
        return out;
    }
    return 0.0f;
}

// sub_1406c7e50  name: Actor::SetHavokWeapon  // src: LE_MAP (?SetHavokWeapon@Actor@@QAEPAVWeaponObject@@_NW4BIPED_OBJECT@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.6, gap 10.9)
// sub_1406c7e50 -- (actor, flag, slotIndex): if sub_1406e49e0(actor, flag) take the simple path (sub_140668c80); otherwise
// look up the actor's per-slot record (stride 0x78, +0x30 -> sub_141052030 -> object `o`); when o's vfunc +0x98 yields null,
// attach a freshly built 0x48-byte helper (sub_14107f900) as o->owner(+0x10)->helper(+0x40) with counted-ref swap, notify
// the old helper via vfunc +0x128 when it points elsewhere, re-seat o's ref (sub_14106af20), set helper+0x28 = 1.0f.
// Always returns 0.
long long TESObjectREFR::RefreshBipedSlotCollision(bool flag /* src: GUESS (medium) takes the simple path when set */, int slotIndex /* src: GUESS (medium) biped slot index */) {
    SKD_FN(1406c7e50);
    s64 slot = slotIndex;  // src: GUESS (medium) slot index as 64-bit
    if (((bool (*)(void*, bool))TaskQueueInterface_ShouldUseTaskQueue)(this, flag)) {
        TaskQueueInterface_QueueActorSetHavokWeapon(TaskQueueInterface_pInstance, this, flag);
    } else {
        NiNode* node = TESObjectREFR_Get3D2(this);  // src: GUESS (low) result only tested for null
        unsigned long long** bipedData;  // src: GUESS (low) per-actor slot table
        if (((char*)this) == TESObjectREFR_pPlayerRefr)
            bipedData = (unsigned long long**)((TESObjectREFR*)g_pPlayer)->GetBiped1(0);
        else
            bipedData = (unsigned long long**)this->GetBiped2();
        if (node) {
            if (*bipedData) {
                NiNode* slotRecord = (NiNode*)((Struct_1406c7e50_bipedData_el*)(*bipedData))[slot].partNode;  // src: GUESS (medium) stride 0x78 record
                if (slotRecord) {
                    bhkNiCollisionObject* collision = (bhkNiCollisionObject*)slotRecord->FindCollisionObject();  // src: GUESS (medium) collision object
                    if (collision) {
                        if (!collision->AsBhkBlendCollisionObject()) {
                            Rc72 bodyRef((char*)collision->body);  // src: GUESS (medium) keeps body alive during swap
                            collision->SetBody(0);
                            bhkAttachmentCollisionObject* helperMem = (bhkAttachmentCollisionObject*)MemoryManager_Allocate_0b9f0(0x48);  // src: GUESS (medium) raw allocation for new helper
                            Struct_1406c7e50_helper* helper = (Struct_1406c7e50_helper*)(helperMem ? (char*)sub_14107f900(helperMem) : 0);  // src: GUESS (medium) new 0x48-byte helper
                            NiAVObject* sceneObj = collision->sceneObject;  // src: GUESS (medium) owner object
                            NiCollisionObject* oldHelper = sceneObj->collisionObject;  // src: GUESS (medium) previous helper
                            if ((char*)oldHelper != (char*)helper) {
                                if (helper) _InterlockedIncrement((long*)&helper->_refCount);
                                *(char**)&sceneObj->collisionObject = (char*)helper;
                                if (oldHelper) {
                                    if (_InterlockedExchangeAdd((long*)&oldHelper->_refCount, -1) == 1) ((void (*)(void*))(*(NiCollisionObject_vtbl**)oldHelper)->DeleteThis)(oldHelper);
                                }
                            }
                            NiCollisionObject* curHelper = sceneObj->collisionObject;  // src: GUESS (medium) helper after swap
                            if (curHelper && (char*)curHelper->sceneObject != (char*)sceneObj) ((void (*)(void*, void*))(*(NiCollisionObject_vtbl**)curHelper)->SetSceneGraphObject)(curHelper, sceneObj);
                            ((bhkNiCollisionObject*)helper)->SetBody((bhkSimpleShapePhantom*)bodyRef.p);
                            helper->heirGain = 0x3f800000;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

// sub_1407d90f0  name: `anonymous namespace'::ScaleHandsIfFemale  // src: LE_MAP (?ScaleHandsIfFemale@?A0x31527c4f@@YAXAAVTESObjectREFR@@AAVNiAVObject@@M@Z, matched by unique string "NPC R Hand [RHnd]")
// Conditionally sets |value| into the 0x78 field of two cached NPC hand-node entries (hand-bone lookup on the reference's vtable).
void TESObjectREFR::SetHandNodesMagnitude(NiAVObject* node /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    SKD_FN(1407d90f0);
    TESObjectREFR* actorRef = 0;  // src: GUESS (medium)
    if (this->formType == 0x3E)
        actorRef = this;
    if (actorRef && ((unsigned (*)(char*))Actor_GetSex)((char*)actorRef) == 1 && node->parent) {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(*(unsigned int*)&g_tls_index)];  // src: GUESS (medium) thread-local base
        if (ScaleHandsIfFemale_guard > tls->initThreadEpoch) {
            crt_Init_thread_header(&ScaleHandsIfFemale_guard);
            if (ScaleHandsIfFemale_guard == -1) {
                BSFixedString_ctor_b0f90((char**)&g_strNPCRHandRHnd, str_NPCRHandRHnd);
                crt_atexit(BSFixedString_Release_On_a0410);
                crt_Init_thread_footer(&ScaleHandsIfFemale_guard);
            }
        }
        if (ScaleHandsIfFemale_guard_2 > tls->initThreadEpoch) {
            crt_Init_thread_header(&ScaleHandsIfFemale_guard_2);
            if (ScaleHandsIfFemale_guard_2 == -1) {
                BSFixedString_ctor_b0f90((char**)&g_strNPCLHandLHnd, str_NPCLHandLHnd);
                crt_atexit(BSFixedString_Release_On_a0400);
                crt_Init_thread_footer(&ScaleHandsIfFemale_guard_2);
            }
        }
        NiNode* parentNode = node->parent;  // src: GUESS (medium)
        Struct_140ef51b0* parentName = (Struct_140ef51b0*)parentNode->name.data;  // src: GUESS (low)
        NiNode* grandParent;  // src: GUESS (low)
        const char* grandParentName;  // src: GUESS (low)
        if (parentName == g_strNPCRHandRHnd || parentName == g_strNPCLHandLHnd || ((grandParent = parentNode->parent) != 0 && ((grandParentName = grandParent->name.data) == g_strNPCRHandRHnd || grandParentName == g_strNPCLHandLHnd))) {
            NiAVObject* obj3D = this->Get3D2();  // src: GUESS (medium)
            NiNode* handNodeA = BSUtilities_GetObjectByName((Obj*)obj3D, &g_strNPCRHandRHnd, true);  // src: GUESS (medium)
            if (handNodeA)
                handNodeA->local.scale = fabsf(value);
            NiNode* handNodeB = BSUtilities_GetObjectByName((Obj*)obj3D, &g_strNPCLHandLHnd, true);  // src: GUESS (medium)
            if (handNodeB)
                handNodeB->local.scale = fabsf(value);
        }
    }
}

// sub_1407d9f90  name: BGSAnimationSystemUtils::RequestAnimationSet  // src: LE_MAP (?RequestAnimationSet@BGSAnimationSystemUtils@@YAIAAVActor@@ABW4DEFAULT_OBJECT@@ABV?$BSScrapArray@U?$BSTTuple@$$CBVBSFixedStringCI@@H@@@@IW4AnimationSetRequestPriority@1@P6AXIAAV?$BSTArray@V?$BSTSmartPointer@V?$Entry@PAVDBData@BShkbHkxDB@@UCArgs@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@2@@@VBSTArrayHeapAllocator@@@@PAX@Z5AAVBSSpinLock@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.3)
__int64 TESObjectREFR::SendAnimationEvent(int* id /* src: GUESS (medium) */, char* eventData /* src: GUESS (low) */, int formId /* src: GUESS (low) */, int key /* src: GUESS (low) */, void* fn /* src: GUESS (low) */, void* ctx0 /* src: GUESS (low) */, Opaque_1407d9f90_ctx1* ctx1 /* src: GUESS (low) */, bool limited /* src: GUESS (low) */) {
    SKD_FN(1407d9f90);
    __int64 result = 0;  // src: GUESS (high)
    if (PathFollowerStatePlayIdle_LoadGame_guard > *(int*)((char*)((char**)__readgsqword(0x58))[(*(unsigned int*)&g_tls_index)] + 0x2A08)) {
        crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
        if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
            BSFixedString_ctor_b0f90((char**)&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
            crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
            crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
        }
    }
    Hold hold;  // src: GUESS (medium)
    if (g_AnimationSetDataSingleton_ctor_ptr && g_pAnimationFileManagerSingleton &&
        (Actor_PerformDefaultAction(this, id, hold.b) || ((Struct_1407d9f90_eventData*)eventData)->count != 0)) {
        // one BSScrapArray (retail rsp+0x50): {heap, data}, cap at +0x10, size at +0x18
        struct {
            unsigned long long h[2];
            int cap;
            int pad;
            int n;
        } scrapArr;  // src: GUESS (medium)
        unsigned long long(&out)[2] = scrapArr.h;  // src: GUESS (medium)
        int& cap = scrapArr.cap;  // src: GUESS (medium)
        int& size = scrapArr.n;  // src: GUESS (medium)
        out[0] = 0;
        out[1] = 0;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
        ::sub_140543c10(g_AnimationSetDataSingleton_ctor_ptr, (char*)&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)), hold.b, eventData, out);
        result = (__int64)AnimationFileManagerSingleton_RequestAnimationSet_e75d0((char*)g_pAnimationFileManagerSingleton, formId, (char*)out, key, fn, ctx0, ctx1, limited);
        if (out[1]) {
            BSScrapArrayAllocator_Deallocate(out);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    return result;
}

// sub_140801650  name: TESObjectREFR::SetDirectionVector  // src: GUESS (confidence: low) (stores 3 floats at +0xf8, normalises them, and accumulates length into +0x1c8)
// sub_140801650 -- store a 3-vector at +0xf8; optionally accumulate its length into +0x1c8 and normalise.
void TESObjectREFR::SetDirectionVector(float* vec /* src: GUESS (medium) */, bool accumulate /* src: GUESS (medium) */) {
    SKD_FN(140801650);
    float x = vec[0];  // src: GUESS (medium)
    static_cast<Projectile*>(this)->velocity.x = x;
    float y = vec[1];  // src: GUESS (medium)
    static_cast<Projectile*>(this)->velocity.y = y;
    float z = vec[2];  // src: GUESS (medium)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x * x + y * y + z * z)));  // src: GUESS (medium)
    if (accumulate) {
        // Accumulate mode: normalise (zeroing near-zero vectors) and add the length to +0x1c8.
        if (len > 1e-06f) {
            float inv = 1.0f / len;  // src: GUESS (high)
            z = z * inv;
            y = y * inv;
            x = x * inv;
        } else {
            len = 0.0f;
            z = 0.0f;
            y = 0.0f;
            x = 0.0f;
        }
        static_cast<Projectile*>(this)->velocity.x = x;
        static_cast<Projectile*>(this)->velocity.y = y;
        static_cast<Projectile*>(this)->velocity.z = z;
        static_cast<Projectile*>(this)->distanceMoved = len + static_cast<Projectile*>(this)->distanceMoved;
        return;
    }
    // Plain mode: store the normalised vector, or zero it when the length is negligible.
    if (1e-06f < len) {
        float inv = 1.0f / len;  // src: GUESS (high)
        static_cast<Projectile*>(this)->velocity.x = x * inv;
        static_cast<Projectile*>(this)->velocity.y = y * inv;
        static_cast<Projectile*>(this)->velocity.z = z * inv;
        return;
    }
    ((Struct_140801650_this*)this)->unkF8 = 0;
    ((Struct_140801650_this*)this)->unk100 = 0;
}

// sub_140869190  name: CombatUtilities::CalculateAnticipatedLocationAndHeading  // src: LE_MAP (?CalculateAnticipatedLocationAndHeading@CombatUtilities@@SAMPAVActor@@MAAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Blends an angle-clamped rotation toward a target relative to self (sub_140869190).
float TESObjectREFR::UpdateHeadingTowardTarget(float dt /* src: GUESS (medium) */, float* outRot /* src: GUESS (medium) */) {
    SKD_FN(140869190);
    TESObjectREFR* actor /* src: GUESS (medium) */ = this;
    Actor* self = (Actor*)actor;
    if (!(dt > 0.0f)) {
        ((unsigned*)outRot)[0] = *(unsigned int*)&self->data.location.x;
        *(unsigned*)&((clib::NiPoint3*)outRot)->y = *(unsigned int*)&self->data.location.y;
        *(unsigned*)&((clib::NiPoint3*)outRot)->z = *(unsigned int*)&self->data.location.z;
        return Actor_GetAimHeading((char*)self);  // GetGraphVariableDelta
    }
    Pk target = {0, 0.0f};  // src: GUESS (medium)
    if (self->GetLookAtTarget((unsigned int*)&target) && Actor_CanLookAtTarget((char*)self)) {  // GetMovementControllerData, CanDismount
        CombatUtilities::CalculateAnticipatedLocation(self, dt, outRot);  // GetPredictedPosition
        float* targetF = (float*)&target;  // src: GUESS (medium)
        Pk delta;  // src: GUESS (medium)
        float* deltaF = (float*)&delta;  // src: GUESS (medium)
        deltaF[0] = targetF[0] - outRot[0];
        deltaF[1] = targetF[1] - outRot[1];
        deltaF[2] = targetF[2] - outRot[2];
        float targetAngle = NiPoint3_GetZAngleFromVector(deltaF);  // GetHeadingAngle  // src: GUESS (medium)
        float curAngle = Actor_GetAimHeading((char*)self);  // src: GUESS (medium)
        float sign = 0.0f;  // src: GUESS (low)
        float diff = targetAngle - curAngle;  // src: GUESS (medium)
        if (diff != 0.0f) {
            sign = 1.0f;
            if (diff >= 0.0f) {
                if (diff > 3.1415927f) {
                    diff = 6.2831855f - diff;
                    sign = -1.0f;
                }
            } else if (diff <= -3.1415927f) {
                diff = diff + 6.2831855f;
            } else {
                sign = -1.0f;
            }
        }
        float maxStep = Actor_GetTurningSpeed((char*)self) * dt;  // GetMaxMovementSpeed  // src: GUESS (medium)
        float absDiff = fabsf(diff);  // src: GUESS (medium)
        float step = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(maxStep), _mm_set_ss(absDiff)));  // src: GUESS (medium)
        return step * sign + curAngle;
    }
    Struct_140869190_holder* holder = (Struct_140869190_holder*)Actor_QMovementControllerNPC((char*)self);  // src: GUESS (medium)
    char* handler = (char*)holder->handler;  // src: GUESS (medium)
    if (handler) {
        handler = (char*)((IMovementControllerRegisterInterface*)handler)->GetInterface_3((void*)IMovementQueryPathFollowing_TypeString);
    }
    Pk altOut = {0, 0.0f};  // src: GUESS (low)
    if (handler && ((unsigned char (*)(char*, float, float*, void*))(*(const IMovementQueryPathFollowing_vtbl**)handler)->CalculateAnticipatedLocationAndDirection)(handler, dt, outRot, &altOut)) {
        return NiPoint3_GetZAngleFromVector((float*)&altOut);
    }
    CombatUtilities::CalculateAnticipatedLocation(self, dt, outRot);
    return Actor_GetAimHeading((char*)self);
}

// sub_14086a870  name: CombatNavmeshSearchT::IsTargetBehindDirection  // src: GUESS (confidence: medium) (virtual +0x430 yields a 2D direction, then a dot-product sign test of target against self position)
// sub_14086a870: virtual +0x430 fills a 2D direction (x,y,pad) from a1; true when the direction is non-degenerate and
// a2 lies behind it, i.e. dot(a2.xy - a1.pos(+0x54,+0x58), dir) < 0.
bool TESObjectREFR::IsTargetBehindDirection(float* target /* src: GUESS (medium) */) {
    SKD_FN(14086a870);
    TESObjectREFR* self /* src: GUESS (medium) */ = this;
    bool isBehind = false;  // src: GUESS (high)
    if (self) {
        Dir3 dir = {0, 0, 0};  // src: GUESS (high)
        ((Character*)self)->GetLinearVelocity(&dir);
        // Skip near-zero directions before the dot-product test.
        if ((dir.y * dir.y) + (dir.x * dir.x) > 0.0000000099999991f) {
            if (!(((target[1] - self->data.location.y) * dir.y) + ((target[0] - self->data.location.x) * dir.x) >= 0.0f))
                isBehind = true;
        }
    }
    return isBehind;  // src: GUESS (low)
}

// sub_14086a950  name: CombatUtilities::IsActorMovingToward  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; CombatUtilities::IsActorMovingToward: true if the actor moves and its velocity points to the given position; the fallback and backoff behaviours ask for it)
// Predicate: virtual vec query on a1, length^2 > 1e-8 and dot(a2 - a1[0x15..0x16], v) > 0.
bool TESObjectREFR::IsActorMovingToward(float* target /* src: GUESS (low) */) {
    SKD_FN(14086a950);
    TESObjectREFR* self /* src: GUESS (medium) */ = this;
    if (!self)
        return false;
    Vec3Out out;  // src: GUESS (medium) out-param filled by virtual query
    out.x = 0.0f;
    out.y = 0.0f;
    out.z = 0;
    // Virtual slot 0x430 fills a direction vector into out.
    self->GetLinearVelocity(&out);
    bool result = (out.y * out.y + out.x * out.x) > 1e-8f  // src: GUESS (medium) non-degenerate direction
                  && ((target[1] - self->data.location.y) * out.y + (target[0] - self->data.location.x) * out.x) > 0.0f;  // src: GUESS (medium) target is in front of the direction  // src: GUESS (low) result name
    return result;
}

// sub_14086aca0  name: CombatUtilities::CalculateItemRanges  // src: LE_MAP (?CalculateItemRanges@CombatUtilities@@SAXPAVActor@@PAVTESForm@@AAM21@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Combat AI: compute two scalar estimates for the object `form` (e.g. a weapon/projectile/spell form)
// as seen from actor `actor`: *outFloor (a floor/priority value) and *outClamp (a clamped quantity), by form type
// (byte +0x1A). Recurses into nested forms (type 0x29 child at +0x90, type 0x77 slot array at +0x68).
void TESObjectREFR::CalculateItemRanges(char* form /* src: GUESS (medium) */, float* outFloor /* src: GUESS (medium) */, float* outClamp /* src: GUESS (medium) */, TESAmmo* extraForm /* src: GUESS (medium) */) {
    SKD_FN(14086aca0);
    Actor* self /* src: GUESS (medium) */ = (Actor*)this;
    *outFloor = 0.0f;
    *outClamp = 0.0f;
    float projSpeed = 0.0f;  // src: GUESS (low)
    float clampBase;
    if (!form) {
        float t = self->GetScale();
        *outClamp = ((float (*)(void* a1))sub_1406874a0)(self)*t;
        clampBase = *outFloor;
        goto clamp;
    }
    {
        Struct_14086aca0_proj* proj;  // src: GUESS (medium)
        switch ((unsigned char)form[0x1A]) {
        case 0x15:
        case 0x16:
        case 0x17: {
            int r = ((MagicItem*)form)->GetDelivery();
            if (r == 2) {
                proj = (Struct_14086aca0_proj*)*(char**)&((EffectSetting*)(MagicItem_GetAVEffect(form)))->data.projectileBase;
                goto have_proj;
            }
            if ((unsigned)(r - 3) <= 1)
                *outClamp = fCombatMaximumRange;
            break;
        }
        case 0x1A:
        case 0x1F: {
            float t = self->GetScale();
            *outClamp = t * ScaleFloatByGlobalFactor(1.0f);
            break;
        }
        case 0x29: {
            int k = (signed char)form[0x19D];
            if ((unsigned)(k + 1) <= 7) {
                *outClamp = ::CombatUtilities_GetWeaponReach(self, form);
                break;
            }
            if (((k - 7) & 0xFD) != 0) {
                if ((char)k == 8) {
                    char* child = ((Struct_14086aca0_form*)form)->childForm;
                    if (child)
                        ::CombatUtilities_CalculateItemRanges(self, child, outFloor, outClamp, 0);
                }
                break;
            }
            TESAmmo* target = extraForm;  // src: GUESS (low)
            if (!target) {
                target = self->GetCurrentAmmo();
                if (!target)
                    break;
            }
            if ((char)target->formType != 0x2A)
                break;
            proj = (Struct_14086aca0_proj*)target->data_110.projectile;
            projSpeed = sub_14041fba0(((Struct_14086aca0_form*)form)->speedFactor) * proj->projSpeed;
        have_proj:
            if (!proj)
                break;
            {
                float scale = proj->scale;  // src: GUESS (low)
                unsigned flags = proj->flags;
                if (!(flags & 1) && (flags & 0x7F0000) != 0x80000) {
                    float divisor;  // src: GUESS (low)
                    if (flags & 0x20000) {
                        divisor = 1.0f;
                    } else {
                        divisor = proj->divisor;
                        if (!(divisor > 0.0f))
                            goto store18;
                    }
                    if (projSpeed == 0.0f)
                        projSpeed = proj->projSpeed;
                    scale = (projSpeed * projSpeed) / (CombatUtilities_fWorldGravity * divisor);
                }
            store18:
                *outClamp = scale;
                float clamped = fCombatProjectileMaxRangeMult * scale;  // src: GUESS (low)
                if (!(clamped < fCombatMaximumProjectileRange))
                    clamped = fCombatMaximumProjectileRange;
                *outClamp = clamped;
                BGSExplosion* extraChild = (BGSExplosion*)proj->extraChild;  // src: GUESS (low)
                if (clamped > fCombatRangedDistance) {
                    float m = *outFloor;
                    *outFloor = m > fCombatRangedMinimumRange ? m : fCombatRangedMinimumRange;
                }
                if (extraChild) {
                    float m = *outFloor;
                    float c = BGSExplosion_GetOuterRadius(extraChild);
                    float best = m > c ? m : c;  // src: GUESS (low)
                    *outFloor = best;
                    clampBase = best;
                    goto clamp;
                }
            }
            break;
        }
        case 0x77: {
            int slot = TESShout_GetHighestVariation(form);
            char* child = ((Struct_14086aca0_form_el*)((Struct_14086aca0_form_h*)form)->variations)[slot].spell;
            ::CombatUtilities_CalculateItemRanges(self, child, outFloor, outClamp, 0);
            break;
        }
        default:
            break;
        }
    }
    clampBase = *outFloor;
clamp: {
    float delta = *outClamp - 256.0f;  // src: GUESS (low)
    float lower = delta < clampBase ? delta : clampBase;  // src: GUESS (low)
    *outFloor = lower > 0.0f ? lower : 0.0f;
}
}

// sub_1408ed500  name: CombatPathUtilities::CreateStraightPath  // src: LE_MAP (?CreateStraightPath@CombatPathUtilities@@SAPAVCombatPath@@PAVActor@@ABVNiPoint3@@MW4SPEED@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 8.2)
// sub_1408ed500: allocate and init CombatPathRequestStraightPath record (0x68 bytes), post-init, return it.
CombatPathT* TESObjectREFR::Create(int* pos /* src: GUESS (medium) */, float maxDist /* src: GUESS (low) */, int mode /* src: GUESS (medium) */) {
    SKD_FN(1408ed500);
    Actor* self /* src: GUESS (high) */ = (Actor*)this;
    try {
        // GetBaseRef of the source reference, stored at record +0x58
        TESWorldSpace* baseRef = self->GetSpace();  // src: GUESS (high) [retyped baseRef -> TESWorldSpace: GUESS (confidence: medium), read off the code]
        float posX = ((float*)pos)[0];  // src: GUESS (medium)
        float posY = ((clib::NiPoint3*)pos)->y;  // src: GUESS (medium)
        float posZ = ((clib::NiPoint3*)pos)->z;  // src: GUESS (medium)
        // lazy one-time init of the memory manager
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_1408ed500_record* record = (Struct_1408ed500_record*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (medium)
        if (record) {
            ((CombatPath*)record)->Construct(self);  // src: GUESS (low)
            record->unk38 = 0;
            record->posX = posX;
            record->posY = posY;
            record->posZ = posZ;
            record->baseRef = (char*)baseRef;
            record->maxDist = maxDist;
            // vtable pointer for the request class
            record->vtbl = CombatPathT_CombatPathRequestStraightPath_CombatPathDestinationLocation_vftable;
        } else {
            record = 0;
        }
        Opaque_1408ed500_initA* initA;  // src: GUESS (low)
        Opaque_1408ed500_initB* initB;  // src: GUESS (low)
        Opaque_1408ed500_initC* initC;  // src: GUESS (low)
        CombatPath_BuildRequest((long long*)record, initA, initB, initC);  // src: GUESS (low)
        CombatPath_SetSpeed_d95e0(record, mode);  // src: GUESS (low)
        return (CombatPathT*)record;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1408ed620  name: CombatPathUtilities::CreateRotatePath  // src: LE_MAP (?CreateRotatePath@CombatPathUtilities@@SAPAVCombatPath@@PAVActor@@ABVNiPoint3@@W4SPEED@2@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 3.8 above the next one)
// Allocates/initialises a CombatPathT<RotatePath,DestinationLocation> request (0x68 bytes) from a record and dispatches it.
char* TESObjectREFR::Create_1408ed620(Opaque_1408ed620_dest* dest /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    SKD_FN(1408ed620);
    unsigned outBuf[6];  // scratch output for sub_1402f0b70 (src: GUESS (low))
    Struct_1408ed620_vec* vec = (Struct_1408ed620_vec*)this->GetWorldLocation(outBuf);  // position vector (src: GUESS (low))
    float posX = *(float*)vec;  // src: GUESS (medium)
    float posY = vec->posY;  // src: GUESS (medium)
    float posZ = vec->posZ;  // src: GUESS (medium)
    unsigned long long extra = vec->unk10;  // src: GUESS (low)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));  // one-time init of the memory manager
    Struct_1408ed620_request* request = (Struct_1408ed620_request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (medium)
    if (request) {
        ((CombatPath*)request)->Construct((Actor*)this);  // src: GUESS (low)
        request->unk38 = 0;
        request->posX = posX;
        request->posY = posY;
        request->posZ = posZ;
        request->unk58 = extra;
        request->unk60 = kFloat_Neg1_copy2;
        request->vtbl = CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation_vftable;  // vtable of the request type
    } else {
        request = 0;
    }
    ((void (*)(long long*))CombatPath_BuildRequest)((long long*)request);  // attach to the combat controller
    float scale = fDefaultAngleTolerance;  // src: GUESS (low)
    Struct_1408ed620_controller* controller = (Struct_1408ed620_controller*)((CombatPath*)request)->GetRequest();  // src: GUESS (low)
    scale = scale * kFloat_0p01745329;
    BSPathingGoal_SetPointToFace(&controller->goal, dest, scale, true);
    CombatPath_SetSpeed_d95e0(request, flags);  // src: GUESS (low)
    return (char*)request;  // src: GUESS (low)
}

// sub_1408f29c0  name: CombatAIFormulas::CalcBlockStartDistance  // src: LE_MAP (?CalcBlockStartDistance@CombatAIFormulas@@SAMPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408f29c0: float blend of sub_1408f1b50/1b70 terms with sub_1408669a0 and sub_140866b20 results
float TESObjectREFR::EvaluateTargetScore(TESObjectREFR* ref /* src: GUESS (low) */) {
    SKD_FN(1408f29c0);
    float baseValue = CombatAIFormulas_CalcDefensiveMult((char*)this);  // src: GUESS (low)
    if (CombatUtilities_IsActorUsingMagic((Actor*)ref))
        baseValue = 0.0f;
    float blendedTerm = CombatAIFormulas_Interpolate_ByFactor(baseValue, fCombatBlockStartDistanceMin, fCombatBlockStartDistanceMax);  // src: GUESS (low)
    float extraTerm = ((float (*)(char* p1, char* p2))::CombatUtilities_GetAttackerTargetExtents)((char*)this, (char*)ref);  // src: GUESS (low)
    // Same call as the original cast-to-function-pointer form: second argument is passed as 0.
    TESObjectWEAP* weapon = ((Actor*)ref)->GetCurrentWeapon(0);  // src: GUESS (low)
    return ((float (*)(char* p1, TESObjectWEAP* p2))::CombatUtilities_GetWeaponReach)((char*)ref, weapon) + (blendedTerm + extraTerm);
}

// sub_1408f2a50  name: CombatAIFormulas::CalcBlockStopDistance  // src: LE_MAP (?CalcBlockStopDistance@CombatAIFormulas@@SAMPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408f2a50: computes float blend of sub_1408f1b50/sub_1408f1b70 result with sub_1408669a0 and sub_140866b20.
float TESObjectREFR::ScoreCombatTarget(Actor* target /* src: GUESS (low) */) {
    SKD_FN(1408f2a50);
    float score = CombatAIFormulas_CalcDefensiveMult((char*)this);  // src: GUESS (low)
    if (CombatUtilities_IsActorUsingMagic(target))
        score = 0.0f;
    float blend = CombatAIFormulas_Interpolate_ByFactor(score, fCombatBlockStopDistanceMin, fCombatBlockStopDistanceMax);  // src: GUESS (low)
    float distance = ((float (*)(char* p1, Actor* p2))::CombatUtilities_GetAttackerTargetExtents)((char*)this, target);  // src: GUESS (low)
    // Call goes through a (char*, int) cast; the result is the target's current weapon.
    TESObjectWEAP* weapon = target->GetCurrentWeapon(0);  // src: GUESS (medium)
    return ::CombatUtilities_GetWeaponReach(target, weapon) + (blend + distance);
}

// sub_140a564c0  name: SkyrimScript::`anonymous namespace'::AddRefItem  // src: LE_MAP (?AddRefItem@?A0xfa5e5c7d@SkyrimScript@@YAXPAVTESObjectREFR@@0_NIPAVIVirtualMachine@BSScript@@@Z, matched by unique string "failed to find in believed container '%s' (%08X)...")
void TESObjectREFR::RemoveFromContainer(TESObjectREFR* self /* src: GUESS (medium) */, bool forceNotify /* src: GUESS (low) */, unsigned extraArg /* src: GUESS (low) */, void* vmObj__p) {
    SKD_FN(140a564c0);
    VObj* vmObj /* src: GUESS (low) */ = (VObj*)vmObj__p;
    Struct_140a564c0_believedContainer* believedContainer;  // src: GUESS (medium)
    long long believedRef;  // src: GUESS (low)
    int believedFormID;  // src: GUESS (medium)
    const char* believedName;  // src: GUESS (medium)
    short itemCount;  // src: GUESS (low)
    int countValue;  // src: GUESS (low)
    TESBoundObject* itemRef;  // src: GUESS (low)
    long long displayName;  // src: GUESS (medium)
    int notifyFlag;  // src: GUESS (low)
    int addedFlag;  // src: GUESS (low)
    const char* failMsg;  // src: GUESS (medium)
    TESObjectREFR* failTarget;  // src: GUESS (medium)
    unsigned listHandle;  // src: GUESS (low)
    unsigned missingHandle;  // src: GUESS (low)
    long long believedSlot[3];  // src: GUESS (low)
    char message[1024];  // src: GUESS (medium)
    believedSlot[1] = 0xFFFFFFFFFFFFFFFEULL;
    if (!this->GetContainer()) {
        failMsg = str_IsNotAContainer;
        failTarget = this;
        goto LABEL_24;
    }
    if (!TESContainer_ContainerCanHoldType(self->data.objectReference->formType)) {
        failMsg = str_CannotBePutIntoAContainer;
        failTarget = self;
    LABEL_24:
        SkyrimScript_LogFormError(failTarget, (void*)failMsg, (BSScript__Internal__VirtualMachine*)vmObj, extraArg, 2);
        return;
    }
    ExtraDataList_GetContainerReferenceHandle(&self->extraList, &listHandle);
    believedSlot[0] = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&listHandle, (char**)&believedSlot[0]);
    believedContainer = (Struct_140a564c0_believedContainer*)believedSlot[0];
    if (believedSlot[0] == (long long)this)
        goto LABEL_18;
    if (!believedSlot[0])
        goto LABEL_9;
    believedRef = ((long long (*)(char* a))TESObjectREFR_GetInventoryChanges)((char*)believedSlot[0]);
    if (!believedRef || !InventoryChanges_RemoveReference((long long**)believedRef, self, (long long)this, 0)) {
        if ((self->formFlags & 0x20) != 0) {
            believedFormID = believedContainer->believedFormID;
            believedName = ((TESForm*)believedContainer)->GetFormEditorID();
            crt_sprintf_s_18990(message, 0x400u, "failed to find in believed container '%s' (%08X).", believedName, believedFormID);
            SkyrimScript_LogFormError(self, message, (BSScript__Internal__VirtualMachine*)vmObj, extraArg, 1);
            missingHandle = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
            ExtraDataList_SetReferenceHandle((char*)&self->extraList, (const RefHandle*)&missingHandle);
            ((void (*)(char*, unsigned))(*(const TESObjectREFR_vtbl**)(self))->SetDelete)((char*)self, 0);
        }
    LABEL_9:
        TESObjectREFR_MarkAsPickedUp(self);
        itemCount = ExtraDataList_GetCount_648f0(&self->extraList);
        TESObjectREFR_AddReferenceItem(((char*)this), (char*)self, itemCount, true, false);
    }
    if ((long long)this != ((long long)TESObjectREFR_pPlayerRefr) || forceNotify) {
        if (!believedContainer || (long long)believedContainer != ((long long)TESObjectREFR_pPlayerRefr))
            goto LABEL_17;
        countValue = (short)ExtraDataList_GetCount_648f0(&self->extraList);
        itemRef = self->data.objectReference;
        displayName = TESObjectREFR_GetDisplayFullName(self, 0, 0, 0);
        notifyFlag = 1;
        addedFlag = 0;
    } else {
        countValue = (short)ExtraDataList_GetCount_648f0(&self->extraList);
        itemRef = self->data.objectReference;
        displayName = TESObjectREFR_GetDisplayFullName(self, 0, 0, 0);
        notifyFlag = 1;
        addedFlag = 1;
    }
    HUDMenu_ShowPlayerItemMessage(itemRef, countValue, addedFlag != 0, notifyFlag != 0, (const char*)displayName);
LABEL_17:
    SendUIMessage_SendInventoryUpdateMessage(((char*)this), 0);
LABEL_18:
    if (believedContainer) {
        int oldRefCount = _InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)believedContainer)->_refCount, -1);  // src: GUESS (medium)
        if (((oldRefCount - 1) & 0x3ff) == 0)
            ((NiRefObject*)&believedContainer->handleRef)->DeleteThis();
    }
}

// sub_140a56710  name: SkyrimScript::`anonymous namespace'::DisableImpl  // src: LE_MAP (?DisableImpl@?A0xfa5e5c7d@SkyrimScript@@YA_NPAVTESObjectREFR@@_N1PAVIVirtualMachine@BSScript@@I@Z, matched by unique string "cannot disable an object with an enable state pa...")
// 2026-11-16 fix: a virtual call written `(*(R (**)(A))(slot value))(..)` cast the slot VALUE to a pointer-to-function-
// pointer and dereferenced it once more (call [[vtbl+8N]]); now the slot's address (&slot).
// retail: the release is call [r8] (slot 0 through the object's vtable).
// sub_140a56710: SkyrimScript::Disable (creates and queues DisableFunctor)
bool TESObjectREFR::Disable_140a56710(bool fadeOut /* src: GUESS (medium) */, bool sendEvent /* src: GUESS (low) */, void* vm__p, unsigned int stackId /* src: GUESS (medium) */) {
    SKD_FN(140a56710);
    VObj_140a56710* vm /* src: GUESS (medium) */ = (VObj_140a56710*)vm__p;
    unsigned int formFlags = this->formFlags;
    unsigned int stackIdCopy = stackId;  // copy kept for the error path and the final event (src: GUESS (low))
    const char* errorMsg;  // src: GUESS (medium)

    if (((formFlags >> 11) & 1) != 0) {
        goto LABEL_36;
    }
    if (((formFlags >> 14) & 1) != 0) {
        errorMsg = "cannot disable a temporary object";
        goto LABEL_34;
    }
    if (this->data.objectReference->formType == 0x57) {
        errorMsg = "cannot disable an explosion";
        goto LABEL_35;
    }
    int parentState;  // src: GUESS (low)
    if (*this->GetEnableStateParent(&parentState) != 0) {
        errorMsg = "cannot disable an object with an enable state parent";
        goto LABEL_34;
    }
    {
        unsigned int state = GameScript_GetFadeStatus(this->formID);  // src: GUESS (low)
        if (state != 0) {
            if (state == 2) {
                if (fadeOut)
                    goto LABEL_36;
            } else if (fadeOut) {
                goto LABEL_14;
            }
            SkyrimScript_RemoveMatchingEntries(this->formID);
        }
        if (fadeOut) {
        LABEL_14:
            // Fade the 3D root out before queueing the disable.
            NiAVObject* root3D = this->Get3D2();  // src: GUESS (medium)
            if (root3D) {
                BSFadeNode* fadeNode = root3D->AsFadeNode();  // src: GUESS (medium)
                if (fadeNode) {
                    fadeNode->fadeStateFlags &= 0xF9u;
                    fadeNode->fadeStateFlags |= 9u;
                }
            }
            sub_1402754c0(this);
        }

        DisableFunctor* f = new DisableFunctor(this->formID, fadeOut, sendEvent, vm, stackId);
        FunctorPtr fp(f);
        return GameVM_pInstance->QueuePostRenderCall((void**)&fp.p);
    }

LABEL_34:
LABEL_35:
    SkyrimScript_LogFormError(this, (void*)errorMsg, (BSScript__Internal__VirtualMachine*)vm, stackIdCopy, 2);  // src: GUESS (low)
LABEL_36:
    if (sendEvent) {
        void** vmVtable = vm->vftable;  // src: GUESS (medium)
        Opaque_140a56710_eventArg* eventArg = (Opaque_140a56710_eventArg*)BSScript_GetNoneVariable();  // src: GUESS (low)
        ((void (*)(VObj_140a56710*, unsigned int, void*))((const BSScript__IVirtualMachine_vtbl*)vmVtable)->ReturnFromLatent)(vm, stackIdCopy, eventArg);
    }
    return true;
}

// sub_140a56910  name: SkyrimScript::`anonymous namespace'::EnableImpl  // src: LE_MAP (?EnableImpl@?A0xfa5e5c7d@SkyrimScript@@YA_NPAVTESObjectREFR@@_N1PAVIVirtualMachine@BSScript@@I@Z, matched by unique string "cannot enable an object with an enable state par...")
// sub_140a56910: enable-object routine (state checks, EnableFunctor alloc, queue dispatch)
char TESObjectREFR::Enable(char enable /* src: GUESS (medium) */, char notify /* src: GUESS (low) */, char* extra /* src: GUESS (low) */, unsigned handle /* src: GUESS (medium) */) {
    SKD_FN(140a56910);
    TESObjectREFR* self /* src: GUESS (high) */ = this;
    TESObjectREFR* origSelf = self;  // src: GUESS (high)
    unsigned handleCopy = handle;  // src: GUESS (medium)
    int outInt;  // src: GUESS (low)
    void* refHolder[4];  // src: GUESS (medium)
    char* msg;  // src: GUESS (low)
    refHolder[1] = (void*)0xFFFFFFFFFFFFFFFEull;
    // Early-out flag checks: pick the message to report.
    if (self->formFlags & 0x4000) {
        msg = str_CannotEnableATemporaryObject;
        goto LABEL_33;
    }
    if (self->data.objectReference->formType == 0x57) {
        msg = str_CannotEnableExplosions;
        goto LABEL_33;
    }
    if (*self->GetEnableStateParent(&outInt)) {
        msg = str_CannotEnableAnObjectWithAnEnableStateParent;
        self = origSelf;
        goto LABEL_33;
    }
    {
        int stateRes = GameScript_GetFadeStatus(origSelf->formID);  // src: GUESS (low)
        if (stateRes) {
            if (stateRes == 1 && enable)
                goto LABEL_34;
            SkyrimScript_RemoveMatchingEntries(origSelf->formID);
        }
    }
    if (enable)
        sub_1402754b0((char*)origSelf);
    else
        origSelf->formFlags |= 0x8000000u;
    {
        NiObject* owner = (NiObject*)origSelf->Get3D2();  // src: GUESS (low)
        if (owner) {
            BSFadeNode* data = owner->AsFadeNode();  // src: GUESS (low)
            if (data) {
                if ((data->fadeStateFlags & 0xF) == 9) {
                    unsigned char bits = TES_GetLODMult(origSelf->data.objectReference);  // src: GUESS (low)
                    data->fadeStateFlags &= 0xF0;
                    data->fadeStateFlags |= (unsigned char)(bits & 0xF);
                }
            }
        }
    }
    {
        // Allocate the EnableFunctor (0x28 bytes).
        Struct_140a56910_functor* functor = (Struct_140a56910_functor*)MemoryManager_Allocate_0b9f0(0x28);  // src: GUESS (medium)
        refHolder[2] = functor;
        if (functor) {
            int handleVal = origSelf->formID;  // src: GUESS (low)
            functor->refCount = 0;
            functor->latentHandle = handle;
            functor->vtbl = SkyrimScript_EnableFunctor_vftable;
            functor->handleVal = handleVal;
            functor->enableFlags = 0;
            functor->virtualMachine = extra;
            if (extra)
                _InterlockedIncrement((volatile long*)&((BSScript__IVirtualMachine*)extra)->_refCount);
            if (enable)
                functor->enableFlags |= 1u;
            if (notify)
                functor->enableFlags |= 2u;
            functor->appTimer = (appTimer);
            SkyrimScript_SetOrAddKeyValue(functor->handleVal, 1);
        } else {
            refHolder[2] = 0;
        }
    }
    refHolder[0] = refHolder[2];
    if (refHolder[0])
        _InterlockedIncrement((volatile long*)&((Struct_140a56910_refHolder*)refHolder[0])->refCount[0]);
    {
        // Queue the functor for dispatch via SkyrimVM::QueuePostRenderCall.
        bool result = GameVM_pInstance->QueuePostRenderCall(refHolder);  // src: GUESS (medium)
        Struct_140a56910_refObj* refObj = (Struct_140a56910_refObj*)refHolder[0];  // src: GUESS (low)
        if (refHolder[0] && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
            ((PolymorphicObject*)refObj)->DeletingDtor(1);
        return result;
    }

LABEL_33:
    SkyrimScript_LogFormError(self, msg, (BSScript__Internal__VirtualMachine*)extra, handleCopy, 2);

LABEL_34:
    if (notify) {
        char* vtblPtr = *(char**)extra;  // src: GUESS (low)
        Opaque_140a56910_arg* arg = (Opaque_140a56910_arg*)BSScript_GetNoneVariable();  // src: GUESS (low)
        ((void (*)(char*, unsigned int, void*))((const BSScript__IVirtualMachine_vtbl*)vtblPtr)->ReturnFromLatent)(extra, handleCopy, arg);
    }
    return 1;
}

// sub_140a5d370  name: SkyrimScript::`anonymous namespace'::MoveObjectTo  // src: LE_MAP (?MoveObjectTo@?A0xfa5e5c7d@SkyrimScript@@YAXAAVTESObjectREFR@@ABV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@PAVTESObjectCELL@@PAVTESWorldSpace@@ABVNiPoint3@@4@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: TESObjectREFR::MoveTo_Impl)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a5d370: moves/teleports a reference (player, actor, or generic TESObjectREFR) to a target cell/worldspace and position.
void TESObjectREFR::MoveTo_Impl(unsigned int* destHandle /* src: GUESS (medium) */, TESObjectCELL* targetCell /* src: GUESS (medium) */, TESWorldSpace* targetWorldSpace /* src: GUESS (medium) */, float* position /* src: GUESS (medium) */, float* rotation /* src: GUESS (medium) */) {
    SKD_FN(140a5d370);
    TESObjectREFR* actorRef = nullptr;
    if (this->formType == FormType::kActorCharacter)
        actorRef = this;

    bool isPlayer = (((char*)this) == TESObjectREFR_pPlayerRefr);

    RefGuard_140a5d370 refGuard;  // what holds the reference in its inventory; let go last
    LockGuard_140a5d370 lockGuard;
    UnkGuard unkGuard((char*)this);

    if (!actorRef && ((this->formFlags >> 11) & 1) == 0) {
        TES_LockHavokUpdateMT(g_tes, 1);
        lockGuard.locked = true;
        if (((this->formFlags >> 11) & 1) == 0) {
            this->Disable();
            unkGuard.active = true;
        }
    }

    unsigned int handleTmp;
    unsigned int* h = ExtraDataList_GetContainerReferenceHandle(&this->extraList, &handleTmp);
    char* containerRef = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &containerRef);
    refGuard.p = containerRef;
    if (containerRef) {
        Opaque_140a5d370_v15* changes = (Opaque_140a5d370_v15*)((long long** (*)(char* a))TESObjectREFR_GetInventoryChanges)(containerRef);
        if (changes) {
            InventoryChanges_RemoveReference((long long**)changes, this, 0, 1);
        }
        SendUIMessage_SendInventoryUpdateMessage(containerRef, nullptr);
    }

    if (isPlayer) {
        MoveData md;
        md.f0 = 0;
        md.f8 = 0;
        md.rx = NiPoint3_ZERO;
        md.ry = g_HighProcessData_ctor_float;
        md.f28 = 0;
        md.f30 = 0;
        md.f3c = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
        md.f41 = 1;
        md.f42 = 1;
        md.x = position[0];
        md.y = position[1];
        md.z = position[2];
        md.rz = rotation[2];
        md.f40 = 1;
        if (targetWorldSpace) {
            md.f0 = (long long)targetWorldSpace;
        } else if (targetCell) {
            long long c = md.f8;
            if ((*(unsigned char*)&targetCell->cellFlags & 1) != 0)
                c = (long long)targetCell;
            md.f8 = c;
        }
        md.f38 = *destHandle;
        PlayerCharacter_RequestPositionPlayer((char*)g_pPlayer, (char*)&md);
    } else if (actorRef) {
        ((Actor*)actorRef)->StopInteractingQuick(1);
        Actor_WarpTo((long long*)actorRef, (long long)position, rotation[2], 0.0f, (long long)targetCell, (long long)targetWorldSpace, 1);
    } else {
        TESObjectREFR_SetLocationOnReference(this, position);
        if (targetCell && TES_IsCellLoaded((long long)g_tes, targetCell, 0)) {
            this->SetAngle(rotation);
            NiAVObject* targetNode = this->Get3D2();
            if (targetNode) {
                targetNode->local.translate.x = this->data.location.x;
                targetNode->local.translate.y = this->data.location.y;
                targetNode->local.translate.z = this->data.location.z;
                char orientBuffer[56];
                Struct_1402da3d0* orientation = this->GetOrientation((Struct_1402da3d0*)orientBuffer);  // src: GUESS (confidence: low) (read off the code: orientation -> Struct_1402da3d0)
                _mm_storeu_ps((float*)&targetNode->local, _mm_loadu_ps((const float*)orientation));
                _mm_storeu_ps(&targetNode->local.rotate.entry[1][1], _mm_loadu_ps((const float*)&orientation->rotationYy));
                *(unsigned int*)&targetNode->local.rotate.entry[2][2] = orientation->rotationZz;
                bhkNiCollisionObject_ResetSim(targetNode, 1);
                Vec2 zeroVec;
                zeroVec.x = 0.0f;
                zeroVec.y = 0;
                NiAVObject_Update(targetNode, &zeroVec);
            }
        }
        this->MoveRefToNewSpace((long long*)targetCell, (long long*)targetWorldSpace);
        TESObjectCELL* parentCell = this->parentCell;
        if (parentCell && TES_IsCellLoaded((long long)g_tes, parentCell, 0)) {
            this->InitHavok();
        }
    }

    PlayerCharacter_CheckForQuestTargetUpdate(g_pPlayer, this);
}
