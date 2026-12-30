#include "types/TESModel.h"
#include "polymorphic_object.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
// TESForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESForm.h
#include "types/IOManager.h"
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
#include <windows.h>
#include "types/TESFile.h"
#include <intrin.h>
#include "types/TESIdleForm.h"
#include "types/ScrapHeap.h"
#include <stddef.h>
#include "types/BaseFormComponent.h"
#include "mem_tag_scope_core_tls.h"
#include "types/TESObjectACTI.h"
#include "field_vcall_fixed_strings_ref.h"
#include <stdint.h>
#include <string.h>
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

namespace {
// Struct_140973930_this_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140973930_this_h {
    unsigned char _pad_0[0x4A8];
    unsigned char listArray[0x8];  // 4A8  src: GUESS (low)
};
}

namespace {
// Struct_RefPtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefPtr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1401df750_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401df750_base_el {
    unsigned char _pad_0[0x8];
    unsigned char bipedModel[0x8];           // 08  src: GUESS (medium)
    unsigned char modelPath[0x28];          // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140a56220_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a56220_data_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_1401df750_biped: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401df750_biped {
    unsigned char _pad_0[0x8];
    unsigned char worldModels[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESBipedModelForm)
};
static_assert(sizeof(Struct_1401df750_biped) == 0x10, "Struct_1401df750_biped layout");
}

namespace {
// Struct_1401e6640_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e6640_o {
    void* _refCount;                        // 00  src: GUESS (low) (field of BSScript__IVirtualMachine)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401e6640_o) == 0x10, "Struct_1401e6640_o layout");
}

namespace {
// Struct_1401eb370_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401eb370_found {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401eb370_found) == 0x10, "Struct_1401eb370_found layout");
}

namespace {
// Struct_1402cb270_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cb270_self {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0x8];  // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402cb270_self) == 0x98, "Struct_1402cb270_self layout");
}

namespace {
// Struct_1403033e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403033e0_node {
    int refHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403033e0_node) == 0x10, "Struct_1403033e0_node layout");
}

namespace {
// Struct_140330120_controller: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140330120_controller {
    unsigned char _pad_0[0x90];
    float unk90;  // 90
};
static_assert(sizeof(Struct_140330120_controller) == 0x94, "Struct_140330120_controller layout");
}

namespace {
// Struct_1403367a0_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403367a0_actor {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x8];  // C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403367a0_actor) == 0xC8, "Struct_1403367a0_actor layout");
}

namespace {
// Struct_140337300_slotObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140337300_slotObj {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140337300_slotObj) == 0x48, "Struct_140337300_slotObj layout");
}

namespace {
// Struct_1403379c0_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403379c0_actor {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x8];  // C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403379c0_actor) == 0xC8, "Struct_1403379c0_actor layout");
}

namespace {
// Struct_1401e3020_DAT_14219ded8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e3020_DAT_14219ded8 {
    unsigned char _pad_0[0xD58];
    long long activeFile;  // D58  src: GUESS (low) (field of TESDataHandler)
    unsigned char _pad_D60[0x48];
    char loadingFiles;  // DA8  src: GUESS (low) (field of TESDataHandler)
    unsigned char _pad_DA9[0x7];
};
static_assert(sizeof(Struct_1401e3020_DAT_14219ded8) == 0xDB0, "Struct_1401e3020_DAT_14219ded8 layout");
}

// TESFileArray in sub_1401e5b30: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1401e6640_DAT_1421a36e0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e6640_DAT_1421a36e0 {
    unsigned char _pad_0[0x210];
    Struct_1401e6640_o* virtualMachine;  // 210  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e6640_DAT_1421a36e0) == 0x218, "Struct_1401e6640_DAT_1421a36e0 layout");
}

namespace {
// Struct_1401e6640_DAT_14219ded8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e6640_DAT_14219ded8 {
    unsigned char _pad_0[0xDA8];
    char loadingFiles;  // DA8  src: GUESS (low) (field of TESDataHandler)
};
static_assert(sizeof(Struct_1401e6640_DAT_14219ded8) == 0xDA9, "Struct_1401e6640_DAT_14219ded8 layout");
}

namespace {
// Struct_1402c0a20_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c0a20_this {
    unsigned char _pad_0[0x120];
    unsigned char unk120[0x8];  // 120  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402c0a20_this) == 0x128, "Struct_1402c0a20_this layout");
}

namespace {
// Struct_1402c2730_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c2730_this {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0x90];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unk120[0x8];          // 120  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402c2730_this) == 0x128, "Struct_1402c2730_this layout");
}

namespace {
// Struct_1402c3b80_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c3b80_this {
    unsigned char _pad_0[0x128];
    unsigned int tempDataOffset;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c3b80_this) == 0x12C, "Struct_1402c3b80_this layout");
}

namespace {
// Struct_1402e4d50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e4d50_this {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402e4d50_this) == 0x78, "Struct_1402e4d50_this layout");
}

namespace {
// Struct_1403307b0_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403307b0_objectReference {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
static_assert(sizeof(Struct_1403307b0_objectReference) == 0x3C, "Struct_1403307b0_objectReference layout");
}

namespace {
// Struct_140330ad0_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140330ad0_actor {
    unsigned char _pad_0[0xB8];
    char* unkB8;  // B8
};
static_assert(sizeof(Struct_140330ad0_actor) == 0xC0, "Struct_140330ad0_actor layout");
}

namespace {
// Struct_140331c10_actorRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140331c10_actorRef {
    unsigned char _pad_0[0xC8];
    unsigned int unkC8;  // C8
};
static_assert(sizeof(Struct_140331c10_actorRef) == 0xCC, "Struct_140331c10_actorRef layout");
}

namespace {
// Struct_140331cf0_actorRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140331cf0_actorRef {
    unsigned char _pad_0[0xC8];
    int unkC8;  // C8
};
static_assert(sizeof(Struct_140331cf0_actorRef) == 0xCC, "Struct_140331cf0_actorRef layout");
}

namespace {
// Struct_140331ee0_furnRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140331ee0_furnRef {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140331ee0_furnRef) == 0x100, "Struct_140331ee0_furnRef layout");
}

namespace {
// Struct_140334ff0_weapon: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140334ff0_weapon {
    unsigned char _pad_0[0x19D];
    signed char unk19D;  // 19D
};
static_assert(sizeof(Struct_140334ff0_weapon) == 0x19E, "Struct_140334ff0_weapon layout");
}

namespace {
// Struct_140335d70_baseRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140335d70_baseRef {
    unsigned char _pad_0[0xF8];
    void* unkF8;  // F8
};
static_assert(sizeof(Struct_140335d70_baseRef) == 0x100, "Struct_140335d70_baseRef layout");
}

namespace {
// Struct_140336600_container: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140336600_container {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
    unsigned char _pad_28[0x8];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140336600_container) == 0x38, "Struct_140336600_container layout");
}

namespace {
// Struct_14033a110_actorRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14033a110_actorRef {
    unsigned char _pad_0[0x206];
    unsigned char unk206;  // 206
};
static_assert(sizeof(Struct_14033a110_actorRef) == 0x207, "Struct_14033a110_actorRef layout");
}

namespace {
// Struct_140382a60_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140382a60_this {
    unsigned char _pad_0[0xE8];
    void* stages;  // E8  src: GUESS (medium)
    unsigned char _pad_F0[0x8];
    unsigned char objectives[0x8];  // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140382a60_this) == 0x100, "Struct_140382a60_this layout");
}

namespace {
// Struct_140447270_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140447270_this {
    unsigned char _pad_0[0x20];
    long long forms;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int formCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140447270_this) == 0x38, "Struct_140447270_this layout");
}

namespace {
// Struct_140559d00_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140559d00_this {
    unsigned char _pad_0[0x20];
    unsigned char soundDescriptor[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* unk30;                        // 30
};
static_assert(sizeof(Struct_140559d00_this) == 0x38, "Struct_140559d00_this layout");
}

namespace {
// Struct_1407f6360_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f6360_child {
    unsigned char _pad_0[0xF8];
    long long currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f6360_child) == 0x100, "Struct_1407f6360_child layout");
}

namespace {
// Struct_1407f6360_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f6360_unk28 {
    unsigned char _pad_0[0xC0];
    unsigned int unkC0;  // C0
};
static_assert(sizeof(Struct_1407f6360_unk28) == 0xC4, "Struct_1407f6360_unk28 layout");
}

namespace {
// Struct_1401edbc0_hit: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401edbc0_hit {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_1401edbc0_hit) == 0x34, "Struct_1401edbc0_hit layout");
}

namespace {
// Struct_1402c0a20_recursiveLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c0a20_recursiveLock {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
};
static_assert(sizeof(Struct_1402c0a20_recursiveLock) == 0x8, "Struct_1402c0a20_recursiveLock layout");
}

namespace {
// Struct_1402c2730_spin: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c2730_spin {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
};
static_assert(sizeof(Struct_1402c2730_spin) == 0x8, "Struct_1402c2730_spin layout");
}

namespace {
// Struct_1402e4d50_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e4d50_ref {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x5C];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402e4d50_ref) == 0x78, "Struct_1402e4d50_ref layout");
}

namespace {
// Struct_1402e4d50_ref2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e4d50_ref2 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x5C];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402e4d50_ref2) == 0x78, "Struct_1402e4d50_ref2 layout");
}

namespace {
// Struct_1402ff520_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ff520_resolved {
    unsigned char _pad_0[0x20];
    long long handleRef;                    // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ff520_resolved) == 0x30, "Struct_1402ff520_resolved layout");
}

namespace {
// Struct_140331ee0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140331ee0_obj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefBase[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refCount[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* baseForm;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140331ee0_obj) == 0x48, "Struct_140331ee0_obj layout");
}

namespace {
// Struct_140335d70_linkedFormData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140335d70_linkedFormData {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140335d70_linkedFormData) == 0x14, "Struct_140335d70_linkedFormData layout");
}

namespace {
// Struct_14033f8f0_weapon: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033f8f0_weapon {
    unsigned char _pad_0[0x198];
    unsigned short unk198;  // 198
};
static_assert(sizeof(Struct_14033f8f0_weapon) == 0x19A, "Struct_14033f8f0_weapon layout");
}

namespace {
// Struct_1407f6360_entryBytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f6360_entryBytes {
    unsigned char _pad_0[0x4];
    float timer;                        // 04  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x1C];
    Struct_1407f6360_unk28* projectileBase;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f6360_entryBytes) == 0x30, "Struct_1407f6360_entryBytes layout");
}

// Opaque_1401d35c0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d35c0_target;

// Opaque_1402c0aa0_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c0aa0_query;

// Opaque_14030ded0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14030ded0_context;

// Opaque_1403307b0_unusedA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403307b0_unusedA;

// Opaque_1403307b0_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403307b0_unusedB;

// Opaque_1403308c0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403308c0_unusedArg;

// Opaque_140330980_actorValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330980_actorValue;

// Opaque_140330980_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330980_unusedArg;

// Opaque_1403315d0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403315d0_unused;

// Opaque_1403316b0_reservedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403316b0_reservedA2;

// Opaque_1403316b0_reservedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403316b0_reservedA3;

// Opaque_140331ee0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140331ee0_unusedArg;

// Opaque_140332a40_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332a40_unusedArg2;

// Opaque_140332a40_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332a40_unusedArg3;

// Opaque_140332d70_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332d70_unused;

// Opaque_1403339f0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403339f0_unusedArg;

// Opaque_140334930_unused1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334930_unused1;

// Opaque_140334930_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334930_unused2;

// Opaque_140334a80_reserved1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334a80_reserved1;

// Opaque_140334a80_reserved2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334a80_reserved2;

// Opaque_140334b80_ctx2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334b80_ctx2;

// Opaque_140334b80_ctx3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334b80_ctx3;

// Opaque_140334ee0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334ee0_arg2;

// Opaque_140334ee0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334ee0_arg3;

// Opaque_140334f70_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334f70_unusedA2;

// Opaque_140334f70_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334f70_unusedA3;

// Opaque_140334ff0_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334ff0_param2;

// Opaque_140334ff0_param3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334ff0_param3;

// Opaque_140335440_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335440_arg2;

// Opaque_140335440_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335440_arg3;

// Opaque_140335600_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335600_unusedArg2;

// Opaque_140335600_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335600_unusedArg3;

// Opaque_140335710_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335710_unusedArg2;

// Opaque_140335710_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335710_unusedArg3;

// Opaque_140335790_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335790_unused2;

// Opaque_140335790_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335790_unused3;

// Opaque_140335820_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335820_arg2;

// Opaque_140335820_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335820_arg3;

// Opaque_140335d70_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335d70_unusedA2;

// Opaque_140335d70_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335d70_unusedA3;

// Opaque_140336600_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336600_ctx;

// Opaque_1403367a0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403367a0_unused2;

// Opaque_1403367a0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403367a0_unused3;

// Opaque_140336c10_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336c10_unused3;

// Opaque_140336d10_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336d10_a3;

// Opaque_140337060_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337060_unusedArg;

// Opaque_1403370f0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403370f0_arg3;

// Opaque_1403371d0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403371d0_unused;

// Opaque_1403374d0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403374d0_unusedArg2;

// Opaque_1403374d0_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403374d0_unusedArg3;

// Opaque_140337b60_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337b60_unusedArg2;

// Opaque_140337b60_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337b60_unusedArg3;

// Opaque_140337c20_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337c20_unused2;

// Opaque_140337c20_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337c20_unused3;

// Opaque_140337d20_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337d20_unusedA2;

// Opaque_140337d20_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337d20_unusedA3;

// Opaque_140337f00_checkNotSearching: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337f00_checkNotSearching;

// Opaque_1403383d0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403383d0_ctx;

// Opaque_1403383d0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403383d0_extra;

// Opaque_140338700_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338700_unusedArg2;

// Opaque_140338700_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338700_unusedArg3;

// Opaque_1403393a0_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403393a0_reserved;

// Opaque_14033a110_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033a110_unusedArg2;

// Opaque_14033a110_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033a110_unusedArg3;

// Opaque_14033aff0_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033aff0_other;

// Opaque_14033aff0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033aff0_unusedArg;

// Opaque_14033b080_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b080_unusedArg;

// Opaque_14033b620_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b620_param2;

// Opaque_14033b6f0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b6f0_arg2;

// Opaque_14033b6f0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b6f0_arg3;

// Opaque_14033b740_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b740_unusedArg;

// Opaque_14033ca30_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033ca30_reserved;

// Opaque_14033cfd0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033cfd0_unusedArg2;

// Opaque_14033cfd0_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033cfd0_unusedArg3;

// Opaque_14033dcf0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033dcf0_context;

// Opaque_14033dcf0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033dcf0_extra;

// Opaque_14033e780_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e780_unusedArg2;

// Opaque_14033e780_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e780_unusedArg3;

// Opaque_14033e7e0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e7e0_ctx;

// Opaque_14033e7e0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e7e0_extra;

// Opaque_14033e920_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e920_ctx;

// Opaque_14033eac0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033eac0_arg2;

// Opaque_14033eac0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033eac0_arg3;

// Opaque_14033f1a0_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f1a0_unusedA2;

// Opaque_14033f1a0_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f1a0_unusedA3;

// Opaque_14033f700_unk2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f700_unk2;

// Opaque_14033f700_unk3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f700_unk3;

// Opaque_14033f8f0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f8f0_a3;

// Opaque_1401e6640_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e6640_buf;

// Opaque_1401e6640_res: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e6640_res;

// Opaque_1402c0aa0_arrPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c0aa0_arrPtr;

// Opaque_1402c0aa0_candidate: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c0aa0_candidate;

// Opaque_140334ee0_tls: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334ee0_tls;

// Opaque_140336600_equipList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336600_equipList;

// Opaque_14033da00_tebTls: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033da00_tebTls;

// Opaque_140382a60_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140382a60_obj;

// Opaque_1404a8510_rtResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a8510_rtResult;

namespace {
// Struct_1401e6640_streamMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e6640_streamMgr {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1401e6640_streamMgr) == 0x8, "Struct_1401e6640_streamMgr layout");
}

namespace {
// Struct_1401f3240_castResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f3240_castResult {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1401f3240_castResult) == 0x10, "Struct_1401f3240_castResult layout");
}

namespace {
// Struct_1401f32b0_messageIcon: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f32b0_messageIcon {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1401f32b0_messageIcon) == 0x18, "Struct_1401f32b0_messageIcon layout");
}

namespace {
// Struct_1401f37b0_subRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f37b0_subRecord {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401f37b0_subRecord) == 0x10, "Struct_1401f37b0_subRecord layout");
}

namespace {
// Struct_1402c0aa0_tlsBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c0aa0_tlsBase {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1402c0aa0_tlsBase) == 0x2A10, "Struct_1402c0aa0_tlsBase layout");
}

namespace {
// Struct_1402e4d50_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e4d50_found {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
};
static_assert(sizeof(Struct_1402e4d50_found) == 0x8, "Struct_1402e4d50_found layout");
}

namespace {
// Struct_140330ad0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140330ad0_tlsData {
    unsigned char _pad_0[0x600];
    unsigned char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x7];
};
static_assert(sizeof(Struct_140330ad0_tlsData) == 0x608, "Struct_140330ad0_tlsData layout");
}

namespace {
// Struct_1403358a0_pkg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403358a0_pkg {
    unsigned char _pad_0[0xD8];
    int unkD8;  // D8
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_1403358a0_pkg) == 0xE0, "Struct_1403358a0_pkg layout");
}

namespace {
// Struct_1403370f0_magicCaster: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403370f0_magicCaster {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1403370f0_magicCaster) == 0x30, "Struct_1403370f0_magicCaster layout");
}

namespace {
// Struct_140973930_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140973930_entry {
    unsigned char _pad_0[0x2];
    unsigned char category;  // 02  src: GUESS (low)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_140973930_entry) == 0x8, "Struct_140973930_entry layout");
}

namespace {
struct Struct_140973930_entries;
}
namespace {
// Struct_140973930_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140973930_list {
    unsigned char _pad_0[0x90];
    Struct_140973930_entries* entries;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_140973930_list) == 0x98, "Struct_140973930_list layout");
}

namespace {
// Struct_1401d35c0_fileArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d35c0_fileArray {
    unsigned char _pad_0[0x4];
    unsigned char unk04;  // 04
    unsigned char _pad_5[0x3];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1401d35c0_fileArray) == 0x10, "Struct_1401d35c0_fileArray layout");
}

namespace {
// Struct_1401e3020_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401e3020_head {
    long long files;                    // 00  src: GUESS (medium)
    long long fileCount;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e3020_head) == 0x10, "Struct_1401e3020_head layout");
}

namespace {
// Struct_1402e4d50_node2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e4d50_node2 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1402e4d50_node2) == 0x10, "Struct_1402e4d50_node2 layout");
}

namespace {
// Struct_1403033e0_nextNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403033e0_nextNode {
    int refHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* nextPtr;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403033e0_nextNode) == 0x10, "Struct_1403033e0_nextNode layout");
}

namespace {
// Struct_140335d70_baseForm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140335d70_baseForm {
    unsigned char _pad_0[0x24];
    char unk24;  // 24
    unsigned char _pad_25[0xBF];
    int unkE4;  // E4
};
static_assert(sizeof(Struct_140335d70_baseForm) == 0xE8, "Struct_140335d70_baseForm layout");
}

namespace {
// Struct_140382a60_node2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140382a60_node2 {
    void* objective;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140382a60_node2) == 0x10, "Struct_140382a60_node2 layout");
}

namespace {
// Struct_140973930_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140973930_entries {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140973930_entries) == 0x18, "Struct_140973930_entries layout");
}
extern "C" char DAT_1420db9f8[];
#include "types/_nested.h"
#include "types/TESFileArray.h"
#include "global_names.h"  // global names
struct IOManager;
struct PlayerCharacter;
struct ProcessLists;
struct BSScript__Internal__VirtualMachine;
extern "C" char DAT_1420ded08[];
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da
extern "C" int TESActorBase_GetSex(char* self);  // 1403afeb0
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" {
extern char vtbl_1417f9f80[];  // TESForm::vftable
extern int DAT_1421a3804;
extern char DAT_1421a3c74;
extern int DAT_14332dedc;
extern unsigned DAT_142078220;  // form-type table (stride 0x18)
extern long long DAT_14219ded8;
extern char* DAT_1421a3808;
extern char DAT_1421a3c98[];
unsigned TESDataHandler_GetNextID(long long handler);
void TESDataHandler_RemoveIDFromDataHandler(long long handler, unsigned id);
TESFile* TESFile_GetThreadSafeParent(TESFile* self);
char TESFile_GetMaster(long long);
long long* TESFileArray_RemoveNonMasters(long long* formArr);
void* TESFileArray_AddNew(TESFile* arg);
char** TESFileArray_Add(clib::BSTArray<void>* list, char* item);
char** TESFileArray_Remove(clib::BSTArray<void>* list, char* item);
void BSTHashMap_RemoveKey(void* map, void* key, void* out);
void BSTHashMap_Insert_e73b0(void* map, void* key, void* item, void* out);
void BSReadWriteLock_LockForWrite(void* lock);
void BSReadWriteLock_UnlockForWrite(void* lock);
}
extern "C" __declspec(thread) unsigned core4_tlsAllocTag;
extern "C" __declspec(thread) unsigned char core4_tlsFlag5db;
namespace {
struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) {
        saved = core4_tlsAllocTag;
        core4_tlsAllocTag = v;
    }
    ~TagScope() { core4_tlsAllocTag = saved; }
};
struct LockGuard {
    void* lock;
    explicit LockGuard(void* l) : lock(l) { BSReadWriteLock_LockForWrite(lock); }
    ~LockGuard() { BSReadWriteLock_UnlockForWrite(lock); }
};
}
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" char BGSSaveLoadGame_AddChange(char* self, int* a2, unsigned flags, char force);  // 140616ce0
namespace {
struct TagScope_1401e5b30 {
    unsigned old;
    TagScope_1401e5b30(unsigned t) : old(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope_1401e5b30() { core1_tlsAllocTag = old; }
};
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char DAT_142078218[];
extern "C" {
extern long long DAT_1421a36e0;
extern char DAT_142078f28;
extern long long DAT_14219ded8;
extern char DAT_14332dedb;
extern long DAT_14331f568;
extern IOManager* DAT_14331f570;
extern char vtbl_1417eeea8[];  // BSTask::vftable
extern char vtbl_1417fa298[];  // BSVMLoadTask::vftable
extern char vtbl_1417fa198[];  // BSMemStorage::vftable
extern char vtbl_1417fa230[];  // DataFileHandleReaderWriter::vftable
void* MemoryManager_func_0b9b0(void);
ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
void* MemoryManager_Allocate_0b9f0(unsigned long long);  // BSTask pool allocator
void operator_delete_sized(void* block, unsigned int size);  // sized delete
void BSScript_IHandleReaderWriter_dtor(void* reader);  // ~DataFileHandleReaderWriter body
void BSMemStorage_dtor(void* storage);  // ~BSMemStorage
}
extern "C" __declspec(thread) unsigned core5_tlsAllocTag;
// retail module TLS +0x768
namespace {
struct TagScope_1401e6640 {
    unsigned saved;
    explicit TagScope_1401e6640(unsigned v) {
        saved = core5_tlsAllocTag;
        core5_tlsAllocTag = v;
    }
    ~TagScope_1401e6640() { core5_tlsAllocTag = saved; }
};
struct RefPtr {  // intrusive ref (count at +8, virtual deleting dtor slot 0)
    char* p;
    RefPtr() : p(0) {}
    ~RefPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_RefPtr_p*)p)->unk08[0], -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
struct MemStorage {  // BSMemStorage (0x30)
    void* vtbl;
    unsigned d8;
    unsigned char b4c;
    unsigned long long q10;
    unsigned char b18;
    char pad19[7];
    unsigned n;
    unsigned d64;
    void* buf;
    MemStorage(unsigned char flag, unsigned sz, void* b) {
        d8 = 0;
        q10 = 0;
        b18 = 0;
        vtbl = vtbl_1417fa198;
        n = sz;
        d64 = 0;
        buf = b;
        b4c = flag;
    }
    ~MemStorage() { BSMemStorage_dtor(this); }
};
struct Reader {  // DataFileHandleReaderWriter (0x10)
    void* vtbl;
    void* form;
    explicit Reader(void* f) {
        vtbl = vtbl_1417fa230;
        form = f;
    }
    ~Reader() { BSScript_IHandleReaderWriter_dtor(this); }
};
struct TaskBase {
    void* vtbl;
    unsigned a, b;
    unsigned long long flags;
    explicit TaskBase(bool x) {
        vtbl = vtbl_1417eeea8;
        a = 0;
        _ReadWriteBarrier();
        b = 0;
        flags = 0;
        _InterlockedIncrement(&g_QueuedReference_AttachDistant3D_data);
        flags = (unsigned long long)(-(unsigned)(x != 0) & 0x10000) + (flags & 0xffffffffff00ffffULL);
    }
};
struct LoadTask : TaskBase {  // BSVMLoadTask (0x38)
    void* buf;
    void* form;
    unsigned sz;
    unsigned pad;
    void* res;
    static void* operator new(size_t n) { return MemoryManager_Allocate_0b9f0(n); }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
    LoadTask(bool x, void* b, void* f, unsigned s, void* r) : TaskBase(x) {
        vtbl = vtbl_1417fa298;
        buf = b;
        form = f;
        sz = s;
        res = r;
    }
};
}
extern "C" void* __RTDynamicCast(void*, long, void*, void*, int) noexcept(false);
extern "C" char DAT_1420db9a8[];
extern "C" {
long long TESFile_GetIndexFile(long long ctx, unsigned idx);
void TESFile_AdjustFormIDFileIndex(long long target, unsigned* hdr);
}
extern "C" char rtti_1420db9d0[];
extern "C" char rtti_1420db9f8[];
extern "C" char* TESBipedModelForm_GetWorldTESModel_df810(TESForm* form, TESObjectREFR* ref);  // 1401df810
extern "C" char DAT_1420dbb20[];
extern "C" char DAT_1420de278[];
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dbb20[];
extern "C" char desc_1420de278[];
extern "C" char str_141b58020[];
extern "C" const char* TESNPC_GetModel(void*);  // 1403be2a0
extern "C" char DAT_1420dbaf0[];
extern "C" void* TESBipedModelForm_GetIcon_df5b0(TESForm* a1, TESObjectREFR* a2);  // 1401df5b0
extern "C" char DAT_1420dbb60[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_1420dbb88[];
extern "C" char IsSurvivalModeEnabled(void);  // 1409924d0
extern "C" char* DAT_1431df2b0;
extern "C" void TESObjectREFR_GetModel(TESObjectREFR* self);  // 1402eeb70
extern "C" char* TESBipedModelForm_GetWorldModel_df750(TESForm* self, TESObjectREFR* a2);  // 1401df750
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" void ProcessLists_ProcessActorsAnimationPose(void* visitor /* src: GUESS (low) */, void* target /* src: GUESS (low) */);  // 14077aab0
extern "C" ProcessLists* DAT_14219e570;
struct ScrapArray;
extern "C" char DAT_1420de160[];
extern "C" char DAT_1420de138[];
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" unsigned DAT_14369a278;
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640
extern "C" unsigned BSRecursiveLock_Unlock_cbef0(char* self /* src: GUESS (medium) */);  // 1402cbef0
extern "C" int sub_1402cfda0(char* target /* src: GUESS (medium) */, char** pair /* src: GUESS (medium) */);
extern "C" unsigned long long TESWorldSpace_GetPersistentCell(char* a);  // 140310820
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
namespace {
struct ScrapGuard {
    int v[4];
    ScrapGuard() { BSTArrayBase_ctor((char*)v); }
    ~ScrapGuard() {
        v[0] = 0;
        ((void (*)(int*))BSTArrayBase_dtor_e0ca0)(v);
    }
};
struct Blk {
    void* lo;
    void* arr;
    int v16;
};
}
extern "C" char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* TESObjectCELL_GetWorldSpace(TESObjectCELL* self);  // 140294230
extern "C" void sub_1402cdb80(char* self, void** arg);
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
namespace {
struct TagScopeGuard {
    char* p;
    ~TagScopeGuard() {}
};
}
extern "C" TESFile* TESForm_GetFile(TESForm* self, int n);  // 1401e5ae0
extern "C" unsigned long long TESFile_GetTempOffsetForCell(TESFile* a, void* b);  // 1401cb640
extern "C" void sub_1402ce3a0(void* sub /* src: GUESS (high) */, void* capture /* src: GUESS (high) */);
extern "C" char Actor_OutsideSkyCellRange(void*);  // 140675c30
extern "C" void ConfigureFadeNodeRange(char* self, float p2, char p3);  // 140224ae0
extern "C" unsigned char TESObjectREFR_GetVisibleDistant(char* a);  // 1402e49c0
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" char DAT_1420d6cd0;
extern "C" char DAT_14219e5f6;
extern "C" TES* DAT_1432303b8;
extern "C" SceneGraph* DAT_143230740;
extern "C" int DAT_142079eb0;
extern "C" float DAT_14207ba40;
extern "C" char DAT_1418293f0[];
extern "C" char* ExtraDataList_GetOrCreateMissingIDExtra(char* self);  // 1401671c0
extern "C" void sub_140167c20(void* self, long long* visitor);
extern "C" void* ExtraDataList_GetActivateData(void* self, TESForm* form);  // 1401680a0
extern "C" void ExtraDataList_RemoveActivateRecord(BaseExtraList* self, TESObjectREFR* param_2, long long param_3, long long param_4);  // 140168590
extern "C" char* ExtraDataList_GetActivateRefChildren(void* self);  // 140168b00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void sub_140189530(char* self, unsigned int a, float b);
extern "C" void TESObjectREFR_GetEnableStateChildList(char* a);  // 1403033d0
namespace {
struct RefHold {
    char* p;
    __forceinline ~RefHold() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
struct AddExtra {
    void* vt;
    unsigned v;
};
}
extern "C" __int64 ExtraDataList_AddAliasToExtraInstanceArray(void* self, TESQuest* a2, BGSRefAlias* a3, __int64 a4);  // 1401728e0
extern "C" long long BaseExtraList_GetExtraByType(void*, int);  // 14017e840
extern "C" void* FindValidHandleByKey_820a0(Struct_1401820a0*, long long*, unsigned int);
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, long long*);  // 1402676c0
extern "C" void ExtraDataList_Add(void*, long long);  // 14017e0e0
extern "C" void ExtraReservedMarkers_SetMarkerReserved(long long, unsigned int, TESObjectREFR*, char);  // 140182280
extern "C" int TESObjectREFR_GetFirstFreeMarkerIndex(TESObjectREFR* self, Actor* a, bool b);  // 1402ff700
extern "C" void TESObjectREFR_SetMarkerReserved(TESObjectREFR* self, int idx, Actor* a, bool c, bool d);  // 1402ff520
namespace {
struct LockGuard_1402ff940 {
    void* p;
    LockGuard_1402ff940(void* lock /* src: GUESS (medium) */) : p(lock) { BSReadWriteLock_LockForWrite(p); }  // BSReadWriteLock::LockForWrite
    ~LockGuard_1402ff940() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }  // BSReadWriteLock::UnlockForWrite
};
}
extern "C" unsigned char ExtraDataList_IsEnableStateInverse(void* self);  // 140165790
extern "C" char* ExtraDataList_GetEnableStateChildren(void* self);  // 140165910
extern "C" unsigned Actor_GetDesiredProcessLevel(Actor* self);  // 140688e40
extern "C" void* AIProcess_ctor(char* self);  // 1406e66a0
extern "C" void Actor_ChangeProcessLevel_88ba0(char* self, unsigned v);  // 140688ba0
extern "C" char DAT_1431df4d0[];
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" char* TESForm_LookupFormByID(char* self, int hi, unsigned short lo);  // 1401b4b50
namespace {
struct LockGuard_14030ded0 {
    unsigned* lockPtr;  // src: GUESS (medium)
    LockGuard_14030ded0(char* lockAddr /* src: GUESS (high) */) : lockPtr((unsigned*)lockAddr) { BSReadWriteLock_LockForRead(lockPtr); }
    ~LockGuard_14030ded0() { BSReadWriteLock_UnlockForRead(lockPtr); }
};
}
extern "C" unsigned long long Actor_GetCharController(char* a);  // 140675310
extern "C" float ConsoleLog_PrintLine(ConsoleLog* self, void* b, ...);  // 14090f1b0
extern "C" float DAT_1417f423c;
extern "C" char str_141836d78[];
extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char tls_flag_600;
extern "C" char DAT_141836d28[];
extern "C" double DAT_141b5be38;
extern "C" const char DAT_141836e78[];
extern "C" unsigned long long ActorValueList_GetActorValueEditorName(char* a);  // 1404430e0
extern "C" char DAT_141836e38[];
extern "C" char DAT_141836e58[];
extern "C" char DAT_141837048[];
extern "C" char DAT_141837118[];
extern "C" double DAT_141839e80;
extern "C" double DAT_141839e70;
extern "C" double DAT_141839e68;
extern "C" char DAT_141837130[];
extern "C" unsigned* AIProcess_GetOccupiedFurniture(char* self, void* out);  // 140725300
extern "C" unsigned BGSListForm_GetItemIndex(char* self, char* e);  // 140320140
extern "C" char DAT_141837168[];
extern "C" char* TESObjectREFR_GetBaseFullName(char* a);  // 1402f0b30
extern "C" unsigned char AIProcess_GetDyingFromBleedout(char* a);  // 140727ee0
extern "C" char DAT_141838964[];
extern "C" char DAT_141838970[];
extern "C" bool Actor_IsOnFlyingMount(void* self, Actor* p);  // 1406abb10
extern "C" double DAT_141829418;
extern "C" char DAT_141839c80[];
extern "C" char DAT_141839cb8[];
extern "C" char DAT_141839cd8[];
extern "C" void* DAT_1431dfb38;
extern "C" void* DAT_1431dfb30;
extern "C" float DAT_1431dfb40;
extern "C" char DAT_141837460[];
extern "C" void BipedAnim_dtor(char* self);  // 140217d30
extern "C" bool BipedAnim_QHasTorchObject(void* p, bool b);  // 14021b880
extern "C" long long* BipedAnim_GetShieldObject(char* self);  // 14021b950
extern "C" char DAT_141837798[];
extern "C" char DAT_141837820[];
extern "C" char DAT_141837840[];
extern "C" double DAT_141839e98;
extern "C" __declspec(thread) char tls_byte_600;
extern "C" unsigned int _tls_index;
extern "C" unsigned long long Actor_GetCurrentPackage_a15c0(char* a);  // 1406a15c0
namespace {
typedef char* (*GetProcessFn)(char*);
}
extern "C" bool Actor_IsWaiting(long long self);  // 1406746d0
extern "C" char str_1418378a0[];
extern "C" char DAT_1418378f0[];
extern "C" unsigned char Actor_IsTalking(void* a);  // 1406754b0
extern "C" char DAT_141837908[];
extern "C" float Actor_GetWalkSpeed_924f0(void* self);  // 1406924f0
extern "C" char DAT_141836ef0[];
extern "C" float DAT_141837920[];
extern "C" float DAT_141837930[];
extern "C" int* DAT_1420b7dc0[];
extern "C" __declspec(thread) char tls_flag_tls600;
struct LNode;
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" BaseExtraList* InventoryChanges_WearingObject(LNode** list, TESBoundObject* key, unsigned char flagA, unsigned char flagB);  // 140234260
extern "C" char DAT_1418370e8[];
extern "C" bool ActorState_DoGetMoveModeBits(char* a, char* b);  // 1406e1530
extern "C" char DAT_141838858[];
extern "C" char str_1418388b0[];
extern "C" char DAT_141838890[];
extern "C" unsigned char Actor_IsGhost(char* self);  // 1406756b0
extern "C" char DAT_141837d40[];
extern "C" const char* TESForm_GetFullName(void* form);  // 1401e8460
extern "C" bool Actor_IsOnHorse(char* self);  // 140285a30
extern "C" char str_141837de8[];
extern "C" char str_141837df8[];
extern "C" char DAT_141837e5c[];
extern "C" char DAT_141837e64[];
extern "C" char DAT_141837e70[];
extern "C" char DAT_141837e80[];
extern "C" unsigned char Actor_IsIgnoringCombat(char* self);  // 1406c98c0
extern "C" char str_141837ec0[];
extern "C" char str_141837ed0[];
extern "C" unsigned char Actor_GetEssential(Actor* p, unsigned int z);  // 140674000
extern "C" char DAT_1418380f0[];
extern "C" void Actor_HasPerk(char* a, char* b);  // 14069f920
extern "C" char DAT_1418380e0[];
extern "C" char sub_140679330(Actor* a, void*);
extern "C" unsigned long long sub_1406a0f50(Actor* self);
extern "C" char DAT_1418386e8[];
extern "C" int BGSEquipType_GetEquipTypeID(char* p);  // 1401d74a0
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" char DAT_141838d48[];
extern "C" char DAT_141b54478[];
extern "C" char DAT_141b54480[];
extern "C" int sub_1406ffe80(void* p, void*);
extern "C" unsigned int BGSRelationship_GetRelationshipLevel_a4e00(void* a, void* b);  // 1403a4e00
extern "C" int DAT_14209a548[];
extern "C" char* DAT_14209a500[];
extern "C" TESFaction* Actor_GetCrimeTrackingFaction(char* self);  // 14067ea40
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char str_141838e38[];
extern "C" char Actor_GetIsDualCasting(void* p);  // 1406d6b30
extern "C" char DAT_1418388e8[];
extern "C" unsigned char sub_140725b20(char* a);
extern "C" bool Actor_IsCasting(char* self, long long key);  // 1406d6780
extern "C" bool Actor_IsAttacking_cb920(char* a);  // 1406cb920
extern "C" float sub_1406f4560(void* p);
extern "C" char Actor_IsFleeing(char* s);  // 140691aa0
extern "C" char DAT_1418398d0[];
extern "C" TESObjectWEAP* Actor_GetCurrentWeapon(char* self);  // 1406ca140
extern "C" char DAT_141839938[];
extern "C" char DAT_141839ab4[];
extern "C" char DAT_141839abc[];
extern "C" char DAT_141839ac8[];
extern "C" unsigned char Actor_ShouldSkipFallOutBehavior(long long self, unsigned int axis);  // 140674970
extern "C" char str_141839af0[];
extern "C" void TESQuestStage_SetDone(void* rcx, void* rdx, bool r8);  // 1403e19b0
extern "C" void BGSQuestObjective_SetState(void* rcx, int edx);  // 14039b500
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char desc_1420de1a8[];
extern "C" long long UpdateModelSkin(NiObject* a, void* b);  // 14043da10
extern "C" void* DAT_1431df300;
extern "C" bool GuardUtils_CheckSuspicionsVsForm(char* self, Actor* other);  // 140447270
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" unsigned char sub_14032f600(char* a, char* b);
extern "C" void TESParameters_SetParameter(void* self, unsigned int index, void* value);  // 1404a8f20
extern "C" char desc_1420dba60[];
namespace {
struct ParamDesc {
    uint64_t pad0;
    uint32_t type;
    uint32_t padC;
};
struct FuncInfo {
    char pad0[0x22];
    uint16_t numParams;
    uint32_t pad24;
    ParamDesc* params;
    char pad30[0x20];
};
struct TypeInfo {
    uint32_t kind;
    uint8_t pad4;
    uint8_t flag;
    uint16_t pad6;
};
}
extern "C" FuncInfo DAT_14207ea90[];
extern "C" TypeInfo DAT_142095dd0[];
namespace {
// parameter slot i of a condition item: the item holds {u16 funcId; ...; u64 args[3]} at +8, or three packed
// values (u16, u32-ish at +10, u64 at +0x10) when the function has more than two parameters
__forceinline uint64_t GetParam(unsigned short* a2, unsigned i, unsigned count) {
    if (count <= 2)
        return ((uint64_t*)(a2 + 4))[i];
    if (i == 0)
        return a2[4];
    if (i == 1)
        return *(uint64_t*)(a2 + 4) >> 16;
    if (i == 2)
        return *(uint64_t*)(a2 + 8);
    return 0;
}
}
extern "C" void* AIProcess_GetMuzzleFlash(long long obj);  // 1406ff360
extern "C" void AIProcess_ClearMuzzleFlashes(long long obj);  // 1406ff380
extern "C" void sub_1406ff2b0(long long obj, long long a2, long long a3);
extern "C" void ProcessLists_SpawnReferenceMuzzleFlash(void* ctx, Projectile* projectile, long long a3);  // 1407845e0
typedef unsigned long long u64;
extern "C" char vtbl_1417efb40[];
extern "C" unsigned short TESObjectREFR_GetCalcLevel_00b90(void* a, bool jitter);  // 140300b90
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void TESLeveledList_CalculateCurrentFormList(long long* param_1, unsigned short param_2, unsigned short param_3, long long param_4,
                                                        int param_5, unsigned char param_6);
extern "C" bool TESContainer_ContainerCanHoldForm(TESObjectMISC* form);  // 1401e0c50
extern "C" void TESLeveledList_AddCalcedObject(void* self, void* form, int count, void* extra);  // 1401e98e0
extern "C" void SkyrimScript_LogFormError(TESForm* self, void* ctx, BSScript__Internal__VirtualMachine* obj, int arg4, unsigned arg5);  // 1409cf6e0
extern "C" char* ContainerItemExtra_ctor(char* a);  // 140155d10
extern "C" long long InventoryChanges_AddObjectsToReference(char* a1, TESForm* a2, char a3);  // 14023bee0
extern "C" void Actor_ReDressIfNeeded(char* self);  // 1406ae1c0
extern "C" void SendUIMessage_SendInventoryUpdateMessage(char* a, void* b);  // 14098dea0
// sub_140ce0ca0 (nullsub_391) is a retail `ret`, called on the way out; no effect.
namespace {
// BSScrapArray<0x28-byte item>: {allocator +0, data +8, capacity +0x10, size +0x18}
struct Scrap {
    u64 alloc;
    u64 data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct Functor {
    void* vtbl;
    void* arr;
};
}
namespace {
struct LNode_140a5db60;
struct VObj;
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
struct ScrapArray_140a5db60 {
    void* unk0;
    void** data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;
};
}
extern "C" void ExtraCannotWear_ctor(BaseExtraList* list, bool set);  // 1401604f0
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" unsigned long long InventoryChanges_GetLeveledCalculatedBaseObject(void** self, void* target);  // 140233e80
extern "C" bool TESObjectREFR_IsCellLoaded(char* self);  // 1402e4a60
extern "C" bool TESObjectREFR_WearingObject(char* self, TESBoundObject* key);  // 1402e83b0
extern "C" void MagicTarget_Dispel_d0db0(void** obj, TESBoundObject* key, unsigned char flag);  // 1405d0db0
extern "C" void HUDMenu_ShowPlayerItemMessage(TESBoundObject* item, unsigned n, bool added, bool notify, const char* name);  // 140935d60
extern "C" int SkyrimScript_GetItemCount(char* container, TESObjectMISC* item, VObj* a3, unsigned int a4);  // 140a56fa0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" char vtbl_1417e1408[];
namespace {
struct FunctorRAII {
    IAllocatorFunctor f;
    __forceinline FunctorRAII(ScrapArray_140a5db60* a) {
        f.vtbl = vtbl_1417efb40;
        f.alloc = a;
    }
    __forceinline ~FunctorRAII() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct ScrapArrayRAII {
    ScrapArray_140a5db60 arr;
    __forceinline ScrapArrayRAII() {
        arr.unk0 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    __forceinline ~ScrapArrayRAII() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&arr);
            arr.size = 0;
        }
        ((void(__fastcall*)(void*))BSTArrayBase_dtor_e0ca0)(&arr.size);
    }
};
}

// sub_1401df750  name: TESBipedModelForm::GetWorldModel  // src: FO4_PDB (?GetWorldModel@TESBipedModelForm@@SAPEBDPEAVTESForm@@PEAVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 9.2 above the next one)
// sub_1401df750: RTTI-cast a1 to biped form, pick a slot (via a2's form id), tail-call its vfunc +0x20.
long long TESForm::GetGenderedBipedModel(TESObjectREFR* source /* src: GUESS (low) */) {
    SKD_FN(1401df750);
    Struct_1401df750_biped* biped = (Struct_1401df750_biped*)RTDynamicCast_a97da(this, 0, TESForm_TypeDescriptor, TESBipedModelForm_TypeDescriptor, 0);  // src: GUESS (medium) (RTTI cast result)
    char* base = (char*)biped;  // src: GUESS (medium) (same pointer, kept for slot math)
    if (!biped)
        return (long long)biped;
    TESModel* slot;  // src: GUESS (medium) (sub-object chosen by slotIndex)
    if (source) {
        TESForm* owner = source->GetOwner();  // src: GUESS (medium) (owner of source ref)
        int slotIndex = 0;  // src: GUESS (medium) (0 = default slot)
        if (owner && owner->formType == FormType::kNPC)
            slotIndex = TESActorBase_GetSex((char*)owner);
        if (!(unsigned)BSFixedString_length((char**)&((Struct_1401df750_base_el*)base)[slotIndex].modelPath[0]) && slotIndex == 1)
            slotIndex = 0;
        slot = (TESModel*)&((Struct_1401df750_base_el*)base)[slotIndex].bipedModel[0];
    } else {
        slot = (TESModel*)&biped->worldModels;
    }
    return (long long)slot->GetModel();
}

// sub_1401e3020  name: TESForm::TESForm  // src: LE_MAP (??0TESForm@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401e3020 -- TESForm::TESForm() base constructor body.
//   vtable = TESForm::vftable (0x1417f9f80); this[1] = 0; allocation-tag scope (TLS +0x768 := 0x65);
//   bumps the live-form counter (DAT_1421a3804, first-use hook sub_1401e6eb0); one-time init of the
//   0x8a-entry form-type table at DAT_142078220 (stride 0x18: char[4] signature at entry-8 packed into
//   the little-endian FourCC dword at entry), guarded by an interlocked reference count DAT_14332dedc
//   clamped at >= 0;
//   then default-fields (+0x1a=0, +0x10=8, +0x18=0), and -- unless the data handler is absent/loading
//   (DAT_14219ded8 null, +0xda8 set, or TLS flag byte +0x5db set) -- allocates a form id
//   (sub_1401bda30), attaches the editor-id/owner chain from handler+0xd58 (sub_1401ce8b0/ce3e0/
//   e2580/e2660/e2170/e2300 under a scoped 0x65 tag), and registers the form in the global
//   form map (DAT_1421a3808) under the map lock DAT_1421a3c98 (sub_140ce32d0 lock / sub_140ce3520
//   unlock), de-duplicating via sub_1401e7fb0/sub_1401bd9f0 for the temporary-id (< 0x800) case.
// FIX (front10): sub_1401bda30 (TESDataHandler::GetNextFormID) takes the data handler in rcx (retail loads
// DAT_14219ded8 into rcx before the call); it was declared (void) -- systemic class 1, invisible to arity_audit.
long long* TESForm::Construct() {
    SKD_FN(1401e3020);
    ((long long*)this)[0] = (long long)vtbl_1417f9f80;
    this->sourceFiles.array = nullptr;
    TagScope outer(0x65);

    if (g_TESForm_int == 0)
        TESForm::InitializeFormDataStructures();
    g_TESForm_int = g_TESForm_int + 1;

    if (g_TESForm_ctor_flag == 0) {
        _InterlockedIncrement((volatile long*)&g_TESDataHandler_CompileFiles_int);
        if (g_TESDataHandler_CompileFiles_int < 0)
            g_TESDataHandler_CompileFiles_int = 0;
        unsigned* entry = &g_TESForm_data;  // src: GUESS (medium)
        s64 remaining = 0x8a;  // src: GUESS (medium)
        do {
            char* sig = *(char**)(entry - 2);  // src: GUESS (medium)
            *entry = (((int)sig[3] << 8 | (int)sig[2]) << 8 | (int)sig[1]) << 8 | (int)sig[0];
            entry += 6;
            remaining = remaining - 1;
        } while (remaining != 0);
        _InterlockedDecrement((volatile long*)&g_TESDataHandler_CompileFiles_int);
        if (g_TESDataHandler_CompileFiles_int < 0)
            g_TESDataHandler_CompileFiles_int = 0;
        g_TESForm_ctor_flag = 1;
    }

    this->formType = 0;
    *(long long*)&this->formFlags = 8;
    this->inGameFormFlags = 0;

    if (g_pTESDataHandler != 0 && ((Struct_1401e3020_DAT_14219ded8*)g_pTESDataHandler)->loadingFiles == 0 && core4_tlsFlag5db == 0) {
        this->formID = TESDataHandler_GetNextID(g_pTESDataHandler);
        TESFile* owner = (TESFile*)((Struct_1401e3020_DAT_14219ded8*)g_pTESDataHandler)->activeFile;
        if (owner != nullptr) {
            TagScope inner(0x65);
            long long r = (long long)TESFile_GetThreadSafeParent(owner);
            if (r == 0)
                r = (long long)owner;
            long long newHead;  // src: GUESS (medium)
            if (r == 0) {
                Struct_1401e3020_head* head = (Struct_1401e3020_head*)*(long long*)&this->sourceFiles.array;  // src: GUESS (medium)
                if (head == 0)
                    goto skipStore;
                newHead = (long long)TESFileArray_Remove((clib::BSTArray<void>*)head, (char*)*(long long*)(head->files + (unsigned long long)((int)head->fileCount - 1) * 8));
            } else {
                char isDyn = TESFile_GetMaster(r);  // src: GUESS (medium)
                long long cur = (long long)this->sourceFiles.array;  // src: GUESS (medium)
                if (isDyn != 0) {
                    if (cur != 0)
                        *(long long*)&this->sourceFiles.array = (long long)TESFileArray_RemoveNonMasters((long long*)cur);
                    cur = (long long)this->sourceFiles.array;
                }
                if (cur == 0)
                    newHead = (long long)TESFileArray_AddNew((TESFile*)r);
                else
                    newHead = (long long)TESFileArray_Add((clib::BSTArray<void>*)cur, (char*)r);
            }
            *(long long*)&this->sourceFiles.array = newHead;
        skipStore:;
        }
        if (this->formID <= 0x7ff) {
            TagScope scope3(0x65);
            if ((int)this->formID != 0x800) {
                if (((this->formFlags >> 0xe) & 1) == 0) {
                    long long formIdOut = 0;  // src: GUESS (medium)
                    if ((int)this->formID != 0) {
                        {
                            LockGuard g(TESForm_AllFormsMapLock);
                            BSTHashMap_RemoveKey(TESForm_pAllForms, (char*)&this->formID, &formIdOut);
                        }
                        if ((int)this->formID != 0)
                            TESDataHandler_RemoveIDFromDataHandler(g_pTESDataHandler, this->formID);
                    }
                    this->formID = 0x800;
                    {
                        LockGuard g(TESForm_AllFormsMapLock);
                        long long* item = (long long*)this;
                        char dedupOut[8];  // src: GUESS (low)
                        BSTHashMap_Insert_e73b0(TESForm_pAllForms + 8, (char*)&this->formID, &item, dedupOut);
                    }
                } else {
                    this->formID = 0x800;
                }
            }
        }
    }
    if ((int)this->formID != 0) {
        LockGuard g(TESForm_AllFormsMapLock);
        long long* item = (long long*)this;
        char mapOut[8];  // src: GUESS (low)
        BSTHashMap_Insert_e73b0(TESForm_pAllForms + 8, (char*)&this->formID, &item, mapOut);
    }
    return ((long long*)this);
}

// sub_1401e5680  name: TESForm::ForceChange  // src: FO4_PDB (order: between 1401e5650 and 1401e5770; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 31, here 30)
// sub_1401e5680: forwards (a1, a2, 1) to sub_140616ce0 on singleton (char*)DAT_143223e18 if non-null
void TESForm::ForceChange(unsigned flags /* src: GUESS (low) */) {
    SKD_FN(1401e5680);
    int* id /* src: GUESS (low) */ = (int*)this;
    // Singleton may not be initialised yet; nothing to forward to in that case.
    // sub_140616ce0 is TESForm::TryQueueChange (comment only); the constant 1 is passed as a4.
    if (pSaveLoadGame) {
        BGSSaveLoadGame_AddChange((char*)pSaveLoadGame, id, flags, 1);
    }
}

// sub_1401e5700  name: TESForm::SaveGame  // src: COMMONLIB (vtable slot 0xe: virtual void SaveGame(BGSSaveFormBuffer* a_buf))
// sub_1401e5700: conditionally copies a1+0x10 (4 bytes) and a1+0x18 (2 bytes) into a2 via sub_140639f00 when a2->0x1b bit 0 is set.
void TESForm::SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1401e5700);
    if ((buf->headerChangeFlags & 1) != 0) {
        buf->SaveDataEndian(&this->formFlags, 4);
        buf->SaveDataEndian(&this->inGameFormFlags, 2);
    }
}

// sub_1401e5770  name: TESForm::LoadGame  // src: COMMONLIB (vtable slot 0xf: virtual void LoadGame(BGSLoadFormBuffer* a_buf))
// sub_1401e5770 (SkyrimSE.exe 1.7.104.0): if (p2->+0x40 & 1) { read u32 and u16 from p2; merge 6 bits into self->+0x18; bit-merge self->+0x10 with mask chosen by vtbl[0x160/8]() }
void TESForm::LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1401e5770);
    if (((*(unsigned char*)&buf->changeFlags) & 1) != 0) {
        unsigned int savedFlags = 0;  // src: GUESS (medium) serialized u32 flags
        buf->LoadDataEndian(&savedFlags, 4);
        unsigned short word[1];  // src: GUESS (medium) serialized u16 bits
        word[0] = 0;
        buf->LoadDataEndian(word, 2);
        unsigned short* w = &this->inGameFormFlags;  // src: GUESS (medium) pointer to in-game flags
        *w = *w & 0xffc0;
        *w = *w | (word[0] & 0x3f);
        // vtable slot 0x160 (= AsReference2) selects which mask applies to formFlags
        TESObjectREFR* ref = this->AsReference2();  // src: GUESS (medium)
        unsigned int flags = this->formFlags;  // src: GUESS (medium)
        if (ref != 0) {
            this->formFlags = ((flags ^ savedFlags) & 0x912860u) ^ flags;
        } else {
            this->formFlags = ((flags ^ savedFlags) & 0x10860u) ^ flags;
        }
    }
}

// sub_1401e5b30  name: TESForm::SetFile  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401e5b30 -- TESForm: record `file` as a source file of the form (form+8 holds the source-file list).
// Under allocation tag 0x65: resolves the last file of the given file's override chain; when that file passes
// sub_1401ce3e0 the existing list is first detached/copied (sub_1401e2580), then the file is appended to the
// list (sub_1401e2170) or a fresh list is created for it (sub_1401e2660). With no file the list's last entry
// is removed (sub_1401e2300).
void* TESForm::SetFile(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(1401e5b30);
    TagScope_1401e5b30 tag(0x65);  // src: GUESS (low) -- allocation tag scope for the source-file list
    TESFile* result;  // src: GUESS (medium) -- value returned to the caller
    if (apFile) {
        TESFile* last = TESFile_GetThreadSafeParent(apFile);  // src: GUESS (medium) -- last file of the override chain
        if (last)
            apFile = last;
        if (apFile) {
            bool needsDetach = ((bool (*)(void* apFile))TESFile_GetMaster)(apFile);  // src: GUESS (low) -- whether the list must be copied first
            void* list = this->sourceFiles.array;  // src: GUESS (medium) -- current source-file list
            if (needsDetach) {
                if (list)
                    *(void**)&this->sourceFiles.array = TESFileArray_RemoveNonMasters((long long*)list);
                list = this->sourceFiles.array;
            }
            if (list)
                result = (TESFile*)TESFileArray_Add((clib::BSTArray<void>*)list, (char*)apFile);
            else
                result = (TESFile*)TESFileArray_AddNew(apFile);
            *(void**)&this->sourceFiles.array = result;
            return result;
        }
    }
    TESFileArray* list = (TESFileArray*)this->sourceFiles.array;  // src: GUESS (medium) -- source-file list when clearing
    result = apFile;
    if (list) {
        result = (TESFile*)TESFileArray_Remove((clib::BSTArray<void>*)list, ((char**)((char**)list)[0])[(unsigned)(list->numElements - 1)]);
        *(void**)&this->sourceFiles.array = result;
    }
    return result;
}

// sub_1401e5d10  name: TESForm::GetFormDetailedString  // src: COMMONLIB (vtable slot 0x16: virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen))
// sub_1401e5d10: formats "%s Form '%s' (%08X)" via sub_140118990 using table[3*byte(a1+0x1a)], "", and dword(a1+0x14).
int TESForm::GetFormDetailedString(char* buf /* src: GUESS (high) */, unsigned int bufLen /* src: GUESS (high) */) {
    SKD_FN(1401e5d10);
    TESIdleForm* self = (TESIdleForm*)this;
    // formType selects the type-name entry from the global name table
    return crt_sprintf_s_18990(buf, bufLen, "%s Form '%s' (%08X)",
                               ((char**)g_pszNONE)[3 * self->formType],
                               "",  // second %s: empty string, no suffix
                               (int)self->formID);
}

// sub_1401e6640  name: TESForm::LoadVMData  // src: FO4_PDB (order: between 1401e60d0 and 1401e6930; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 660, here 675)
// sub_1401e6640 -- stream a form's raw record data into a buffer and hand it to the VM loader.
//   (this = form-loader object, form = record with u16 type@+0x298, u32 size@+0x2a0, flag@+0x2e9)
// Under a TLS alloc-tag scope (0x18).  If form->type > 0x11 and size != 0: take a ref on the global
// task-pool owner (DAT_1421a36e0+0x210), allocate a size-byte buffer (size <= 1MiB, else set the
// DAT_14332dedb overflow flag), copy the data in (sub_1401cdd10) and then EITHER (in a loading
// state: DAT_142078f28 && handler+0xda8) queue a BSVMLoadTask (0x38 bytes) on the task manager
// DAT_14331f570 (vtbl slot 0x11), OR load synchronously through a BSMemStorage +
// DataFileHandleReaderWriter pair (sub_14148a0c0) and free the buffer.
void TESForm::LoadVMData(TESFile* form) {
    SKD_FN(1401e6640);
    TagScope_1401e6640 tag(0x18);
    if (form->currentform.formVersion > 0x11) {
        RefPtr owner;
        Struct_1401e6640_o* o = ((Struct_1401e6640_DAT_1421a36e0*)GameVM_pInstance)->virtualMachine;  // src: GUESS (low)
        if (o) {
            _InterlockedIncrement((volatile long*)&o->refCount);
            owner.p = (char*)o;
        }
        BSScript__ObjectBindPolicy* obj = (BSScript__ObjectBindPolicy*)((BSScript__IVirtualMachine*)o)->GetObjectBindPolicy1();
        __assume(owner.p != 0);
        unsigned sz = form->actualChunkSize;
        if (sz != 0) {
            if (sz > 0x100000) {
                g_TESDataHandler_CleanUpBadForms_flag = 1;
            } else {
                MemoryManager* memMgr;  // src: GUESS (medium) memory manager singleton handle
                ScrapHeap* heap;  // src: GUESS (medium) heap returned by sub_140cdd7e0
                memMgr = (MemoryManager*)MemoryManager_func_0b9b0();
                heap = MemoryManager_GetThreadScrapHeap_dd7e0(memMgr, 0);
                Opaque_1401e6640_buf* buf = (Opaque_1401e6640_buf*)heap->Allocate(sz, 8);
                Struct_1401e6640_streamMgr* streamMgr = (Struct_1401e6640_streamMgr*)((BSScript__IVirtualMachine*)o)->GetObjectHandlePolicy1();  // src: GUESS (low)
                Opaque_1401e6640_res* res = (Opaque_1401e6640_res*)(void*)((BSScript__IObjectHandlePolicy*)streamMgr)->GetHandleForObject((unsigned char)this->formType, (void*)this);
                form->ReadData(buf, sz);
                if (bBackgroundLoadVMData_General != 0 && ((Struct_1401e6640_DAT_14219ded8*)g_pTESDataHandler)->loadingFiles != 0) {
                    LoadTask* task = new LoadTask((long long)this->AsReference1() != 0,
                                                  (void*)buf, (char*)form, sz, (void*)res);
                    pIOManager->AddTask((void*)task);
                } else {
                    {
                        MemStorage storage(form->isBigEndian, sz, (void*)buf);
                        Reader reader((char*)form);
                        obj->LoadObjectScriptProperties((long long)res, (SkyrimScript__DataFileHandleReaderWriter*)&reader, (BSMemStorage*)&storage);
                    }
                    // Free path: re-acquire the heap, then release the buffer.
                    memMgr = (MemoryManager*)MemoryManager_func_0b9b0();
                    heap = MemoryManager_GetThreadScrapHeap_dd7e0(memMgr, 0);
                    heap->Deallocate((unsigned long long)buf);
                }
            }
        }
    }
}

// sub_1401e6930  name: TESForm::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401e6930 -- TESForm: copy the form-type byte (+0x1a) and the "deleted-flag" bit 0x4000 of formFlags (+0x10)
// from another form component. The source is first dynamic-cast BaseFormComponent -> TESForm (under alloc tag 0x65);
// if the Altered bit (0x2) differs between the two, the form's vtbl slot 0x120/8 is invoked first.
void TESForm::CopyComponent(BaseFormComponent* rhs) {
    SKD_FN(1401e6930);
    TagScope7 tag(0x65);
    TESForm* src = (TESForm*)__RTDynamicCast(rhs, 0, BaseFormComponent_TypeDescriptor, TESForm_TypeDescriptor, 0);  // src: GUESS (medium)
    if (src) {
        uint32_t flags = this->formFlags;  // src: GUESS (medium)
        if (((flags >> 1) & 1) != ((src->formFlags >> 1) & 1)) {
            // Altered bit differs: let the form refresh state via vtbl slot 0x120/8 first
            typedef void (*Fn)(void*);
            ((Fn)(*(void***)this)[0x120 / 8])(this);
            flags = this->formFlags;
        }
        this->formType = src->formType;
        uint32_t srcFlags = src->formFlags;  // src: GUESS (medium)
        this->formFlags = srcFlags ^ ((srcFlags ^ flags) & 0x4000);
    }
}

// sub_1401e6d00  name: TESForm::AddCompileIndex  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401e6d00 -- (hdr, ctx): if hdr->word0 - 1 > 0x7fe (i.e. not in 1..0x7ff) and ctx != null:
// r = sub_1401cbc90(ctx, (word0 >> 24) + 1); if (!r) r = ctx; sub_1401ce440(r, hdr).
void TESForm::AddCompileIndex(TESFile* ctx /* src: GUESS (medium) */) {
    SKD_FN(1401e6d00);
    unsigned* hdr /* src: GUESS (medium) */ = (unsigned*)this;
    if (*hdr - 1 > 0x7fe && ctx != nullptr) {
        long long target = TESFile_GetIndexFile((long long)ctx, (*hdr >> 0x18) + 1);  // src: GUESS (medium)
        if (target == 0)
            target = (long long)ctx;
        TESFile_AdjustFormIDFileIndex(target, hdr);
    }
}

// sub_1401e8420  name: TESForm::GetFullNameLength  // src: GUESS (confidence: high) (casts form to TESFullName and returns its GetFullNameLength, 0 without one; callers test for a name)
// sub_1401e8420 -- dynamic_cast<TESFullName*>(TESForm*) via the RTTI helper, then tail-call vtbl[4] on the result.
unsigned int TESForm::GetFullNameLength() {
    SKD_FN(1401e8420);
    // RTTI cast of form to its name-carrying interface; null if the form has no such base.
    TESFullName* fullName = (TESFullName*)RTDynamicCast_a97da(this, 0, rtti_1420db9f8, rtti_1420db9d0, 0);  // src: GUESS (medium)
    // Slot 0x20 (vtbl[4]) yields the name ID.
    if (fullName != 0) return fullName->GetFullNameLength();
    return 0;
}

// sub_1402c3b80  name: TESObjectCELL::GetTempDataOffset  // src: LE_MAP (?GetTempDataOffset@TESObjectCELL@@QAEIXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402c3b80 -- if (p1->+0x40 & 1): target = sub_1401ce8b0(p2) or p2; if target == sub_1401e5ae0(p1,0) return
// p1->+0x128 (dword); else tail-call sub_1401cb640(p2, p1). If the flag bit is clear return 0.
unsigned long long TESForm::ResolveFormIDValue(TESFile* ctx /* src: GUESS (low) */) {
    SKD_FN(1402c3b80);
    // Flag byte at +0x40 gates the whole path; the header's TESFile layout does not cover this object.
    if (!((*(unsigned char*)&static_cast<TESObjectCELL*>(this)->cellFlags) & 1))
        return 0;
    char* resolved = (char*)TESFile_GetThreadSafeParent(ctx);  // src: GUESS (medium)
    TESFile* current = TESForm_GetFile(this, 0);  // src: GUESS (medium)
    char* target = resolved ? resolved : ((char*)ctx);  // src: GUESS (medium)
    if (target == (char*)current)
        return ((Struct_1402c3b80_this*)this)->tempDataOffset;  // cached dword
    return TESFile_GetTempOffsetForCell(ctx, this);  // LookupFormIDValue
}

// sub_1402cb270  name: TESForm::ForEachSubObject  // src: GUESS (confidence: low) (thin wrapper passing self+0x90 and a capture of self to a visitor-like call)
// sub_1402cb270 -- invokes sub_1402ce3a0 on the sub-object at +0x90, passing a by-reference
// capture of `self` (a lambda object holding &self).
void TESForm::ForEachSubObject() {
    SKD_FN(1402cb270);
    Struct_1402cb270_self* self = (Struct_1402cb270_self*)this;
    char* selfPtr = (char*)self;  // src: GUESS (medium) local copy of self whose address is captured
    struct Cap {
        char** self; /* src: GUESS (medium) */
    } cap = {&selfPtr};  // src: GUESS (medium) capture record
    sub_1402ce3a0(&self->unk90, &cap);
}

// sub_1402d42f0  name: `anonymous namespace'::CheckRefWants3D  // src: LE_MAP (?CheckRefWants3D@?A0x95e86e86@@YA_NPAVTESObjectREFR@@_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.7, 2.3 above the next one)
// sub_1402d42f0 -- is object live (flags 0x800 and 0x20 clear); optionally require a type-0x3e check to fail
bool TESForm::IsLiveAndNotBeyondRange(char flag) {
    SKD_FN(1402d42f0);
    if (this) {
        unsigned flags = this->formFlags;  // src: GUESS (medium)
        if (((flags >> 0xb) & 1) == 0 && ((flags >> 5) & 1) == 0) {
            if (flag) {
                TESForm* target = 0;  // src: GUESS (medium)
                if (this->formType == 0x3e) target = this;
                if (target) return Actor_OutsideSkyCellRange(target) == 0;
            }
            return true;
        }
    }
    return false;
}

// sub_1402db5e0  name: TESForm::Update3DFlagsForRef  // src: GUESS (confidence: low) (takes form and ref, fetches ref's 3D via Get3D2, sets fade-node flags from form bits and base object)
// sub_1402db5e0: resolves/flags a ref-bound object (ext. flags, float field 0x130) and dispatches to sub_1414e6a30 when appropriate.
char* TESForm::Update3DFlagsForRef(TESObjectREFR* ref /* src: GUESS (high) */, unsigned char arg3 /* src: GUESS (low) */) {
    SKD_FN(1402db5e0);
    TESObjectCELL* self /* src: GUESS (medium) */ = (TESObjectCELL*)this;
    TESForm* const formObj = self;  // src: GUESS (medium)
    TESObjectCELL* skyCell = 0;  // src: GUESS (medium)
    if (!ref || !TESObjectREFR_Get3D2(ref))
        return 0;
    NiObject* sceneObj = TESObjectREFR_Get3D2(ref);  // src: GUESS (medium)
    BSFadeNode* fadeNode = sceneObj->AsFadeNode();  // src: GUESS (high)
    BSFadeNode* node = fadeNode;  // src: GUESS (medium)
    if (fadeNode) {
        if (ref->GetFullLODRef()) {
            *(char*)&node->fadeStateFlags &= 0xfa;
            *(char*)&node->fadeStateFlags |= 0xa;
        }
        unsigned char bit13 = (formObj->formFlags >> 13) & 1;  // src: GUESS (high)
        float scale = bit13 ? fSkyCellRefProcessDistanceMult : (float)(unsigned int)uGridsToLoad_General;  // src: GUESS (low)
        ConfigureFadeNodeRange((char*)node, scale, bit13);  // src: GUESS (low)
        char lodCheck = (bEnableStippleFade_Display != 0 && (char)node->canStippleFade != 0);  // src: GUESS (low)
        TESBoundObject* baseObj = ref->data.objectReference;  // src: GUESS (medium)
        bool setFlags = false;  // src: GUESS (low)
        if (((baseObj->formFlags & 0x40) != 0 || (char)baseObj->formType == 0x26) && !lodCheck)
            setFlags = true;
        else if (baseObj->IsHeadingMarker())
            setFlags = true;
        if (setFlags) {
            node->flags |= 0x8000u;
            *(unsigned int*)&node->currentFade = 0x3f800000u;
        } else if (TESObjectREFR_GetVisibleDistant((char*)ref)) {
            *(char*)&node->fadeStateFlags &= 0xf6;
            *(char*)&node->fadeStateFlags |= 6;
        }
        bool shouldCall;  // src: GUESS (medium)
        if (TES_bLoadingMenuOpen == 0 && (pSaveLoadGame->globalFlags & 2) == 0) {
            shouldCall = true;
        } else {
            TESWorldSpace* candidateCell = (TESWorldSpace*)(*(char**)&g_tes->worldSpace);  // src: GUESS (low)
            if (candidateCell)
                skyCell = candidateCell->GetSkyCell();
            if (self != skyCell || (*(char*)&node->flags & 1) == 0) {
                node->flags |= 0x4000u;
                *(unsigned int*)&node->currentFade = 0x3f800000u;
                shouldCall = false;
            } else {
                shouldCall = true;
            }
        }
        if (shouldCall)
            node->CheckFadeRadius((float*)Main_spWorldRoot->camera);  // src: GUESS (low)
        return (char*)node;  // src: GUESS (low)
    }
    return ((char*)fadeNode);
}

// sub_1402ff520  name: TESObjectREFR::SetMarkerReserved  // src: FO4_PDB (order: between 1402ff270 and 1402ff6d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 609, here 421)
// sub_1402ff520 -- guarded lookup/insert with BSHandleRefObject release (count in low 10 bits)
bool TESForm::SetLinkedRef(unsigned int slotIndex /* src: GUESS (low) */, Actor* targetRef /* src: GUESS (medium) */, char allowCreate /* src: GUESS (medium) */, char allowMismatch /* src: GUESS (medium) */) {
    SKD_FN(1402ff520);
    TESObjectREFR* self /* src: GUESS (medium) */ = (TESObjectREFR*)this;
    bool accepted = true;  // src: GUESS (medium)
    long long* lockGuard = (long long*)self + 0x11;  // src: GUESS (medium)
    BSReadWriteLock_LockForWrite(lockGuard);
    void** vtbl = *(void***)self;  // src: GUESS (medium)
    self->AddChange(0x80000000u);

    if (targetRef != nullptr && allowCreate != 0) {
        Struct_1401820a0* handleSlot = (Struct_1401820a0*)BaseExtraList_GetExtraByType((long long*)self + 0xe, 0x12);  // src: GUESS (low)
        if (handleSlot != nullptr) {
            s64 handleOut;  // src: GUESS (low)
            void* handleRef = FindValidHandleByKey_820a0(handleSlot, &handleOut, slotIndex);  // src: GUESS (low)
            Struct_1402ff520_resolved* resolved = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(handleRef, (long long*)&resolved);
            accepted = (resolved == 0 || (long long)resolved == ((long long)targetRef) || allowMismatch != 0);
            if (resolved != 0) {
                // release the handle ref; the object is freed when the low 10 bits drop to zero
                int prevCount = _InterlockedExchangeAdd((long*)&resolved->refCount, -1);  // src: GUESS (medium)
                if (((prevCount - 1) & 0x3ff) == 0)
                    ((NiRefObject*)&resolved->handleRef)->DeleteThis();  // retail: rcx = the object
            }
            if (!accepted) goto done;
        }
    }

    {
        long long entry = BaseExtraList_GetExtraByType((long long*)self + 0xe, 0x7e);  // src: GUESS (low)
        if (allowCreate == 0) {
            if (entry == 0) goto done;
        } else if (entry == 0) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ExtraReservedMarkers* created = (ExtraReservedMarkers*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (low)
            entry = (created == nullptr) ? 0 : (long long)created->Construct();
            ExtraDataList_Add((long long*)self + 0xe, entry);
            if (entry == 0) goto done;
        }
        ExtraReservedMarkers_SetMarkerReserved(entry, slotIndex, targetRef, allowCreate);
    }
done:
    if (lockGuard != 0) BSReadWriteLock_UnlockForWrite(lockGuard);
    return accepted;  // src: GUESS (low)
}

// sub_1402ff940  name: TESObjectREFR::SetFirstFreeMarkerReserved  // src: FO4_PDB (?SetFirstFreeMarkerReserved@TESObjectREFR@@QEAAIPEAVActor@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 18.9, gap 7.7)
// sub_1402ff940 -- under the lock sub-object at +0x88: call virtual(+0x50)(0x80000000), then
// idx = sub_1402ff700(self, a, b); if idx != -1 call sub_1402ff520(self, idx, a, true, false);
// returns idx.
int TESForm::ClaimHandleSlot(Actor* a /* src: GUESS (low) */, bool b /* src: GUESS (low) */) {
    SKD_FN(1402ff940);
    TESObjectREFR* self = (TESObjectREFR*)this;
    LockGuard_1402ff940 g(((char*)&self->extraList._lock._writerThread));  // lock sub-object at +0x88
    self->AddChange(0x80000000u);
    int idx = TESObjectREFR_GetFirstFreeMarkerIndex(self, a, b);  // src: GUESS (medium)
    if (idx != -1) TESObjectREFR_SetMarkerReserved(self, idx, a, true, false);
    return idx;
}

// sub_1403033e0  name: TESObjectREFR::UpdateEnableStateChildrenFlagsRecursive  // src: FO4_PDB (?UpdateEnableStateChildrenFlagsRecursive@TESObjectREFR@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 19.2, gap 15.1)
char TESForm::PropagateFlag800ToChildren() {
    SKD_FN(1403033e0);
    TESObjectREFR* self /* src: GUESS (high) */ = (TESObjectREFR*)this;
    TESObjectREFR* const self_ = self;
    char r = 0;
    Struct_1403033e0_node* node = (Struct_1403033e0_node*)ExtraDataList_GetEnableStateChildren(&self->extraList);  // src: GUESS (medium) first child node of the list at +0x70
    while (node) {
        void** nextPtr = (void**)&node->next;  // src: GUESS (medium) link to the next node
        if ((*nextPtr) == nullptr && node->refHandle == 0)
            break;
        TESObjectREFR* outRef = 0;  // src: GUESS (medium) out-param filled by GetSmartPointer
        r = BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)node, (char**)&outRef);
        TESObjectREFR* ref = outRef;  // src: GUESS (medium) resolved reference
        if (ref) {
            unsigned char wantFlag = (self_->formFlags & 0x800) != 0;  // src: GUESS (medium) desired 0x800 state
            if (ExtraDataList_IsEnableStateInverse(&ref->extraList))
                wantFlag ^= 1;
            r = (*(char*)&ref->formFlags & 0) | ((ref->formFlags & 0x800) != 0);
            if ((unsigned char)r != wantFlag) {
                ref->SetDisabled(wantFlag);
                if (!wantFlag) {
                    Actor* candidate = 0;  // src: GUESS (low) reference whose type is 0x3E
                    if (ref->formType == 0x3E)
                        candidate = (Actor*)ref;
                    if (candidate && candidate->currentProcess == nullptr) {
                        // lazily initialise the helper object once per candidate
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        Struct_1406e66a0* alloc = (Struct_1406e66a0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, 0);  // src: GUESS (low) memory block
                        void* helper;  // src: GUESS (low) object built from alloc
                        if (alloc)
                            helper = AIProcess_ctor((char*)alloc);
                        else
                            helper = 0;
                        *(void**)&candidate->currentProcess = helper;
                        unsigned flagsResult = Actor_GetDesiredProcessLevel(candidate);  // src: GUESS (low) returned flag word
                        Actor_ChangeProcessLevel_88ba0((char*)candidate, flagsResult);
                    }
                }
                r = ref->PropagateFlag800ToChildren();
            }
            node = (Struct_1403033e0_node*)*nextPtr;
        } else {
            Struct_1403033e0_nextNode* nextNode = (Struct_1403033e0_nextNode*)(*nextPtr);  // src: GUESS (medium) node to splice in
            if (nextNode) {
                *nextPtr = nextNode->nextPtr;
                node->refHandle = nextNode->refHandle;
                nextNode->nextPtr = 0;
                nextNode->refHandle = 0;
                operator_delete_sized(nextNode, 0x10);
            } else {
                node->refHandle = 0;
            }
        }
        if (ref) {
            // drop the reference taken by GetSmartPointer; destroy via vtable slot 1 when the low 10 bits reach zero
            long prevRefCount = _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1);  // src: GUESS (medium) refcount before decrement
            unsigned newRefCount = prevRefCount - 1;  // src: GUESS (medium) refcount after decrement
            if ((newRefCount & 0x3FF) == 0)
                static_cast<BSHandleRefObject&>(*ref).DeleteThis();
        }
    }
    return r;
}

// sub_14030ded0  name: TESWorldSpace::GetWaterHeight  // src: FO4_PDB (TESWorldSpace::GetWaterHeight, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.69; callees same 1, other 2)
// Locks a global, converts two floats to 16.16 cell coords, looks up a cell and calls sub_1402bee50 on it.
long long TESForm::GetWaterHeight(float* pos /* src: GUESS (medium) */, Opaque_14030ded0_context* context /* src: GUESS (low) */) {
    SKD_FN(14030ded0);
    unsigned char result = 0;  // src: GUESS (medium)
    {
        LockGuard_14030ded0 guard(CellMapLock);  // src: GUESS (low)
        float posX = pos[0];  // src: GUESS (medium)
        float flooredX = (float)(int)posX;  // src: GUESS (medium)
        if (posX - flooredX < 0.0f) flooredX = flooredX - 1.0f;  // floor for negatives
        int cellX = (int)flooredX >> 12;  // src: GUESS (medium)
        float posY = pos[1];  // src: GUESS (medium)
        float flooredY = (float)(int)posY;  // src: GUESS (medium)
        if (posY - flooredY < 0.0f) flooredY = flooredY - 1.0f;  // floor for negatives
        int cellY = (int)flooredY >> 12;  // src: GUESS (medium)
        if (cellX <= 0x7FFF && cellY <= 0x7FFF && cellX >= (int)0xFFFF8000 && cellY >= (int)0xFFFF8000) {
            TESObjectCELL* cell = (TESObjectCELL*)(TESForm_LookupFormByID((char*)this, cellX, cellY));  // src: GUESS (medium)
            if (cell)
                result = cell->GetWaterHeight(pos, (float*)context);
        }
    }
    return result;
}

// sub_140331ee0  name: IsCurrentFurnitureObj_Condition  // src: EXE (script command table entry 142081d80 "IsCurrentFurnitureObj": its condition function)
// IsCurrentFurnitureObj-style check: sets *a4 to 1.0 if a2 matches, logs when TLS debug flag set, returns 1
char TESForm::IsCurrentFurnitureObj_Condition(TESForm* target /* src: GUESS (medium) */, Opaque_140331ee0_unusedArg* unusedArg /* src: GUESS (low) */, double* result /* src: GUESS (high) */) {
    SKD_FN(140331ee0);
    alignas(8) char handleBuf[4];  // sub_140725300 stores a dword handle // src: GUESS (medium)
    char* smartPtr;  // out slot filled by sub_14017ed00 // src: GUESS (medium)
    Struct_140331ee0_obj* obj;  // src: GUESS (medium)
    *(unsigned long long*)result = 0;
    if (this) {
        Struct_140331ee0_furnRef* furnRef = 0;  // src: GUESS (medium)
        if (this->formType == 0x3e)
            furnRef = (Struct_140331ee0_furnRef*)this;
        if (furnRef && target) {
            unsigned* handle = AIProcess_GetOccupiedFurniture(furnRef->currentProcess, handleBuf);  // src: GUESS (medium)
            smartPtr = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &smartPtr);
            obj = (Struct_140331ee0_obj*)smartPtr;
            if (obj) {
                uint8_t targetType = target->formType;  // src: GUESS (medium)
                if (targetType == 0x28) {
                    if (obj->baseForm == (char*)target)
                        *(unsigned long long*)result = 0x3ff0000000000000ULL;
                } else if (targetType == 0x5b && (int)BGSListForm_GetItemIndex((char*)target, obj->baseForm) >= 0) {
                    *(unsigned long long*)result = 0x3ff0000000000000ULL;
                }
            }
            // release the smart pointer's refcount when this was the last reference
            if (obj && (_InterlockedDecrement((volatile long*)&obj->refCount) & 0x3FF) == 0) {
                char* ptrHolder = (char*)&obj->handleRefBase;  // src: GUESS (medium)
                ((NiRefObject*)ptrHolder)->DeleteThis();
            }
        }
    }
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + (g_tls_index));  // src: GUESS (medium)
    if (tlsBlock->systemOutput)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_IsCurrentFurnitureObjF, *result);
    return 1;
}

// sub_140332d70  name: IsOnFlyingMount_Condition  // src: EXE (script command table entry 14208ceb0 "IsOnFlyingMount": its condition function)
// Reports whether the reference is a flying-mount actor (sets *out to 1.0/0.0), logging when the TLS debug flag is set.
char TESForm::IsOnFlyingMount_Condition(Actor* context /* src: GUESS (low) */, Opaque_140332d70_unused* unused /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140332d70);
    TESForm* mountRef = 0;  // src: GUESS (medium)
    *outValue = 0.0;
    if (this && this->formType == 0x3e)
        mountRef = this;
    double flag = 0.0;  // src: GUESS (medium)
    if (mountRef) {
        if (Actor_IsOnFlyingMount(mountRef, context))
            flag = 1.0;
        *outValue = flag;
    }
    // TLS debug flag gates the logging
    if (*(char*)((char*)((char**)__readgsqword(0x58))[(g_tls_index)] + 0x600)) {
        if (mountRef) {
            ConsoleLog* logStream = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
            flag = fabs(flag);
            void* desc = reinterpret_cast<void* (*)(char*)>(TESObjectREFR_GetBaseFullName)((char*)this);  // src: GUESS (low)
            const char* fmt = !(flag > kVec4_Neg1p889097e26_0p6023999_4p712389_0) ? str_SIsNotOnAFlyingMount : str_SIsOnAFlyingMount;  // src: GUESS (low)
            logStream->PrintLine((void*)fmt, desc);
        } else {
            ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, str_TheReferenceDoesNotExistOrIsNotAnActor);
        }
    }
    return 1;
}

// sub_140334a80  name: IsTorchOut_Condition  // src: EXE (script command table entry 142080a70 "IsTorchOut": its condition function)
// Probes a refcounted object via vfunc 0x3f8, stores 1.0 to *out on success, logs under TLS flag 0x600.
char TESForm::IsTorchOut_Condition(Opaque_140334a80_reserved1* reserved1 /* src: GUESS (low) */, Opaque_140334a80_reserved2* reserved2 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140334a80);
    Actor* self /* src: GUESS (medium) */ = (Actor*)this;
    volatile long* refCount;  // src: GUESS (medium)
    Actor* target = 0;  // src: GUESS (medium)
    *((unsigned long long*)outValue) = 0;
    if (self) {
        // formType 0x3E gates whether the object is probed at all
        if (self->formType == 0x3E)
            target = self;
        if (target) {
            // vfunc 0x3F8 is outside the header vtbl range, so it is called raw
            Struct_1401944d0* refSlot = (Struct_1401944d0*)((TESObjectREFR*)target)->GetBiped2();  // src: GUESS (low)
            refCount = (volatile long*)refSlot->biped;
            if (refCount) {
                // hold a reference while the two probes run
                _InterlockedIncrement(refCount);
                if (BipedAnim_QHasTorchObject((void*)refCount, true) || BipedAnim_QHasTorchObject((void*)refCount, false))
                    *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;
            }
            // drop the reference; free the object if this was the last one
            if (refCount && _InterlockedExchangeAdd(refCount, -1) == 1) {
                BipedAnim_dtor((char*)refCount);
                operator_delete_sized((void*)refCount, 0x2778u);
            }
        }
    }
    // per-thread flag block: logging only when the TLS flag at 0x600 is set
    unsigned int tlsSlot = (g_tls_index);  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium)
    if (tlsBlock->systemOutput)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("IsTorchOut >> %0.2f", *(double*)outValue);
    return 1;
}

// sub_140334b80  name: IsShieldOut_Condition  // src: EXE (script command table entry 142080ac0 "IsShieldOut": its condition function)
char TESForm::IsShieldOut_Condition(Opaque_140334b80_ctx2* ctx2 /* src: GUESS (low) */, Opaque_140334b80_ctx3* ctx3 /* src: GUESS (low) */, double* outShielded /* src: GUESS (medium) */) {
    SKD_FN(140334b80);
    TESForm* candidate = 0;  // src: GUESS (medium)
    *outShielded = 0.0;
    if (this) {
        if (this->formType == 0x3e)
            candidate = this;
        if (candidate) {
            // retail +0x34 call [rax+0x3f8]; +0x3a mov rbx,[rax]: the virtual returns the ADDRESS of the actor's biped smart
            // pointer. Without the dereference the refcount update hit the pointer's low dword and the release destroyed the
            // actor's memory as a BipedAnim (crash in sub_140218000 once idle conditions ran, 2026-11-19).
            volatile long* bipedObj = *(volatile long**)((TESObjectREFR*)candidate)->GetBiped2();  // src: GUESS (medium)
            if (bipedObj) {
                _InterlockedIncrement(bipedObj);
                Struct_14021b950* shieldObj = (Struct_14021b950*)BipedAnim_GetShieldObject((char*)bipedObj);  // src: GUESS (medium)
                if (shieldObj) {
                    if (shieldObj->unk20)
                        *outShielded = 1.0;
                }
            }
            if (bipedObj && _InterlockedExchangeAdd(bipedObj, -1) == 1) {
                BipedAnim_dtor((char*)bipedObj);
                operator_delete_sized((void*)bipedObj, 0x2778);
            }
        }
    }
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(g_tls_index) * 8);  // src: GUESS (medium)
    if (tlsBlock->systemOutput)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_IsShieldOutF, *outShielded);
    return 1;
}

// sub_14033b6f0  name: GetReplacedItemType_Condition  // src: EXE (script command table entry 14208ba10 "GetReplacedItemType": its condition function)
// sub_14033b6f0: stores (double)(int)sub_1406ffe80(obj->+0xf8) into *out when resolvable; always returns 1.
char TESForm::GetReplacedItemType_Condition(Opaque_14033b6f0_arg2* which /* src: GUESS (low) */, Opaque_14033b6f0_arg3* arg3 /* src: GUESS (low) */, double* out /* src: GUESS (medium) */) {
    SKD_FN(14033b6f0);
    Actor* self /* src: GUESS (medium) */ = (Actor*)this;
    Actor* target = 0;  // src: GUESS (medium)
    *out = 0.0;
    if (self) {
        if ((char)self->formType == 0x3e)
            target = self;
        if (target) {
            AIProcess* inner = target->currentProcess;  // src: GUESS (low)
            if (inner)
                *out = sub_1406ffe80(inner, which);
        }
    }
    return 1;
}

// sub_14033dcf0  name: IsExitingInstant_Condition  // src: EXE (script command table entry 14208b1a0 "IsExitingInstant": its condition function)
char TESForm::IsExitingInstant_Condition(Opaque_14033dcf0_context* context /* src: GUESS (low) */, Opaque_14033dcf0_extra* extra /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(14033dcf0);
    Actor* self /* src: GUESS (medium) */ = (Actor*)this;
    if (!self)
        return 1;
    // Only proceed when the byte at +0x1A is the expected type tag (0x3E).
    Actor* ref = ((char)self->formType == 0x3e) ? self : 0;  // src: GUESS (medium)
    if (!ref)
        return 1;
    if (!ref->currentProcess)
        return 1;
    if (!sub_140725b20((char*)ref->currentProcess))
        return 1;
    unsigned int flags = ref->actorState1.lifeState;  // src: GUESS (medium)
    // Bits 14-17 select a category; categories 0, 1 and 2 set the output to 1.0.
    if ((flags & 0x3c000) == 0 || (flags & 0x3c000) == 0x10000 || (flags & 0x3c000) == 0x20000)
        *((unsigned long long*)outValue) = 0x3ff0000000000000ULL;
    return 1;
}

// sub_140382a60  name: `anonymous namespace'::CompleteAllQuestStagesFunctor  // src: LE_MAP (?CompleteAllQuestStagesFunctor@?A0x341337e7@@YA?AW4ForEachResult@BSContainer@@PAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
int TESForm::ClearReferenceLists() {
    SKD_FN(140382a60);
    void** node = &((Struct_140382a60_this*)this)->stages;  // src: GUESS (medium) first list cursor at self+0xE8
    if (node) {
        void** next;  // src: GUESS (medium) next link of node
        do {
            next = node + 1;
            if (!node[1] && !node[0])
                break;  // empty entry ends the list
            TESQuestStage_SetDone(node[0], this, true);
            node = (void**)*next;
        } while (*next);
    }
    Struct_140382a60_node2* node2 = (Struct_140382a60_node2*)((Struct_140382a60_this*)this)->objectives;  // src: GUESS (medium) second list cursor at self+0xF8
    if (node2) {
        void** next;  // src: GUESS (medium) next link of node2
        do {
            next = &node2->next;
            if (!node2->next && !node2->objective)
                break;  // empty entry ends the list
            Opaque_140382a60_obj* obj = (Opaque_140382a60_obj*)node2->objective;  // src: GUESS (medium) entry payload of node2
            BGSQuestObjective_SetState(obj, 1);
            BGSQuestObjective_SetState(obj, 3);
            node2 = (Struct_140382a60_node2*)*next;
        } while (*next);
    }
    return 1;
}

// sub_140419c30  name: TESWeather::GetImageSpace  // src: GUESS (confidence: medium) (indexes a per-time-of-day array at +0x7d8 on self, falls back to form 0x167 when empty; caller is Sk)
// sub_140419c30 -- the weather's image space for time-of-day slot idx (+0x7d8); when the slot is empty, the default
// image space: form 0x167 dynamic-cast TESForm -> TESImageSpace. Retail returns the pointer in RAX on both paths
// (+0x6 mov rax,[rcx+rax*8+0x7d8]; +0x38 call __RTDynamicCast; ret) -- the caller sub_1404158d0 uses it.
char* TESForm::GetImageSpace(unsigned idx /* src: GUESS (high) time-of-day slot index */) {
    SKD_FN(140419c30);
    TESImageSpace* imageSpace = static_cast<TESWeather*>(this)->imageSpaces[idx];  // src: GUESS (medium) slot contents
    if (imageSpace == 0) {
        // Empty slot: fall back to the default image space form (0x167).
        TESForm* defaultForm = TESForm_GetFormByNumericID(0x167);  // src: GUESS (medium) default image space form
        return (char*)RTDynamicCast_a97da(defaultForm, 0, desc_1420db9f8, desc_1420de1a8, 0);
    }
    return (char*)imageSpace;  // src: GUESS (low)
}

// sub_14043d430  name: BSFaceGenUtils::UpdateBodyTintOnActor  // src: LE_MAP (?UpdateBodyTintOnActor@BSFaceGenUtils@@YAXPBVActor@@ABVNiColor@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 4.3 above the next one)
// sub_14043d430: call vtbl+0x380 on obj, then sub_14043da10(result, &copy_of_arg2)
long long TESForm::UpdateBodyTintOnActor(long long arg2 /* src: GUESS (low) */) {
    SKD_FN(14043d430);
    s64 arg_copy = arg2;  // src: GUESS (medium) local copy whose address is passed on
    NiObject* result = (NiObject*)((TESObjectREFR*)this)->Get3D2();  // src: GUESS (medium) virtual call result; class: GUESS (confidence: medium) (read, not recorded)
    return UpdateModelSkin(result, &arg_copy);
}

// sub_140447270  name: GuardUtils::CheckSuspicionsVsForm  // src: LE_MAP (?CheckSuspicionsVsForm@GuardUtils@@YA_NPAVTESForm@@AAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140447270 -- type-dispatched containment test: type 0x0b -> sub_14069d3c0 >= 0; type 0x2b -> other->+0x40 == self; type 0x5b -> any child (u32 count @+0x30, array @+0x20) satisfies it recursively.
bool TESForm::CheckSuspicionsVsForm(Actor* other) {
    SKD_FN(140447270);
    char kind = this->formType;  // src: GUESS (medium) (type byte at +0x1a, compared to 0x0b/0x2b/0x5b)
    if (kind == 0xb) {
        // Actor::GetFactionRank-style query; non-negative result means a match
        int rank = other->GetFactionRank((TESFaction*)this, ((void*)other) == TESObjectREFR_pPlayerRefr);  // src: GUESS (medium) (result of sub_14069d3c0)
        return -1 < rank;
    }
    if (kind != 0x2b) {
        if (kind == 0x5b) {
            unsigned long long count = ((Struct_140447270_this*)this)->formCount;  // src: GUESS (medium) (child count at +0x30)
            bool found = false;  // src: GUESS (medium) (set when any child matches)
            long long* cursor;  // src: GUESS (medium) (iterator over child array)
            if (((Struct_140447270_this*)this)->formCount == 0)
                cursor = 0;
            else
                cursor = (long long*)((Struct_140447270_this*)this)->forms;  // src: GUESS (low)
            while (true) {
                long long* end;  // src: GUESS (medium) (one past last child)
                if ((int)count == 0)
                    end = 0;
                else
                    end = (long long*)(((Struct_140447270_this*)this)->forms + count * 8);  // src: GUESS (low)
                if (cursor == end) break;
                char childHit = ::GuardUtils_CheckSuspicionsVsForm((char*)*cursor, other);  // src: GUESS (medium) (recursive child test)
                if (childHit == 0) {
                    count = ((Struct_140447270_this*)this)->formCount;
                    cursor = cursor + 1;
                } else {
                    count = ((Struct_140447270_this*)this)->formCount;
                    found = true;
                    if (((Struct_140447270_this*)this)->formCount == 0)
                        cursor = 0;
                    else
                        cursor = (long long*)(((Struct_140447270_this*)this)->forms + count * 8);  // src: GUESS (low)
                }
            }
            return found;  // src: GUESS (low)
        }
        return false;
    }
    // Type 0x2b: match when other's back-pointer at +0x40 is self
    return (void*)other->data.objectReference == (char*)this;
}

// sub_140559d00  name: `anonymous namespace'::FormToSoundDescriptor<BGSSoundDescriptorForm>  // src: LE_MAP (??$FormToSoundDescriptor@VBGSSoundDescriptorForm@@@?A0x15efc044@@YA_NPAVTESForm@@AAPAVBGSSoundDescriptorForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ResolveSubObjectPtr: resolves a sub-object pointer from refr (kind byte +0x1A == 0x0F or 0x80) into *outPtr; returns non-null.
bool TESForm::FormToSoundDescriptor(Struct_140559d00* outPtr /* src: GUESS (medium) */) {
    SKD_FN(140559d00);
    char* result = 0;  // src: GUESS (medium)
    outPtr->soundDescriptor = 0;
    if (this) {
        char kind = this->formType;  // src: GUESS (medium)
        if (kind == 0xF) {
            // Virtual call at slot 0x98/8 = 19 ensures the sub-object is loaded when flag bit 3 is clear.
            if (((this->formFlags) & 8) == 0)
                this->InitItemImpl();
            char* subObj = ((char*)((TESSound*)this)->descriptor);  // src: GUESS (medium)
            char* subPtr = subObj + 0x20;  // src: GUESS (medium)
            if (!subObj)
                subPtr = 0;
            result = subPtr;
            outPtr->soundDescriptor = subPtr;
        } else if (kind == (char)0x80) {
            result = (char*)((Struct_140559d00_this*)this)->soundDescriptor;
            outPtr->soundDescriptor = ((Struct_140559d00_this*)this)->soundDescriptor;
        }
    }
    return result != 0;
}

// sub_1407f6360  name: AIProcess::UpdateMuzzleFlash  // src: GUESS (confidence: medium) (refreshes cached muzzle-flash entry on child AIProcess via ClearMuzzleFlashes, keyed by projectile's)
// sub_1407f6360: when the owner (owner, '>' tagged) has a child at +0xf8, check
// the cached entry (sub_1406ff360) against projectile's key fields (+0x40, +0x1b8)
// and refresh it through sub_1406ff380 / sub_1406ff2b0 on mismatch. If the entry
// has a non-positive timer at +4, mark it live and copy the stamp from its target.
void TESForm::UpdateMuzzleFlash(Projectile* projectile /* src: GUESS (medium) */) {
    SKD_FN(1407f6360);
    if (this == nullptr || projectile == nullptr)
        return;

    long long child = 0;  // src: GUESS (medium)
    if (*(char*)((long long)this + 0x1a) == '>')
        child = (long long)this;
    if (child == 0) {
        ProcessLists_SpawnReferenceMuzzleFlash(ProcessLists_pInstance, projectile, (long long)this);
        return;
    }

    child = ((Struct_1407f6360_child*)child)->currentProcess;
    if (child == 0)
        return;

    MuzzleFlashEntry* entry = (MuzzleFlashEntry*)AIProcess_GetMuzzleFlash(child);  // src: GUESS (medium)
    if (entry == 0 ||
        *(long long*)((char*)AIProcess_GetMuzzleFlash(child) + 0x28) != (long long)projectile->data.objectReference ||
        *(long long*)((char*)AIProcess_GetMuzzleFlash(child) + 0x30) != (long long)projectile->weaponSource) {
        AIProcess_ClearMuzzleFlashes(child);  // AIProcess::ClearMuzzleFlashes
        sub_1406ff2b0(child, (long long)projectile, (long long)this);
    }

    entry = (MuzzleFlashEntry*)AIProcess_GetMuzzleFlash(child);
    if (entry == 0)
        return;
    Struct_1407f6360_entryBytes* entryBytes = (Struct_1407f6360_entryBytes*)AIProcess_GetMuzzleFlash(child);  // src: GUESS (medium)
    if (entryBytes->timer <= 0.0f) {
        *(char*)entryBytes = 1;
        ((char*)entryBytes)[2] = 1;
        entryBytes->timeStamp = entryBytes->projectileBase->unkC0;
    }
}

// sub_140973930  name: RaceSexMenu_FindNthEntryByByte  // src: GUESS (confidence: medium) (scans a list at self+0x4A8 by slot, matches entry byte +2, returns the wantedIndex-th match; called )
// Finds the a4-th entry (0-based) whose byte at +2 equals a3 in the list at a1[a2].+0x4A8 -> +0x90; returns it or null.
void* TESForm::RaceSexMenu_FindNthEntryByByte(int slot /* src: GUESS (medium) */, int byteValue /* src: GUESS (medium) */, int wantedIndex /* src: GUESS (medium) */) {
    SKD_FN(140973930);
    int matchCount = 0;  // src: GUESS (medium)
    Struct_140973930_entry* result = 0;  // src: GUESS (high)
    Struct_140973930_list* list = (Struct_140973930_list*)((char**)((Struct_140973930_this_h*)this)->listArray)[(long long)slot];  // src: GUESS (medium)
    if (list) {
        Struct_140973930_entries* entries = list->entries;  // src: GUESS (medium)
        if (entries) {
            unsigned int i = 0;  // src: GUESS (high)
            do {
                // Stop once the index runs past the entry count.
                if (i >= entries->entryCount)
                    break;
                Struct_140973930_entry* entry = (Struct_140973930_entry*)((char**)entries->entries)[i];  // src: GUESS (medium)
                if (entry->category == byteValue) {
                    if (matchCount == wantedIndex)
                        result = entry;
                    else
                        ++matchCount;
                }
                ++i;
            } while (!result);
        }
    }
    return result;
}

// sub_140a56220  name: SkyrimScript::`anonymous namespace'::AddNonRefItem  // src: LE_MAP (?AddNonRefItem@?A0xfa5e5c7d@SkyrimScript@@YAXPAVTESObjectREFR@@PAVTESForm@@I_NIPAVIVirtualMachine@BSScript@@@Z, matched by unique string "cannot be added to an object's inventory")
// sub_140a56220: BSScript native -- add form `a2` (x `a3`) to the inventory of reference `a1`.
// Builds a BSScrapArray of 0x28-byte add-item entries (alloc/functor 0x1417efb40, reserve 0x10):
//   form type 0x35 (container/leveled?) -> sub_1401e90f0(a2+0x30, ...) fills the list;
//   form type 0x5b (form list)          -> for each member form that passes vfunc +0x138 and
//                                          sub_1401e0c50, sub_1401e98e0 appends it;
//   anything else                       -> must pass vfunc +0x138 (else logs "cannot be added to an
//                                          object's inventory" via sub_1409cf6e0 and stops), then one
//                                          entry {form, count} is appended.
// Then sub_14023bee0(&list, a1, a4) applies the items; for an actor (type 0x3e other than the player
// DAT_1431df300) whose added form is of an equippable type (bit set in 0x60084000000) the actor is
// refreshed with sub_1406ae1c0; finally sub_14098dea0(a1, 0).  The scrap array is freed on exit.
void TESForm::AddItem(TESObjectMISC* form /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, unsigned char applyFlag /* src: GUESS (low) */, unsigned logArg /* src: GUESS (low) */, void* logObj /* src: GUESS (low) */) {
    SKD_FN(140a56220);
    unsigned short calcLevel = TESObjectREFR_GetCalcLevel_00b90(this, false);  // src: GUESS (high) GetCalcLevel
    Scrap scrap;  // src: GUESS (medium) add-item scrap array
    scrap.alloc = 0;
    scrap.data = 0;
    scrap.cap = 0;
    BSTArrayBase_ctor((char*)&scrap.size);
    Functor allocFunctor;  // src: GUESS (medium) allocator functor
    allocFunctor.vtbl = vtbl_1417efb40;
    allocFunctor.arr = &scrap;
    BSTArrayBase_InitialReserve(&scrap.size, (void***)&allocFunctor, 0x10, 0x28);
    TESObjectMISC* levelList = nullptr;  // src: GUESS (medium) form when type is 0x35
    TESObjectMISC* formList = nullptr;  // src: GUESS (medium) form when type is 0x5b
    TESObjectMISC* boundItem = nullptr;  // src: GUESS (medium) form otherwise
    unsigned char formType = (unsigned char)(char)form->formType;  // src: GUESS (high) header formType
    if (formType == 0x35) {
        levelList = form;
        TESLeveledList_CalculateCurrentFormList((long long*)&static_cast<TESFullName&>(*form), calcLevel, count, (long long)&scrap, 0, 1);
    } else if (formType == 0x5b) {
        formList = form;
        if (!count)
            goto finish;
        {
            u64* it = *(unsigned*)&static_cast<TESFullName&>(*form) ? *(u64**)&form->boundData.boundMin.x : nullptr;  // src: GUESS (medium) list cursor
            for (;;) {
                unsigned n = *(unsigned*)&static_cast<TESFullName&>(*form);  // src: GUESS (medium) member count
                u64* end = n ? &((u64*)(*(char**)&form->boundData.boundMin.x))[n] : nullptr;  // src: GUESS (medium) list end
                if (it == end)
                    break;
                TESObjectMISC* member = (TESObjectMISC*)(*it);  // src: GUESS (medium) current member form
                if (member && member->IsBoundObject() && TESContainer_ContainerCanHoldForm(member))
                    TESLeveledList_AddCalcedObject(&scrap, member, count, nullptr);
                ++it;
            }
        }
    } else {
        if (!form->IsBoundObject()) {
            SkyrimScript_LogFormError((TESForm*)form, "cannot be added to an object's inventory", (BSScript__Internal__VirtualMachine*)logObj, logArg, 2);
            goto finish;
        }
        boundItem = form;
        if (!count)
            goto finish;
        {
            u64 entry[5];  // src: GUESS (medium) add-item entry {form, count, ...}
            entry[0] = 0;
            *(unsigned*)&entry[1] = 0;
            ContainerItemExtra_ctor((char*)&entry[2]);
            entry[0] = (u64)form;
            *(unsigned*)&entry[1] = count;
            Functor appendFunctor;  // src: GUESS (medium) append functor
            appendFunctor.vtbl = vtbl_1417efb40;
            appendFunctor.arr = &scrap;
            unsigned idx = BSTArrayBase_AddUninitialized(&scrap.size, &appendFunctor, scrap.cap, 0x28);  // src: GUESS (medium) new slot index
            if (idx != 0xFFFFFFFFu) {
                u64* dst = (u64*)&((Struct_140a56220_data_el*)scrap.data)[idx];  // src: GUESS (medium) destination slot
                for (int i = 0; i < 5; ++i)
                    dst[i] = entry[i];
            }
        }
    }
    InventoryChanges_AddObjectsToReference((char*)&scrap, this, applyFlag);
    {
        TESForm* actor = (TESForm*)(this->formType == 0x3e ? ((char*)this) : nullptr);  // src: GUESS (medium) actor when type 0x3e
        if (actor && (u64)this != ((u64)TESObjectREFR_pPlayerRefr)) {
            bool refresh;  // src: GUESS (medium) whether the actor needs a refresh
            if (boundItem) {
                unsigned char t = (unsigned char)(char)boundItem->formType;  // src: GUESS (medium) added form type
                refresh = t <= 0x2a && ((0x60084000000ull >> t) & 1);
            } else {
                refresh = formList != nullptr || levelList != nullptr;
            }
            if (refresh)
                Actor_ReDressIfNeeded((char*)this);
        }
        SendUIMessage_SendInventoryUpdateMessage((char*)this, nullptr);
    }
finish:
    if (scrap.data) {
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&scrap);
        scrap.size = 0;
    }
}

// sub_140a5db60  name: SkyrimScript::`anonymous namespace'::mem_ObjectReference_RemoveItem  // src: LE_MAP (?mem_ObjectReference_RemoveItem@?A0xfa5e5c7d@SkyrimScript@@YAXPAVIVirtualMachine@BSScript@@IPAVTESObjectREFR@@PAVTESForm@@I_N1@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 9.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140a5db60: removes item(s) (or TESFormList contents) from an actor/container inventory
void TESForm::RemoveItem(TESObjectMISC* miscItem /* src: GUESS (medium) */, unsigned int itemCount /* src: GUESS (medium) */, bool silent /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, unsigned int stackId /* src: GUESS (low) */, void* vm__p) {
    SKD_FN(140a5db60);
    VObj* vm /* src: GUESS (low) */ = (VObj*)vm__p;
    ScrapArrayRAII scrap;
    TESObjectMISC* singleItem = nullptr;

    if (miscItem->IsBoundObject()) {
        singleItem = miscItem;
    } else if (miscItem->formType == 0x35) {
        InventoryChanges* changes = (InventoryChanges*)ExtraDataList_GetInventoryChanges(((Struct_1402e4d50_this*)this)->unk70);
        if (changes) {
            singleItem = (TESObjectMISC*)InventoryChanges_GetLeveledCalculatedBaseObject((void**)changes, miscItem);
        }
    }

    if (singleItem) {
        IAllocatorFunctor func;
        func.vtbl = vtbl_1417efb40;
        func.alloc = &scrap.arr;
        unsigned idx = BSTArrayBase_AddUninitialized(&scrap.arr.size, &func, scrap.arr.cap, 8);
        if (idx != 0xFFFFFFFF) {
            scrap.arr.data[idx] = singleItem;
        }
    } else if (miscItem->formType == 0x5B) {
        unsigned int count = *(unsigned int*)&static_cast<TESFullName&>(*miscItem);
        void** it = count ? *(void***)&miscItem->boundData.boundMin.x : nullptr;
        while (true) {
            unsigned int curCount = *(unsigned int*)&static_cast<TESFullName&>(*miscItem);
            void** end = curCount ? (*(void***)&miscItem->boundData.boundMin.x + curCount) : nullptr;
            if (it == end)
                break;
            void* elem = *it;
            if (((TESForm*)elem)->IsBoundObject()) {
                FunctorRAII func(&scrap.arr);
                unsigned idx = BSTArrayBase_AddUninitialized(&scrap.arr.size, &func.f, scrap.arr.cap, 8);
                if (idx != 0xFFFFFFFF) {
                    scrap.arr.data[idx] = elem;
                }
            }
            ++it;
        }
    }

    VObj* vmCtx = vm;  // copy of the VM context used by the message/validity checks (src: GUESS (low))
    unsigned int sz = scrap.arr.size;
    void** cur;
    void** base;
    if (sz != 0 || (SkyrimScript_LogFormError(miscItem, "is not a valid inventory item", (BSScript__Internal__VirtualMachine*)vmCtx /* src: GUESS (low) */, stackId, 2), (sz = scrap.arr.size) != 0)) {
        base = scrap.arr.data;
        cur = base;
    } else {
        cur = nullptr;
        base = scrap.arr.data;
    }

    char* actor = nullptr;
    if ((unsigned char)(char)this->formType == 0x3E) {
        actor = (char*)this;
    }

    char* self = (char*)this;
    while (true) {
        void** end = sz ? (base + sz) : nullptr;
        if (cur == end)
            break;

        TESBoundObject* item = (TESBoundObject*)(*cur);
        ptrdiff_t idx = cur - base;
        if (sz == 1) {
            if (base) {
                scrap.arr.size = 0;
                cur = nullptr;
            } else {
                cur = base + (unsigned int)idx;
            }
        } else {
            BSTArrayBase_MoveItems(&scrap.arr.size, (char*)base, idx, (int)idx + 1, sz - (unsigned int)idx - 1, 8);
            if (--scrap.arr.size != 0) {
                base = scrap.arr.data;
                cur = base + (unsigned int)idx;
            } else {
                cur = nullptr;
            }
        }

        if (actor) {
            unsigned int maxCount = SkyrimScript_GetItemCount(self, miscItem, vmCtx, stackId);  // src: GUESS (low)
            if (maxCount < itemCount) {
                itemCount = maxCount;
            }
            BaseExtraList* extraList = nullptr;
            bool eq = TESObjectREFR_WearingObject(actor, item);
            if (eq) {
                typedef LNode_140a5db60**(__fastcall * fn_22b2c0)(char*);
                LNode_140a5db60** inv = ((fn_22b2c0)TESObjectREFR_GetInventoryChanges)((char*)this);
                if (inv) {
                    BaseExtraList* found = InventoryChanges_WearingObject((LNode**)inv, item, 0, 0);
                    extraList = found;
                    if (found) {
                        ExtraCannotWear_ctor(found, false);
                    }
                }
                MagicTarget_Dispel_d0db0((void**)(actor + 0xA0), item, 1);
            }
            if (itemCount) {
                void* outHandle = nullptr;
                int reason = extra != nullptr ? 4 : 0;
                ((void (*)(char*, void**, void*, unsigned int, int, void*, void*, void*, void*))(*(const Actor_vtbl**)actor)->RemoveItem)(actor, &outHandle, item, itemCount, reason, extraList, extra, nullptr, nullptr);  // class: RECORDED (receiver seen in the original game)
                if (actor == (char*)TESObjectREFR_pPlayerRefr) {
                    if (!silent) {
                        HUDMenu_ShowPlayerItemMessage(item, itemCount, false, true, nullptr);
                    }
                } else {
                    if (eq && ((Actor*)actor)->Get3D2() != nullptr  // class: GUESS (confidence: low) (read, not recorded)
                        && TESObjectREFR_IsCellLoaded(actor) && ((Struct_140335d70_baseRef*)actor)->unkF8 != nullptr) {
                        Actor_ReDressIfNeeded(actor);
                    }
                }
            }
            sz = scrap.arr.size;
            base = scrap.arr.data;
            self = (char*)this;
            vmCtx = vm;
        } else {
            void* outHandle2 = nullptr;
            int reason = extra != nullptr ? 4 : 0;
            ((void (*)(char*, void**, void*, unsigned int, int, void*, void*, void*, void*))(*(const TESObjectREFR_vtbl**)self)->RemoveItem)(self, &outHandle2, item, itemCount, reason, nullptr, extra, nullptr, nullptr);
            sz = scrap.arr.size;
            base = scrap.arr.data;
        }
    }
}