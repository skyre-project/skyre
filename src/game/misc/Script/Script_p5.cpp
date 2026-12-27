// Script: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Script.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with Script.cpp.
#include "types/Script.h"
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
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "engine_slots.h"
#include "types/NiAVObject.h"
#include "array_element.h"

namespace {
// Struct_1403370f0_caster_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403370f0_caster_h {
    unsigned char _pad_0[0x1C8];
    unsigned char unk1C8[0x8];  // 1C8
};
}

namespace {
// Struct_1403371d0_validSelf_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403371d0_validSelf_h {
    unsigned char _pad_0[0x1C8];
    unsigned char unk1C8[0x8];  // 1C8
};
}

namespace {
// Struct_140337300_ref_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140337300_ref_h {
    unsigned char _pad_0[0x1C8];
    unsigned char unk1C8[0x8];  // 1C8
};
}

namespace {
// Struct_140334ee0_tlsBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140334ee0_tlsBase {
    unsigned char _pad_0[0x600];
    signed char unk600;  // 600
};
}

namespace {
// Struct_1403394e0_threadLocal: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403394e0_threadLocal {
    unsigned char _pad_0[0x600];
    signed char unk600;  // 600
};
}

namespace {
// Struct_140332a40_tls: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140332a40_tls {
    unsigned char _pad_0[0x600];
    signed char unk600;  // 600
};
static_assert(sizeof(Struct_140332a40_tls) == 0x601, "Struct_140332a40_tls layout");
}

namespace {
// Struct_140330120_controller: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140330120_controller {
    unsigned char _pad_0[0x90];
    float unk90;  // 90
};
}
extern "C" unsigned long long Actor_GetCharController(char* a);  // 140675310
extern "C" float ConsoleLog_PrintLine(ConsoleLog* self, void* b, ...);  // 14090f1b0
extern "C" float DAT_1417f423c;
extern "C" char str_141836d78[];
extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char tls_flag_600;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141836d28[];
namespace {
// Struct_1403307b0_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403307b0_objectReference {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
}
// Opaque_1403307b0_unusedA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403307b0_unusedA;
// Opaque_1403307b0_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403307b0_unusedB;
extern "C" double DAT_141b5be38;
extern "C" const char DAT_141836e78[];
// Opaque_1403308c0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403308c0_unusedArg;
extern "C" unsigned long long ActorValueList_GetActorValueEditorName(char* a);  // 1404430e0
extern "C" char DAT_141836e38[];
// Opaque_140330980_actorValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330980_actorValue;
// Opaque_140330980_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330980_unusedArg;
extern "C" char DAT_141836e58[];
namespace {
// Struct_140330ad0_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140330ad0_actor {
    unsigned char _pad_0[0xB8];
    char* unkB8;  // B8
};
}
namespace {
// Struct_140330ad0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140330ad0_tlsData {
    unsigned char _pad_0[0x600];
    unsigned char unk600;  // 600
    unsigned char _pad_601[0x7];
};
}
// Opaque_1403315d0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403315d0_unused;
extern "C" char DAT_141837048[];
// Opaque_1403316b0_reservedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403316b0_reservedA2;
// Opaque_1403316b0_reservedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403316b0_reservedA3;
namespace {
// Struct_140331c10_actorRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140331c10_actorRef {
    unsigned char _pad_0[0xC8];
    unsigned int unkC8;  // C8
};
}
extern "C" char DAT_141837118[];
extern "C" double DAT_141839e80;
extern "C" double DAT_141839e70;
extern "C" double DAT_141839e68;
namespace {
// Struct_140331cf0_actorRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140331cf0_actorRef {
    unsigned char _pad_0[0xC8];
    int unkC8;  // C8
};
}
extern "C" char DAT_141837130[];
// Opaque_140332a40_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332a40_unusedArg2;
// Opaque_140332a40_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332a40_unusedArg3;
extern "C" char DAT_141b58020[];
extern "C" char* TESObjectREFR_GetBaseFullName(char* a);  // 1402f0b30
extern "C" unsigned char AIProcess_GetDyingFromBleedout(char* a);  // 140727ee0
extern "C" char DAT_141838964[];
extern "C" char DAT_141838970[];
// Opaque_1403339f0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403339f0_unusedArg;
extern "C" void* DAT_1431dfb38;
extern "C" void* DAT_1431dfb30;
extern "C" float DAT_1431dfb40;
extern "C" char DAT_141837460[];
// Opaque_140334930_unused1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334930_unused1;
// Opaque_140334930_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334930_unused2;
// Opaque_140334ee0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334ee0_arg2;
// Opaque_140334ee0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334ee0_arg3;
// Opaque_140334ee0_tls: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334ee0_tls;
// Opaque_140334f70_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334f70_unusedA2;
// Opaque_140334f70_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334f70_unusedA3;
extern "C" char DAT_141837820[];
// Opaque_140334ff0_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334ff0_param2;
// Opaque_140334ff0_param3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334ff0_param3;
extern "C" char DAT_141837840[];
extern "C" unsigned int _tls_index;
extern "C" unsigned long long Actor_GetCurrentPackage_a15c0(char* a);  // 1406a15c0
namespace {
typedef char* (*GetProcessFn)(char*);
}
// Opaque_140335440_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335440_arg2;
// Opaque_140335440_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335440_arg3;
extern "C" bool Actor_IsWaiting(long long self);  // 1406746d0
extern "C" char str_1418378a0[];
// Opaque_140335600_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335600_unusedArg2;
// Opaque_140335600_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335600_unusedArg3;
extern "C" char DAT_1418378f0[];
// Opaque_140335710_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335710_unusedArg2;
// Opaque_140335710_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335710_unusedArg3;
// Opaque_140335790_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335790_unused2;
// Opaque_140335790_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335790_unused3;
extern "C" unsigned char Actor_IsTalking(void* a);  // 1406754b0
extern "C" char DAT_141837908[];
// Opaque_140335820_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335820_arg2;
// Opaque_140335820_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335820_arg3;
extern "C" float Actor_GetWalkSpeed_924f0(void* self);  // 1406924f0
extern "C" char DAT_141836ef0[];
namespace {
// Struct_140331ee0_furnRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140331ee0_furnRef {
    unsigned char _pad_0[0xF8];
    char* unkF8;  // F8
};
}
namespace {
// Struct_1403358a0_pkg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403358a0_pkg {
    unsigned char _pad_0[0xD8];
    int unkD8;  // D8
    unsigned char _pad_DC[0x4];
};
}
extern "C" float DAT_141837920[];
extern "C" float DAT_141837930[];
extern "C" int* DAT_1420b7dc0[];
extern "C" __declspec(thread) char tls_flag_tls600;
namespace {
// Struct_140335d70_baseRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140335d70_baseRef {
    unsigned char _pad_0[0xF8];
    void* unkF8;  // F8
};
}
namespace {
// Struct_140335d70_linkedFormData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140335d70_linkedFormData {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}
// Opaque_140335d70_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335d70_unusedA2;
// Opaque_140335d70_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335d70_unusedA3;
namespace {
// Struct_140335d70_baseForm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140335d70_baseForm {
    unsigned char _pad_0[0x24];
    char unk24;  // 24
    unsigned char _pad_25[0xBF];
    int unkE4;  // E4
};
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
}
// Opaque_140336600_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336600_ctx;
// Opaque_140336600_equipList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336600_equipList;
struct LNode;
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" BaseExtraList* InventoryChanges_WearingObject(LNode** list, TESBoundObject* key, unsigned char flagA, unsigned char flagB);  // 140234260
extern "C" char DAT_1418370e8[];
namespace {
// Struct_1403367a0_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403367a0_actor {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x8];  // C0  src: SHAPE (embedded object: address only)
};
}
// Opaque_1403367a0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403367a0_unused2;
// Opaque_1403367a0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403367a0_unused3;
extern "C" bool ActorState_DoGetMoveModeBits(char* a, char* b);  // 1406e1530
// Opaque_140336c10_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336c10_unused3;
// Opaque_140336d10_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336d10_a3;
// Opaque_140337060_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337060_unusedArg;
extern "C" char DAT_141838858[];
// Opaque_1403370f0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403370f0_arg3;
namespace {
// Struct_1403370f0_magicCaster: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403370f0_magicCaster {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
}
extern "C" char str_1418388b0[];
// Opaque_1403371d0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403371d0_unused;
namespace {
// Struct_140337300_slotObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140337300_slotObj {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
}
extern "C" char DAT_141838890[];
// Opaque_1403374d0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403374d0_unusedArg2;
// Opaque_1403374d0_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403374d0_unusedArg3;
extern "C" unsigned char Actor_IsGhost(char* self);  // 1406756b0
extern "C" char DAT_141837d40[];
namespace {
// Struct_1403379c0_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403379c0_actor {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x8];  // C0  src: SHAPE (embedded object: address only)
};
}
extern "C" double DAT_141829418;
extern "C" const char* TESForm_GetFullName(void* form);  // 1401e8460
extern "C" bool sub_140285a30(char* self);
extern "C" char str_141837de8[];
extern "C" char str_141837df8[];
// Opaque_140337b60_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337b60_unusedArg2;
// Opaque_140337b60_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337b60_unusedArg3;
// Opaque_140337c20_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337c20_unused2;
// Opaque_140337c20_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337c20_unused3;
extern "C" char DAT_141837e5c[];
extern "C" char DAT_141837e64[];
extern "C" char DAT_141837e70[];
extern "C" char DAT_141837e80[];
// Opaque_140337d20_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337d20_unusedA2;
// Opaque_140337d20_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337d20_unusedA3;
// Opaque_140337f00_checkNotSearching: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337f00_checkNotSearching;
extern "C" unsigned char Actor_IsIgnoringCombat(char* p1);  // 1406c98c0
extern "C" char str_141837ec0[];
extern "C" char str_141837ed0[];
// Opaque_1403383d0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403383d0_ctx;
// Opaque_1403383d0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403383d0_extra;
// Opaque_140338700_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338700_unusedArg2;
// Opaque_140338700_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338700_unusedArg3;
extern "C" unsigned char Actor_GetEssential(Actor* p, unsigned int z);  // 140674000
// Opaque_1403393a0_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403393a0_reserved;
extern "C" char DAT_1418380f0[];
extern "C" void Actor_HasPerk(char* a, char* b);  // 14069f920
extern "C" char DAT_1418380e0[];
namespace {
// Struct_14033a110_actorRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14033a110_actorRef {
    unsigned char _pad_0[0x206];
    unsigned char unk206;  // 206
};
}
// Opaque_14033a110_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033a110_unusedArg2;
// Opaque_14033a110_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033a110_unusedArg3;
// Opaque_14033aff0_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033aff0_other;
// Opaque_14033aff0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033aff0_unusedArg;
extern "C" char sub_140679330(Actor* a, void*);
// Opaque_14033b080_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b080_unusedArg;
extern "C" unsigned long long sub_1406a0f50(Actor* self);
extern "C" char DAT_1418386e8[];
// Opaque_14033b620_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b620_param2;
extern "C" int BGSEquipType_GetEquipTypeID(char* p);  // 1401d74a0
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" char DAT_141838d48[];
extern "C" char DAT_141b54478[];
extern "C" char DAT_141b54480[];
// Opaque_14033b740_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b740_unusedArg;
extern "C" unsigned int BGSRelationship_GetRelationshipLevel_a4e00(void* a, void* b);  // 1403a4e00
extern "C" int DAT_14209a548[];
extern "C" char* DAT_14209a500[];
// Opaque_14033ca30_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033ca30_reserved;
struct PlayerCharacter;
extern "C" TESFaction* Actor_GetCrimeTrackingFaction(char* self);  // 14067ea40
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char str_141838e38[];
// Opaque_14033cfd0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033cfd0_unusedArg2;
// Opaque_14033cfd0_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033cfd0_unusedArg3;
// Opaque_14033da00_tebTls: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033da00_tebTls;
extern "C" char Actor_GetIsDualCasting(void* p);  // 1406d6b30
extern "C" char DAT_1418388e8[];
extern "C" bool Actor_IsCasting(char* self, long long key);  // 1406d6780
// Opaque_14033e780_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e780_unusedArg2;
// Opaque_14033e780_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e780_unusedArg3;
extern "C" bool Actor_IsAttacking_cb920(char* a);  // 1406cb920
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
extern "C" float sub_1406f4560(void* p);
extern "C" char Actor_IsFleeing(char* s);  // 140691aa0
extern "C" char DAT_1418398d0[];
// Opaque_14033f1a0_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f1a0_unusedA2;
// Opaque_14033f1a0_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f1a0_unusedA3;
extern "C" TESObjectWEAP* Actor_GetCurrentWeapon(char* self);  // 1406ca140
extern "C" char DAT_141839938[];
// Opaque_14033f700_unk2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f700_unk2;
// Opaque_14033f700_unk3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f700_unk3;
namespace {
// Struct_14033f8f0_weapon: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033f8f0_weapon {
    unsigned char _pad_0[0x1A];
    signed char unk1A;  // +1A
    unsigned char _pad_1B[0x17D];
    unsigned short unk198;  // 198
};
}
// Opaque_14033f8f0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f8f0_a3;
extern "C" char DAT_141839ab4[];
extern "C" char DAT_141839abc[];
extern "C" char DAT_141839ac8[];
extern "C" unsigned char Actor_ShouldSkipFallOutBehavior(long long param_1, unsigned int param_2);  // 140674970
extern "C" char str_141839af0[];
// Opaque_1403508d0_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403508d0_actor;
// Opaque_1403508d0_zero: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403508d0_zero;
namespace {
// Struct_1403508d0_controller: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403508d0_controller {
    void* unk00;  // 00
    unsigned char _pad_8[0x1D8];
    unsigned char unk1E0[0x8];  // 1E0  src: SHAPE (embedded object: address only)
};
}
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, float* v);  // 1402f0ef0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" int hkpCharacterContext_getState(void* p);  // 140b97880
extern "C" void bhkNiCollisionObject_ResetSim(void* node, bool f);  // 14106b550
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" const float DAT_1417fde5c;

// sub_140330120  name: Script::GetVelocityConditionFunction  // src: EXE (script command table entry 1420875f0 "GetVelocity": its condition function)
// static
bool Script::GetVelocityConditionFunction(TESForm* self_140330120, char axis /* src: GUESS (medium) */, void* unused /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140330120);
    TESObjectREFR* self = (TESObjectREFR*)self_140330120;
    (void)unused;
    TESObjectREFR* actor = nullptr;  // src: GUESS (medium)
    *outValue = 0.0;
    if (self) {
        if (self->formType == FormType::kActorCharacter)
            actor = self;
        if (actor) {
            // controller is the velocity block at +0x90 of the object returned by sub_140675310
            Struct_140330120_controller* controller = (Struct_140330120_controller*)Actor_GetCharController((char*)actor);  // src: GUESS (low)
            if (controller) {
                __m128 velocity = _mm_loadu_ps(&controller->unk90);  // src: GUESS (medium)
                float scale = kFloat_69p99125;  // src: GUESS (medium)
                __m128 vy_shuf = _mm_shuffle_ps(velocity, velocity, 0x55);  // src: GUESS (low)
                __m128 vx_shuf = _mm_shuffle_ps(velocity, velocity, 0x00);  // src: GUESS (low)
                float vy = _mm_cvtss_f32(_mm_shuffle_ps(vy_shuf, vy_shuf, 0x00)) * scale;  // src: GUESS (medium)
                float vx = _mm_cvtss_f32(vx_shuf) * scale;  // src: GUESS (medium)
                float vz = _mm_cvtss_f32(_mm_shuffle_ps(velocity, velocity, 0xAA)) * scale;  // src: GUESS (medium)

                switch (axis) {
                case 'X':
                    *outValue = vx;
                    break;
                case 'Y':
                    *outValue = vy;
                    break;
                case 'Z':
                    *outValue = vz;
                    break;
                default:
                    goto done;
                }
            }
        }
    }
done:
    // logs the value only when console echo is enabled
    if (tls_flag_600)
        ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, str_GetVelocityCF, (int)axis, *outValue);
    return true;
}

// sub_140330290  name: Script::GetDistanceConditionFunction  // src: EXE (script command table entry 14207eae0 "GetDistance": its condition function)
// static
char Script::GetDistanceConditionFunction(TESForm* self_140330290, TESObjectREFR* other /* src: GUESS (high) */, char unused /* src: GUESS (low) */, double* outDistance /* src: GUESS (high) */) {
    SKD_FN(140330290);
    TESObjectREFR* self /* src: GUESS (high) */ = (TESObjectREFR*)self_140330290;
    if (self && other) {
        char eitherHasFlag = (self->formFlags & 0x4000) != 0 || (other->formFlags & 0x4000) != 0;  // src: GUESS (medium)
        *outDistance = self->GetDistance(other, 1, eitherHasFlag);
    }
    // TLS slot holds the per-thread debug flag table; index (*(unsigned int*)&DAT_14369a278), flag at +0x600
    if (((char**)__readgsqword(0x58))[(g_tls_index)][0x600]) {
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_GetDistanceF, *outDistance);
    }
    return 1;
}

// sub_1403307b0  name: Script::IsUniqueConditionFunction  // src: EXE (script command table entry 14208b2e0 "IsUnique": its condition function)
// static
char Script::IsUniqueConditionFunction(TESForm* self_1403307b0, void* unusedA__p, void* unusedB__p, double* outFlag /* src: GUESS (medium) */) {
    SKD_FN(1403307b0);
    Opaque_1403307b0_unusedA* unusedA /* src: GUESS (low) */ = (Opaque_1403307b0_unusedA*)unusedA__p;
    Opaque_1403307b0_unusedB* unusedB /* src: GUESS (low) */ = (Opaque_1403307b0_unusedB*)unusedB__p;
    TESObjectREFR* self /* src: GUESS (low) */ = (TESObjectREFR*)self_1403307b0;
    TESObjectREFR* ref = 0;  // src: GUESS (medium) (set only when form's type byte at 0x1a is 0x3e)
    if (self && self->formType == 0x3e)
        ref = self;
    *((long long*)outFlag) = 0;
    double arg = 0.0;  // src: GUESS (low) (passed as variadic argument to sub_14090f1b0)
    if (ref && ((((Struct_1403307b0_objectReference*)ref->data.objectReference)->unk38) >> 5 & 1)) {
        arg = kDouble_1;
        *((long long*)outFlag) = 0x3ff0000000000000LL;
    }
    if (*((*((char**)__readgsqword(0x58) + (g_tls_index))) + 0x600))
        ((ConsoleLog*)g_pConsoleLog)->PrintLine((void*)str_IsUniqueF, arg);
    return 1;
}

// sub_1403308c0  name: Script::GetActorValueConditionFunction  // src: EXE (script command table entry 14207eef0 "GetActorValue": its condition function)
// static
char Script::GetActorValueConditionFunction(TESForm* self_1403308c0, unsigned int actorValueId /* src: GUESS (medium) */, void* unusedArg__p, double* outValue /* src: GUESS (high) */) {
    SKD_FN(1403308c0);
    Opaque_1403308c0_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_1403308c0_unusedArg*)unusedArg__p;
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_1403308c0;
    Actor* target = 0;  // src: GUESS (medium) object at self+0xB8 is the value source
    if (!self)
        return 1;
    if ((char)self->formType == 0x3e)
        target = self;
    if (!target)
        return 1;
    double value = static_cast<ActorValueOwner&>(*target).GetActorValue(actorValueId);  // src: GUESS (medium)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium) thread-local data block
    *outValue = value;
    if (tls->unk600) {  // debug logging enabled
        ConsoleLog* logObj = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
        unsigned long long valueArg = ActorValueList_GetActorValueEditorName((char*)(unsigned long long)actorValueId);  // src: GUESS (medium)
        ConsoleLog_PrintLine(logObj, str_GetActorValueSF, valueArg, value);
    }
    return 1;
}

// sub_140330980  name: Script::GetActorValuePercentConditionFunction  // src: EXE (script command table entry 14208b290 "GetActorValuePercent": its condition function)
// static
char Script::GetActorValuePercentConditionFunction(TESForm* self_140330980, void* actorValue__p, void* unusedArg__p, double* outPercent /* src: GUESS (medium) */) {
    SKD_FN(140330980);
    Opaque_140330980_actorValue* actorValue /* src: GUESS (low) */ = (Opaque_140330980_actorValue*)actorValue__p;
    Opaque_140330980_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_140330980_unusedArg*)unusedArg__p;
    Actor* self /* src: GUESS (low) */ = (Actor*)self_140330980;
    Actor* actor = 0;  // src: GUESS (medium)
    if (self) {
        // Only accept the target when its formType byte is 0x3e.
        if (self->formType == 0x3e)
            actor = self;
    }
    *outPercent = 0.0;
    double percent = 0.0;  // src: GUESS (medium)
    if (actor) {
        percent = actor->GetActorValuePercentage((uint32_t)actorValue);
        *outPercent = percent;
    }
    // Debug log only when the per-thread flag at +0x600 is set.
    if (*((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_GetActorValuePercentF, percent);
    return 1;
}

// sub_140330ad0  name: Script::GetBaseActorValueConditionFunction  // src: FNV_XBOX_PDB (unique strings shared with fnv_decomp's function, strings=1 fnv_decomp_src=FNV_XBOX_PDB)
// static
char Script::GetBaseActorValueConditionFunction(TESForm* self_140330ad0, unsigned int actorValue /* src: GUESS (medium) */, long long a3, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140330ad0);
    TESObjectREFR* self /* src: GUESS (medium) */ = (TESObjectREFR*)self_140330ad0;
    Struct_140330ad0_actor* actor = 0;  // src: GUESS (medium)
    if (!self)
        return 1;
    if (self->formType == 0x3E)
        actor = (Struct_140330ad0_actor*)self;
    if (!actor)
        return 1;
    float baseValue = ((ActorValueOwner*)&actor->unkB8)->GetBaseActorValue(actorValue);  // src: GUESS (medium)
    Struct_140330ad0_tlsData* tlsData = (Struct_140330ad0_tlsData*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium)
    double result = baseValue;  // src: GUESS (medium)
    *outValue = result;
    // only log when the TLS debug flag is enabled
    if (tlsData->unk600) {
        ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
        char* avName = (char*)ActorValueList_GetActorValueEditorName((char*)(unsigned long long)actorValue);  // src: GUESS (medium)
        ConsoleLog_PrintLine(logger, "GetBaseActorValue: %s >> %0.2f", avName, result);
    }
    return 1;
}

// sub_1403315d0  name: Script::GetDetectedConditionFunction  // src: EXE (script command table entry 14207f8a0 "GetDetected": its condition function)
// static
char Script::GetDetectedConditionFunction(TESForm* self, Actor* refB /* src: GUESS (low) */, void* unused__p, double* out /* src: GUESS (medium) */) {
    SKD_FN(1403315d0);
    Opaque_1403315d0_unused* unused /* src: GUESS (low) */ = (Opaque_1403315d0_unused*)unused__p;
    int detectionLevel = 0;  // src: GUESS (medium)
    *((unsigned long long*)out) = 0;
    Actor* actorA = 0;  // src: GUESS (medium)
    int refBLevel = -1;  // src: GUESS (low)
    // byte at 0x1A is the form type; 0x3E is the actor form type
    if (self && self->formType == 0x3e)
        actorA = (Actor*)self;
    Actor* actorB = 0;  // src: GUESS (medium)
    if (refB && refB->formType == 0x3e)
        actorB = refB;
    if (actorA && actorB && actorA->currentProcess && actorB->currentProcess) {
        detectionLevel = actorA->RequestDetectionLevel(actorB, 3);
        if (detectionLevel > 0)
            *((unsigned long long*)out) = 0x3FF0000000000000ULL;
        refBLevel = actorB->currentProcess->GetLightLevel();
    }
    // per-thread block; byte at 0x600 is the debug-log enable flag
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (tls->unk600)
        ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, str_GetDetectedIAndLightI, detectionLevel, refBLevel);
    return 1;
}

// sub_1403316b0  name: Script::GetDeadConditionFunction  // src: FNV_XBOX_PDB (unique strings shared with fnv_decomp's function, strings=1 fnv_decomp_src=FNV_XBOX_PDB)
// static
char Script::GetDeadConditionFunction(TESForm* self_1403316b0, void* reservedA2__p, void* reservedA3__p, double* outValue /* src: GUESS (high) */) {
    SKD_FN(1403316b0);
    Opaque_1403316b0_reservedA2* reservedA2 /* src: GUESS (low) */ = (Opaque_1403316b0_reservedA2*)reservedA2__p;
    Opaque_1403316b0_reservedA3* reservedA3 /* src: GUESS (low) */ = (Opaque_1403316b0_reservedA3*)reservedA3__p;
    TESObjectREFR* self /* src: GUESS (medium) */ = (TESObjectREFR*)self_1403316b0;
    TESObjectREFR* target = 0;  // src: GUESS (medium)
    *((unsigned long long*)outValue) = 0;
    if (self) {
        // byte at 0x1a holds a form type id; 0x3e is the accepted type
        if ((char)self->formType == 0x3e)
            target = self;
        if (target) {
            // vtable slot 0x4c8 is a predicate; result 1.0 or 0.0 goes to outValue
            if (target->IsDead(1))
                *((unsigned long long*)outValue) = 0x3ff0000000000000ULL;
        }
    }
    // debug log is gated by a per-thread flag
    if (*((char*)((void**)__readgsqword(0x58))[(g_tls_index)] + 0x600))
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("GetDead >> %0.2f", *(double*)outValue);
    return 1;
}

// sub_140331c10  name: Script::GetSleepingConditionFunction  // src: EXE (script command table entry 14207f9e0 "GetSleeping": its condition function)
// static
char Script::GetSleepingConditionFunction(TESForm* self_140331c10, long long unusedArg2 /* src: GUESS (low) */, long long unusedArg3 /* src: GUESS (low) */, double* outBits /* src: GUESS (medium) */) {
    SKD_FN(140331c10);
    TESObjectREFR* self = (TESObjectREFR*)self_140331c10;
    Struct_140331c10_actorRef* actorRef = 0;  // src: GUESS (medium)
    *((long long*)outBits) = 0;
    if (self && self->formType == FormType::kActorCharacter)
        actorRef = (Struct_140331c10_actorRef*)self;
    double logValue = 0.0;  // src: GUESS (medium)
    if (actorRef) {
        unsigned int tierFlags = actorRef->unkC8;  // src: GUESS (medium)
        if ((tierFlags & 0x3c000u) >= 0x14000) {
            s64 tierBits;  // src: GUESS (medium)
            if ((tierFlags & 0x3c000u) <= 0x18000) {
                logValue = kDouble_2;
                tierBits = 0x4000000000000000LL;
            } else if ((tierFlags & 0x3c000u) == 0x1c000) {
                logValue = kDouble_3;
                tierBits = 0x4008000000000000LL;
            } else {
                if ((tierFlags & 0x3c000u) != 0x20000)
                    goto LABEL_13;
                logValue = kDouble_4;
                tierBits = 0x4010000000000000LL;
            }
            *((long long*)outBits) = tierBits;
        }
    }
LABEL_13: {
    // TLS slot holds the debug-log flag at +0x600
    unsigned int tlsIndex = (g_tls_index);  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(void**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium)
    if (tlsBase->unk600)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_GetSleepingF, logValue);
}
    return 1;
}

// sub_140331cf0  name: Script::GetSittingConditionFunction  // src: EXE (script command table entry 142081c40 "GetSitting": its condition function)
// static
char Script::GetSittingConditionFunction(TESForm* self_140331cf0, __int64 unusedA2 /* src: GUESS (low) */, __int64 unusedA3 /* src: GUESS (low) */, double* outMarkerBits /* src: GUESS (medium) */) {
    SKD_FN(140331cf0);
    TESObjectREFR* self = (TESObjectREFR*)self_140331cf0;
    Struct_140331cf0_actorRef* actorRef = 0;  // src: GUESS (medium) self cast when it is an actor character
    s64 markerBits = 0;  // src: GUESS (medium) IEEE double bits of the marker value
    double markerType = 0.0;  // src: GUESS (medium) 2.0/3.0/4.0 sitting-marker type
    *((__int64*)outMarkerBits) = 0;
    if (self && self->formType == FormType::kActorCharacter)
        actorRef = (Struct_140331cf0_actorRef*)self;
    markerType = 0.0;
    if (actorRef) {
        int flags = actorRef->unkC8;  // src: GUESS (medium) actor flags at +0xC8
        if ((flags & 0x3c000) != 0) {
            if ((flags & 0x3c000) <= 0x8000) {
                markerType = 2.0;
                markerBits = 0x4000000000000000LL;
            } else if ((flags & 0x3c000) == 0xC000) {
                markerType = 3.0;
                markerBits = 0x4008000000000000LL;
            } else {
                if ((flags & 0x3c000) != 0x10000)
                    goto LABEL_13;
                markerType = 4.0;
                markerBits = 0x4010000000000000LL;
            }
            *((__int64*)outMarkerBits) = markerBits;
        }
    }
LABEL_13:
    // Debug trace only when the TLS debug flag 0x600 is set.
    if (*(char*)(*((__int64*)__readgsqword(0x58) + (g_tls_index)) + 0x600))
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_GetSittingF, markerType);
    return 1;
}

// sub_140332a40  name: Script::IsBleedingOutConditionFunction  // src: EXE (script command table entry 142089fd0 "IsBleedingOut": its condition function)
// static
char Script::IsBleedingOutConditionFunction(TESForm* self_140332a40, void* unusedArg2__p, void* unusedArg3__p, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140332a40);
    Opaque_140332a40_unusedArg2* unusedArg2 /* src: GUESS (low) */ = (Opaque_140332a40_unusedArg2*)unusedArg2__p;
    Opaque_140332a40_unusedArg3* unusedArg3 /* src: GUESS (low) */ = (Opaque_140332a40_unusedArg3*)unusedArg3__p;
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_140332a40;
    Actor* target = 0;  // src: GUESS (medium)
    *(unsigned long long*)outValue = 0;
    if (self) {
        // formType (1A) == 0x3E selects the target; otherwise the check below is skipped.
        if (self->formType == 0x3e) target = self;
        if (!target) goto L10;
        // actorState1 (C8) life-state bits 7-8 (bleedout / essential down).
        if ((unsigned)(((target->actorState1.lifeState) >> 0x15) & 0xf) - 7u <= 1u) goto L9;
    }
    if (target && target->currentProcess && AIProcess_GetDyingFromBleedout((char*)target->currentProcess)) goto L9;
    goto L10;
L9:
    *(unsigned long long*)outValue = 0x3ff0000000000000ULL;
L10: {
    char* tlsArr = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_140332a40_tls* tls = (Struct_140332a40_tls*)((char**)tlsArr)[(unsigned __int64)(*(unsigned long*)&g_tls_index)];  // src: GUESS (medium)
    // Debug logging only when the TLS debug flag is set and a target exists.
    if (tls->unk600 && target) {
        const char* logFmt = str_Empty_19;  // src: GUESS (medium)
        if (*outValue != 1.0) logFmt = str_NOT;
        ConsoleLog* logCtx = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
        const char* name = TESObjectREFR_GetBaseFullName((char*)target);  // src: GUESS (medium)
        ConsoleLog_PrintLine(logCtx, str_SIsSBleedingOut, name, logFmt);
    }
}
    return 1;
}

// sub_1403339f0  name: Script::GetInFactionConditionFunction  // src: EXE (script command table entry 1420800c0 "GetInFaction": its condition function)
// static
char Script::GetInFactionConditionFunction(TESForm* self_1403339f0, TESFaction* factionForm /* src: GUESS (medium) */, void* unusedArg__p, double* outResult /* src: GUESS (medium) */) {
    SKD_FN(1403339f0);
    Opaque_1403339f0_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_1403339f0_unusedArg*)unusedArg__p;
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_1403339f0;
    TESFaction* candidate = 0;  // src: GUESS (medium) form passed to predicate only if type byte is 0x0b
    double result;  // src: GUESS (medium) value written to *outResult
    *outResult = 0.0;
    if (factionForm && factionForm->formType == 0xb)
        candidate = factionForm;
    // Cache hit: same owner and candidate as last call, reuse stored result.
    if (((void*)self) == g_pCharacter && candidate == (TESFaction*)g_pTESFaction) {
        result = g_Script_GetInFaction_Condition_float;
        *outResult = result;
    } else {
        if (!self)
            return 1;
        Actor* predicateObj = 0;  // src: GUESS (medium) owner that is type 0x3e
        if (self->formType == 0x3e)
            predicateObj = self;
        if (!predicateObj)
            return 1;
        if (predicateObj->IsInFaction(candidate)) {
            result = 1.0;
            *outResult = 1.0;
        } else {
            result = *outResult;
        }
        // Store into the cache for the next call.
        g_pCharacter = self;
        g_pTESFaction = candidate;
        g_Script_GetInFaction_Condition_float = result;
    }
    // Debug trace when the TLS-held debug flag at +0x600 is set.
    if (*((char*)((char**)__readgsqword(0x58))[(g_tls_index)] + 0x600))
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_GetInFactionF, result);
    return 1;
}

extern "C" __declspec(thread) char api1_tls600;  // "executing console script" flag (TLS +0x600)
static __forceinline bool IsWeaponDrawn(Actor* actor) { return (actor->actorState2.weaponState & 0xe0) >= 0x60; }  // src: GUESS (low) name
static __forceinline bool IsWeaponDrawing(Actor* actor) { return (unsigned char)(actor->actorState2.weaponState & 0xe0) == 0x40; }  // src: GUESS (low) name

// sub_140334930  name: Script::IsWeaponMagicOutConditionFunction  // src: EXE (script command table entry 142080a20 "IsWeaponMagicOut": its condition function)
// static
// body: MUDCRAB (bsscript/Script_334930.cpp)
bool Script::IsWeaponMagicOutConditionFunction(TESForm* self_140334930, void* unused1__p, void* unused2__p, double* outBits /* src: GUESS (medium) */) {
    SKD_FN(140334930);
    *(unsigned long long*)outBits = 0;
    Actor* actor = nullptr;  // src: GUESS (medium)
    if (self_140334930 && self_140334930->formType == 0x3e)  // formType check: only form type 0x3e is considered
        actor = (Actor*)self_140334930;
    double isOut = 0.0;  // src: GUESS (medium)
    if (actor && (IsWeaponDrawn(actor) || IsWeaponDrawing(actor))) {
        isOut = 1.0;
        *outBits = isOut;
    }
    // Debug log gated on the per-thread debug flag
    if (api1_tls600)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("Is Weapon/Magic Out >> %0.2f", isOut);
    return true;
}

// sub_140334ee0  name: Script::GetKnockStateEnumConditionFunction  // src: EXE (script command table entry 14208cd20 "GetKnockStateEnum": its condition function)
// static
char Script::GetKnockStateEnumConditionFunction(TESForm* self_140334ee0, void* arg2__p, void* arg3__p, double* outKnockState /* src: GUESS (medium) */) {
    SKD_FN(140334ee0);
    Opaque_140334ee0_arg2* arg2 /* src: GUESS (low) */ = (Opaque_140334ee0_arg2*)arg2__p;
    Opaque_140334ee0_arg3* arg3 /* src: GUESS (low) */ = (Opaque_140334ee0_arg3*)arg3__p;
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_140334ee0;
    *outKnockState = -1.0;
    Actor* ref = 0;  // src: GUESS (medium) object whose form type byte is 0x3E
    if (self && (char)self->formType == 0x3E)
        ref = self;
    double knockState = -1.0;  // src: GUESS (medium) value read from +0xC8 bits 25..27
    if (ref) {
        knockState = (double)(float)(int)((ref->actorState1.lifeState >> 0x19) & 7);
        *outKnockState = knockState;
    }
    Opaque_140334ee0_tls* tls = (Opaque_140334ee0_tls*)__readgsqword(0x58);  // src: GUESS (low) thread-local block pointer
    char* tlsBase = (char*)((void**)tls)[(g_tls_index)];  // src: GUESS (low) per-thread data block
    // debug log gated by a flag in the per-thread block
    if (((Struct_140334ee0_tlsBase*)tlsBase)->unk600)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("Get Knock State (Enum) >> %0.2f", knockState);
    return 1;
}

// sub_140334f70  name: Script::GetAttackStateConditionFunction  // src: EXE (script command table entry 142089df0 "GetAttackState": its condition function)
// static
char Script::GetAttackStateConditionFunction(TESForm* self_140334f70, void* unusedA2__p, void* unusedA3__p, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140334f70);
    Opaque_140334f70_unusedA2* unusedA2 /* src: GUESS (low) */ = (Opaque_140334f70_unusedA2*)unusedA2__p;
    Opaque_140334f70_unusedA3* unusedA3 /* src: GUESS (low) */ = (Opaque_140334f70_unusedA3*)unusedA3__p;
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_140334f70;
    Actor* obj = 0;  // src: GUESS (medium)
    *outValue = 0.0;
    if (self && (char)self->formType == 0x3e)
        obj = self;
    double attackState = 0.0;  // src: GUESS (medium)
    if (obj) {
        // top 4 bits of the 32-bit word at +0xC8 hold the attack state
        attackState = (double)(int)(obj->actorState1.lifeState >> 0x1c);
        *outValue = attackState;
    }
    // per-thread block; byte at +0x600 is the debug flag
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(g_tls_index) * 8);  // src: GUESS (medium)
    if (tlsBlock->unk600)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_GetAttackStateF, attackState);
    return 1;
}

// sub_140334ff0  name: Script::GetWeaponAnimTypeConditionFunction  // src: EXE (script command table entry 142080c50 "GetWeaponAnimType": its condition function)
// static
char Script::GetWeaponAnimTypeConditionFunction(TESForm* self_140334ff0, void* param2__p, void* param3__p, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140334ff0);
    Opaque_140334ff0_param2* param2 /* src: GUESS (low) */ = (Opaque_140334ff0_param2*)param2__p;
    Opaque_140334ff0_param3* param3 /* src: GUESS (low) */ = (Opaque_140334ff0_param3*)param3__p;
    Actor* self /* src: GUESS (low) */ = (Actor*)self_140334ff0;
    double value = 0.0;  // src: GUESS (medium)
    *(unsigned long long*)outValue = 0;
    Actor* obj = self;  // src: GUESS (medium)
    if (obj) {
        // formType must be 0x3e (actor type check)
        Actor* actor = (obj->formType == 0x3e) ? obj : 0;  // src: GUESS (medium)
        if (actor) {
            AIProcess* process = actor->currentProcess;
            if (process) {
                InventoryEntryData* weaponHandle = process->GetCurrentWeapon(0);  // src: GUESS (medium)
                TESBoundObject* weapon = (TESBoundObject*)(weaponHandle ? (char*)weaponHandle->object : 0);  // src: GUESS (medium)
                if (weapon && (char)weapon->formType == 0x29) {
                    value = *(signed char*)&((TESObjectWEAP*)weapon)->weaponData.animationType;
                    *outValue = value;
                    if (value >= 9.0) {
                        value = value + 3.0;
                        *outValue = value;
                    }
                } else {
                    *outValue = 0.0;
                    value = 0.0;
                }
            }
        }
    }
    char* tls = (char*)__readgsqword(0x58);
    Struct_140332a40_tls* base = (Struct_140332a40_tls*)((char**)tls)[(unsigned long long)(g_tls_index)];  // src: GUESS (low)
    if (base->unk600)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_GetWeaponAnimF, value);
    return 1;
}

// sub_140335150  name: Script::GetCurrentAIPackageConditionFunction  // src: FNV_XBOX_PDB (unique strings shared with fnv_decomp's function, strings=1 fnv_decomp_src=FNV_XBOX_PDB)
// static
bool Script::GetCurrentAIPackageConditionFunction(TESForm* self, void* unusedArg1 /* src: GUESS (low) */, void* unusedArg2 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140335150);
    (void)unusedArg1;
    (void)unusedArg2;
    *outValue = 0.0;
    if (self) {
        char* actor = 0;  // src: GUESS (medium)
        // only actor-type refs (type byte 0x3E) with a valid pointer at +0xF8 qualify
        if (self->formType == 0x3E)
            actor = (char*)self;
        if (actor && *reinterpret_cast<void**>(actor + 0xF8)) {
            GetProcessFn getProc = reinterpret_cast<GetProcessFn>(&Actor_GetCurrentPackage_a15c0);  // src: GUESS (medium)
            if (getProc(actor)) {
                char* proc = getProc(actor);  // src: GUESS (medium)
                switch (proc[0x24]) {
                case 0: *outValue = 0.0; break;
                case 1: *outValue = 1.0; break;
                case 2: *outValue = 2.0; break;
                case 3: *outValue = 3.0; break;
                case 4: *outValue = 4.0; break;
                case 28: *outValue = 6.0; break;
                case 20: *outValue = 7.0; break;
                case 21: *outValue = 8.0; break;
                case 24: *outValue = 9.0; break;
                case 22: *outValue = 10.0; break;
                case 23: *outValue = 11.0; break;
                case 25: *outValue = 12.0; break;
                case 5: *outValue = 13.0; break;
                case 6: *outValue = 14.0; break;
                case 7: *outValue = 15.0; break;
                case 8: *outValue = 16.0; break;
                case 9: *outValue = 17.0; break;
                case 10: *outValue = 18.0; break;
                case 11: *outValue = 19.0; break;
                case 26: *outValue = 21.0; break;
                case 27: *outValue = 24.0; break;
                case 29: *outValue = 28.0; break;
                case 30: *outValue = 29.0; break;
                case 31: *outValue = 32.0; break;
                case 16: *outValue = 33.0; break;
                case 15: *outValue = 34.0; break;
                case 14: *outValue = 35.0; break;
                case 12: *outValue = 36.0; break;
                case 13: *outValue = 37.0; break;
                default: *outValue = -1.0; break;  // src: GUESS (low)
                }
            }
        }
    }
    // per-thread debug flag at TLS offset 0x600; prints the value when set
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)(reinterpret_cast<char**>(__readgsqword(0x58))[_tls_index]);  // src: GUESS (medium)
    if (tlsBase->unk600) {
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("Current Process >> %0.2f", *outValue);  // src: GUESS (low)
    }
    return true;
}

// sub_140335440  name: Script::IsWaitingConditionFunction  // src: EXE (script command table entry 142080d40 "IsWaiting": its condition function)
// static
char Script::IsWaitingConditionFunction(TESForm* self, void* arg2__p, void* arg3__p, double* result /* src: GUESS (medium) */) {
    SKD_FN(140335440);
    Opaque_140335440_arg2* arg2 /* src: GUESS (low) */ = (Opaque_140335440_arg2*)arg2__p;
    Opaque_140335440_arg3* arg3 /* src: GUESS (low) */ = (Opaque_140335440_arg3*)arg3__p;
    TESForm* tagged = 0;  // src: GUESS (medium)
    *((unsigned long long*)result) = 0;
    if (self) {
        // byte at +0x1A holds the object tag; 0x3E marks the accepted kind
        if ((char)self->formType == 0x3e)
            tagged = self;
        // sub_1406746d0 is Actor::IsCurrentPackageProcedureActive (comment only)
        if (tagged && Actor_IsWaiting((long long)tagged))
            *((unsigned long long*)result) = 0x3ff0000000000000ULL;
    }
    // TLS debug flag gates the "Is Waiting" log
    if (*(char*)(*(char**)((char*)__readgsqword(0x58) + (g_tls_index) * 8) + 0x600))
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_IsWaitingF, *(double*)result);
    return 1;
}

// sub_140335600  name: Script::IsGuardConditionFunction  // src: EXE (script command table entry 1420811a0 "IsGuard": its condition function)
// static
char Script::IsGuardConditionFunction(TESForm* self_140335600, void* unusedArg2__p, void* unusedArg3__p, double* outBits /* src: GUESS (high) */) {
    SKD_FN(140335600);
    Opaque_140335600_unusedArg2* unusedArg2 /* src: GUESS (low) */ = (Opaque_140335600_unusedArg2*)unusedArg2__p;
    Opaque_140335600_unusedArg3* unusedArg3 /* src: GUESS (low) */ = (Opaque_140335600_unusedArg3*)unusedArg3__p;
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_140335600;
    Actor* target = 0;  // src: GUESS (medium) candidate object whose formType is 0x3e
    double value = 0.0;  // src: GUESS (medium) double passed to the debug print
    *((unsigned long long*)outBits) = 0;
    if (self) {
        if (self->formType == 0x3e)
            target = self;
        if (target && (target->boolBits & 0x40000000)) {
            value = 1.0;
            *((unsigned long long*)outBits) = 0x3ff0000000000000ULL;
        }
    }
    // TLS slot lookup; the flag byte at +0x600 gates the debug print
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium)
    if (tlsBlock->unk600)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_IsGuardF, value);
    return 1;
}

// sub_140335710  name: Script::GetHealthPercentageConditionFunction  // src: FNV_XBOX_PDB (unique strings shared with fnv_decomp's function, strings=1 fnv_decomp_src=FNV_XBOX_PDB)
// static
char Script::GetHealthPercentageConditionFunction(TESForm* self_140335710, void* unusedArg2__p, void* unusedArg3__p, double* outHealthPercent /* src: GUESS (high) */) {
    SKD_FN(140335710);
    Opaque_140335710_unusedArg2* unusedArg2 /* src: GUESS (low) */ = (Opaque_140335710_unusedArg2*)unusedArg2__p;
    Opaque_140335710_unusedArg3* unusedArg3 /* src: GUESS (low) */ = (Opaque_140335710_unusedArg3*)unusedArg3__p;
    Actor* self /* src: GUESS (high) */ = (Actor*)self_140335710;
    if (self) {
        Actor* refr = 0;  // src: GUESS (medium) object actually used, set only if byte 0x1A == '>'
        if (self->formType == 0x3E)
            refr = self;
        if (refr) {
            float healthPct = refr->GetHealthPercentage();  // src: GUESS (medium)
            ModuleTlsBlock* tlsData = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned __int64)(g_tls_index) * 8);  // src: GUESS (medium) per-thread block
            *outHealthPercent = healthPct;
            // tls byte 0x600 is the debug-log enable flag
            if (tlsData->unk600)
                ((ConsoleLog*)g_pConsoleLog)->PrintLine("GetHealthPercentage >> %0.2f", (double)healthPct);
        }
    }
    return 1;
}

// sub_140335790  name: Script::IsTalkingConditionFunction  // src: EXE (script command table entry 1420816a0 "IsTalking": its condition function)
// static
char Script::IsTalkingConditionFunction(TESForm* self, void* unused2__p, void* unused3__p, double* outValue /* src: GUESS (high) */) {
    SKD_FN(140335790);
    Opaque_140335790_unused2* unused2 /* src: GUESS (low) */ = (Opaque_140335790_unused2*)unused2__p;
    Opaque_140335790_unused3* unused3 /* src: GUESS (low) */ = (Opaque_140335790_unused3*)unused3__p;
    TESForm* match = 0;  // src: GUESS (medium)  candidate object, set only if type byte at 0x1a is 0x3e
    *((unsigned long long*)outValue) = 0;
    if (self) {
        if (self->formType == 0x3e) match = self;
        if (match && Actor_IsTalking(match)) *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;  // 0x3FF0000000000000 is double 1.0
    }
    // TLS-held per-thread flag at +0x600 gates the debug log
    if (*((char*)*((char**)__readgsqword(0x58) + (g_tls_index)) + 0x600))
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_TalkingF, *(double*)outValue);
    return 1;
}

// sub_140335820  name: Script::GetWalkSpeedConditionFunction  // src: EXE (script command table entry 1420816f0 "GetWalkSpeed": its condition function)
// static
char Script::GetWalkSpeedConditionFunction(TESForm* self, void* arg2__p, void* arg3__p, double* outSpeed /* src: GUESS (high) */) {
    SKD_FN(140335820);
    Opaque_140335820_arg2* arg2 /* src: GUESS (low) */ = (Opaque_140335820_arg2*)arg2__p;
    Opaque_140335820_arg3* arg3 /* src: GUESS (low) */ = (Opaque_140335820_arg3*)arg3__p;
    TESForm* target = 0;  // src: GUESS (low)
    if (self) {
        target = 0;
        // Only proceed for objects whose type byte at +0x1A is 0x3E.
        if (self->formType == 0x3E)
            target = self;
        if (target) {
            // Known callee: Actor::GetCachedWalkSpeed
            double speed = Actor_GetWalkSpeed_924f0(target);  // src: GUESS (medium)
            // Per-thread block, indexed by (*(unsigned int*)&DAT_14369a278) out of the TEB thread-local array.
            ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + (g_tls_index));  // src: GUESS (medium)
            *outSpeed = speed;
            // Debug log gated by a flag in the per-thread block.
            if (tlsBlock->unk600)
                ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_GetWalkSpeedF, speed);
        }
    }
    return 1;
}

// sub_1403358a0  name: Script::GetCurrentAIProcedureConditionFunction  // src: EXE (script command table entry 142081740 "GetCurrentAIProcedure": its condition function)
// static
bool Script::GetCurrentAIProcedureConditionFunction(TESForm* self, void* a2, void* a3, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(1403358a0);
    (void)a2;
    (void)a3;
    *outValue = 0.0;
    if (self) {
        Struct_140331ee0_furnRef* actor = (Struct_140331ee0_furnRef*)((self->formType == 0x3E) ? ((char*)self) : nullptr);  // src: GUESS (medium)
        if (actor && actor->unkF8) {
            typedef char* (*GetPkgFn)(char*);
            GetPkgFn getPkg = (GetPkgFn)&Actor_GetCurrentPackage_a15c0;
            if (getPkg((char*)actor)) {
                Struct_1403358a0_pkg* pkg = (Struct_1403358a0_pkg*)getPkg((char*)actor);  // src: GUESS (medium)
                AIProcess* proc = (AIProcess*)actor->unkF8;  // src: GUESS (medium)
                int idx1 = pkg->unkD8;  // src: GUESS (low)
                int idx2 = proc->GetProcedureIndexRunning();  // src: GUESS (low)
                // Map the (table[idx1][idx2]) procedure code to the condition's return value
                switch (Procedure_Action[idx1][idx2]) {
                case 0: *outValue = 0.0; break;
                case 2: *outValue = 1.0; break;
                case 3: *outValue = 2.0; break;
                case 12: *outValue = 3.0; break;
                case 11: *outValue = 4.0; break;
                case 15: *outValue = 5.0; break;
                case 19: *outValue = 6.0; break;
                case 1: *outValue = 7.0; break;
                case 4: *outValue = 8.0; break;
                case 17: *outValue = 9.0; break;
                case 5: *outValue = 10.0; break;
                case 6: *outValue = 11.0; break;
                case 7: *outValue = 12.0; break;
                case 8: *outValue = 14.0; break;
                case 14: *outValue = 15.0; break;
                case 9: *outValue = 16.0; break;
                case 54: *outValue = 17.0; break;
                case 10: *outValue = 18.0; break;
                case 13: *outValue = 19.0; break;
                case 16: *outValue = 20.0; break;
                case 21: *outValue = 21.0; break;
                case 22: *outValue = 22.0; break;
                case 23: *outValue = 23.0; break;
                case 24: *outValue = 24.0; break;
                case 26: *outValue = 27.0; break;
                case 27: *outValue = 28.0; break;
                case 28: *outValue = 29.0; break;
                case 29: *outValue = 30.0; break;
                case 30: *outValue = 31.0; break;
                case 31: *outValue = 32.0; break;
                case 32: *outValue = 33.0; break;
                case 33: *outValue = 34.0; break;
                case 34: *outValue = 35.0; break;
                case 35: *outValue = 36.0; break;
                case 36: *outValue = 37.0; break;
                case 38: *outValue = 39.0; break;
                case 39: *outValue = 40.0; break;
                case 43: *outValue = 41.0; break;
                case 49: *outValue = 42.0; break;
                case 48: *outValue = 43.0; break;
                case 46: *outValue = 44.0; break;
                case 41: {
                    int* procData = (int*)proc->GetInstanceDataThatIsRunning();  // src: GUESS (low)
                    *outValue = 45.0;
                    if (procData) {
                        int procType = procData[2];  // src: GUESS (low)
                        if (procType == 3) {
                            unsigned int index = procData[3] + 1;  // src: GUESS (low)
                            if (index < 8)
                                *outValue = kFloat_45_copy2[index];
                        } else if (procType >= 0 && (unsigned int)procType < 4) {
                            *outValue = kFloat_45[procType];
                        }
                    }
                    break;
                }
                case 42: *outValue = 46.0; break;
                case 40: *outValue = 47.0; break;
                case 50: *outValue = 49.0; break;
                case 51: *outValue = 50.0; break;
                default: *outValue = -1.0; break;  // src: GUESS (low)
                }
            }
        }
    }
    // Debug trace of the resolved procedure value, gated by a TLS flag
    if (tls_flag_tls600)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("Procedure >> %0.2f", *outValue);  // src: GUESS (low)
    return true;
}

// sub_140335d70  name: Script::GetTrespassWarningLevelConditionFunction  // src: EXE (script command table entry 142081790 "GetTrespassWarningLevel": its condition function)
// static
char Script::GetTrespassWarningLevelConditionFunction(TESForm* self, void* unusedA2__p, void* unusedA3__p, double* outValue /* src: GUESS (high) */) {
    SKD_FN(140335d70);
    Opaque_140335d70_unusedA2* unusedA2 /* src: GUESS (low) */ = (Opaque_140335d70_unusedA2*)unusedA2__p;
    Opaque_140335d70_unusedA3* unusedA3 /* src: GUESS (low) */ = (Opaque_140335d70_unusedA3*)unusedA3__p;
    // default value -1.0
    *(unsigned long long*)outValue = 0xBFF0000000000000ULL;
    if (self) {
        Struct_140335d70_baseRef* baseRef = 0;  // src: GUESS (medium)
        if (self->formType == 0x3e)
            baseRef = (Struct_140335d70_baseRef*)self;
        if (baseRef) {
            Struct_140335d70_baseForm* baseForm = (Struct_140335d70_baseForm*)Actor_GetCurrentPackage_a15c0((char*)baseRef);  // src: GUESS (medium)
            if (baseForm) {
                unsigned char formType = baseForm->unk24;  // src: GUESS (medium)
                __m128i valueVec;  // src: GUESS (medium)
                if (formType != 0xE) {
                    if (formType != 0x17)
                        goto done;
                    valueVec = _mm_cvtsi32_si128(baseForm->unkE4);
                    *outValue = _mm_cvtsd_f64(_mm_cvtepi32_pd(valueVec));
                    goto done;
                }
                {
                    AIProcess* linkedRef = (AIProcess*)baseRef->unkF8;  // src: GUESS (medium)
                    if (linkedRef) {
                        Struct_140335d70_linkedFormData* linkedFormData = (Struct_140335d70_linkedFormData*)linkedRef->GetInstanceDataThatIsRunning();  // src: GUESS (medium)
                        if (linkedFormData) {
                            valueVec = _mm_cvtsi32_si128(linkedFormData->unk10);
                            *outValue = _mm_cvtsd_f64(_mm_cvtepi32_pd(valueVec));
                        }
                    }
                }
            }
        }
    }
done: {
    // log only when the TLS debug flag is set
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(g_tls_index) * 8);  // src: GUESS (medium)
    if (tlsData->unk600)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("Procedure >> %0.2f", *outValue);
}
    return 1;
}

// sub_140336600  name: Script::GetEquippedConditionFunction  // src: EXE (script command table entry 142082370 "GetEquipped": its condition function)
// static
char Script::GetEquippedConditionFunction(TESForm* self_140336600, TESForm* container /* src: GUESS (medium) */, void* ctx__p, double* result /* src: GUESS (medium) */) {
    SKD_FN(140336600);
    Opaque_140336600_ctx* ctx /* src: GUESS (low) */ = (Opaque_140336600_ctx*)ctx__p;
    TESObjectREFR* self /* src: GUESS (medium) */ = (TESObjectREFR*)self_140336600;
    *(unsigned long long*)result = 0;
    if (self) {
        TESObjectREFR* target = 0;  // src: GUESS (medium)
        if (self->formType == 0x3e)
            target = self;
        if (target) {
            if (container) {
                Opaque_140336600_equipList* equipList = (Opaque_140336600_equipList*)TESObjectREFR_GetInventoryChanges((char*)target);  // src: GUESS (medium)
                if (equipList) {
                    if (container->formType == 0x5b) {
                        unsigned int count = ((Struct_140336600_container*)container)->unk30;  // src: GUESS (medium)
                        double found = 0.0;  // src: GUESS (medium)
                        void** it = count ? (void**)((Struct_140336600_container*)container)->unk20 : 0;  // src: GUESS (medium)
                        for (;;) {
                            void** end = count ? &((void**)(((Struct_140336600_container*)container)->unk20))[count] : 0;  // src: GUESS (medium)
                            if (it == end)
                                break;
                            TESBoundObject* item = (TESBoundObject*)*it;  // src: GUESS (medium)
                            if (((TESForm*)item)->IsBoundObject() &&
                                InventoryChanges_WearingObject((LNode**)equipList, item, 0, 0)) {
                                count = ((Struct_140336600_container*)container)->unk30;
                                found = 1.0;
                                it = count ? &((void**)(((Struct_140336600_container*)container)->unk20))[count] : 0;
                            } else {
                                count = ((Struct_140336600_container*)container)->unk30;
                                ++it;
                            }
                        }
                        *result = found;
                    } else if (container->IsBoundObject() &&
                               InventoryChanges_WearingObject((LNode**)equipList, (TESBoundObject*)container, 0, 0)) {
                        *(unsigned long long*)result = 0x3FF0000000000000ULL;
                    }
                }
            }
        }
    }
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium) thread-local storage base
    if (tls->unk600)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_GetEquippedF, *result);
    return 1;
}

// sub_1403367a0  name: Script::IsSwimmingConditionFunction  // src: FNV_XBOX_PDB (unique strings shared with fnv_decomp's function, strings=1 fnv_decomp_src=FNV_XBOX_PDB)
// static
char Script::IsSwimmingConditionFunction(TESForm* self_1403367a0, void* unused2__p, void* unused3__p, double* outSwimFactor /* src: GUESS (medium) */) {
    SKD_FN(1403367a0);
    Opaque_1403367a0_unused2* unused2 /* src: GUESS (low) */ = (Opaque_1403367a0_unused2*)unused2__p;
    Opaque_1403367a0_unused3* unused3 /* src: GUESS (low) */ = (Opaque_1403367a0_unused3*)unused3__p;
    TESObjectREFR* self = (TESObjectREFR*)self_1403367a0;
    // +0xC0 is not a member of TESObjectREFR in the header, so the sub-object stays a char* offset
    Struct_1403367a0_actor* actor = 0;  // src: GUESS (medium)
    *((unsigned long long*)outSwimFactor) = 0;
    if (self) {
        if (self->formType == FormType::kActorCharacter)
            actor = (Struct_1403367a0_actor*)self;
        if (actor && ActorState_DoGetMoveModeBits((char*)&actor->unkC0, (char*)0x400))
            *((unsigned long long*)outSwimFactor) = 0x3ff0000000000000ULL;
    }
    // TLS debug flag gates the "Is Swimming" log line
    if (*(char*)(((char**)__readgsqword(0x58))[(g_tls_index)] + 0x600))
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("Is Swimming >> %0.2f", *(double*)outSwimFactor);
    return 1;
}

// sub_140336c10  name: Script::HasMagicEffectConditionFunction  // src: EXE (script command table entry 142082d70 "HasMagicEffect": its condition function)
// static
char Script::HasMagicEffectConditionFunction(TESForm* self_140336c10, EffectSetting* magicEffect /* src: GUESS (low) */, void* unused3__p, double* result /* src: GUESS (high) */) {
    SKD_FN(140336c10);
    Opaque_140336c10_unused3* unused3 /* src: GUESS (low) */ = (Opaque_140336c10_unused3*)unused3__p;
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_140336c10;
    Actor* target = 0;  // src: GUESS (medium)
    *result = 0;
    if (self) {
        // only target objects with type byte 0x3E are considered
        if ((char)self->formType == 0x3E)
            target = self;
        if (target) {
            if (magicEffect) {
                MagicTarget* magicTarget = (MagicTarget*)(target->GetMagicTarget());  // src: GUESS (medium)
                if (magicTarget->HasMagicEffect(magicEffect))
                    *result = 1.0;
            }
        }
    }
    // debug log only when the console/log flag at TLS offset 0x600 is set
    if (*(*(char**)(__readgsqword(0x58) + (unsigned long long)(g_tls_index) * 8) + 0x600))
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("Has Magic Effect >> %0.2f", *result);
    return 1;
}

// sub_140336d10  name: Script::IsSpellTargetConditionFunction  // src: FNV_XBOX_PDB (unique strings shared with fnv_decomp's function, strings=1 fnv_decomp_src=FNV_XBOX_PDB)
// static
char Script::IsSpellTargetConditionFunction(TESForm* self, SpellItem* spell /* src: GUESS (medium) */, void* a3__p, double* result /* src: GUESS (high) */) {
    SKD_FN(140336d10);
    Opaque_140336d10_a3* a3 /* src: GUESS (low) */ = (Opaque_140336d10_a3*)a3__p;
    TESForm* form = 0;  // src: GUESS (medium) (only set when ref has type byte 0x3E)
    MagicTarget* target;  // src: GUESS (medium) (object returned by vtable slot 0x2E8)
    *((unsigned long long*)result) = 0;
    if (self) {
        if (self->formType == 0x3e)
            form = self;
        if (form) {
            if (spell) {
                target = (MagicTarget*)((TESObjectREFR*)form)->GetMagicTarget();
                if (target->IsSpellTarget(spell))
                    *((unsigned long long*)result) = 0x3FF0000000000000ULL;
            }
        }
    }
    // TLS-indexed debug flag at +0x600 gates the spell-target log line
    if (*((char*)((char**)__readgsqword(0x58))[(g_tls_index)] + 0x600))
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("Is Spell Target >> %0.2f", *(double*)result);
    return 1;
}

// sub_140337060  name: Script::HasEquippedSpellConditionFunction  // src: EXE (script command table entry 142089cb0 "HasEquippedSpell": its condition function)
// static
char Script::HasEquippedSpellConditionFunction(TESForm* self_140337060, unsigned int slotIndex /* src: GUESS (medium) */, void* unusedArg__p, double* result /* src: GUESS (medium) */) {
    SKD_FN(140337060);
    Opaque_140337060_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_140337060_unusedArg*)unusedArg__p;
    Actor* self = (Actor*)self_140337060;
    Actor* target = 0;  // src: GUESS (low)
    *(unsigned long long*)result = 0;
    // formType byte at 0x1A must be 0x3E for the slot check to run
    if (self && self->formType == 0x3E)
        target = self;
    if (slotIndex <= 3 && target && target->HasCastableSpell(slotIndex))
        *(unsigned long long*)result = 0x3FF0000000000000ULL;
    // per-thread data block; byte 0x600 is the debug logging flag
    ModuleTlsBlock* threadData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium)
    if (threadData->unk600)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_HasEquippedSpellF, *result);
    return 1;
}

// sub_1403370f0  name: Script::GetCurrentCastingTypeConditionFunction  // src: EXE (script command table entry 142089d00 "GetCurrentCastingType": its condition function)
// static
char Script::GetCurrentCastingTypeConditionFunction(TESForm* self_1403370f0, unsigned int castSource /* src: GUESS (medium) */, void* arg3__p, double* outValue /* src: GUESS (high) */) {
    SKD_FN(1403370f0);
    Opaque_1403370f0_arg3* arg3 /* src: GUESS (low) */ = (Opaque_1403370f0_arg3*)arg3__p;
    TESObjectREFR* self /* src: GUESS (medium) */ = (TESObjectREFR*)self_1403370f0;
    void* castingType = 0;  // src: GUESS (medium)
    *outValue = 0.0;
    char* caster = 0;  // src: GUESS (medium)
    if (self && self->formType == 0x3e)
        caster = (char*)self;
    if (caster) {
        // GetMagicCaster(source): retail never changes edx before the call, so castSource passes through
        Struct_1403370f0_magicCaster* magicCaster = (Struct_1403370f0_magicCaster*)((void* (*)(void*, unsigned int))(*(const TESObjectREFR_vtbl**)caster)->GetMagicCaster)(caster, castSource);  // src: GUESS (medium)
        castingType = magicCaster->unk28;
        if (!castingType)
            castingType = ((void**)((Struct_1403370f0_caster_h*)caster)->unk1C8)[(long long)(int)castSource];
    }
    if (castSource > 3 || !castingType)
        return 0;
    float castingValue = (float)(int)((MagicItem*)castingType)->GetCastingType();  // src: GUESS (medium)
    Struct_140330ad0_tlsData* tls = (Struct_140330ad0_tlsData*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)(g_tls_index) * 8);  // src: GUESS (medium)
    double value = castingValue;  // src: GUESS (medium)
    *outValue = value;
    if (tls->unk600)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_GetCurrentCastingTypeF, value);
    return 1;
}

// sub_1403371d0  name: Script::GetCurrentDeliveryTypeConditionFunction  // src: EXE (script command table entry 142089d50 "GetCurrentDeliveryType": its condition function)
// static
char Script::GetCurrentDeliveryTypeConditionFunction(TESForm* self_1403371d0, unsigned int index /* src: GUESS (medium) */, void* unused__p, double* outValue /* src: GUESS (high) */) {
    SKD_FN(1403371d0);
    Opaque_1403371d0_unused* unused /* src: GUESS (low) */ = (Opaque_1403371d0_unused*)unused__p;
    TESObjectREFR* self /* src: GUESS (medium) */ = (TESObjectREFR*)self_1403371d0;
    char* validSelf = 0;  // src: GUESS (medium)
    *outValue = 0.0;
    // self must have type byte 0x3e at +0x1a to be accepted
    if (self && self->formType == 0x3e)
        validSelf = (char*)self;
    if (index > 3)
        return 0;
    if (!validSelf)
        return 0;
    MagicItem* slotObj = ((MagicItem**)((Struct_1403371d0_validSelf_h*)validSelf)->unk1C8)[(long long)(int)index];  // src: GUESS (medium)
    if (!slotObj)
        return 0;
    float value = (float)(int)slotObj->GetDelivery();  // src: GUESS (medium)
    ModuleTlsBlock* tlsCtx = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium)
    *outValue = value;
    // TLS debug flag at +0x600 enables logging
    if (tlsCtx->unk600)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("GetCurrentDeliveryType>> %0.2f", (double)value);
    return 1;
}

// sub_140337300  name: Script::CurrentSpellHasKeywordConditionFunction  // src: EXE (script command table entry 14208a4d0 "SpellHasKeyword": its condition function)
// static
char Script::CurrentSpellHasKeywordConditionFunction(TESForm* self_140337300, int slotIndex /* src: GUESS (low) */, BGSKeyword* keyword /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    SKD_FN(140337300);
    TESObjectREFR* self /* src: GUESS (low) */ = (TESObjectREFR*)self_140337300;
    char* ref = 0;  // src: GUESS (low)
    *(unsigned long long*)result = 0;
    if (self) {
        // type byte 0x3E selects the form as the candidate reference
        if (self->formType == 0x3E)
            ref = (char*)self;
        if (ref) {
            if (keyword) {
                Struct_140337300_slotObj* slotObj = (Struct_140337300_slotObj*)*ARRAY_ELEMENT(char*, ((Struct_140337300_ref_h*)ref)->unk1C8, slotIndex);  // src: GUESS (low)
                if (slotObj) {
                    BGSKeywordForm* obj = (BGSKeywordForm*)&slotObj->unk40;  // src: GUESS (low)
                    if (obj->HasKeyword(keyword))
                        *(unsigned long long*)result = 0x3FF0000000000000ULL;  // 1.0
                }
            }
        }
    }
    ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (low)
    if (threadBlock->unk600)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_CurrentSpellHasKeywordF, *result);
    return 1;
}

// sub_1403374d0  name: Script::GetGhostConditionFunction  // src: EXE (script command table entry 1420834a0 "GetIsGhost": its condition function)
// static
char Script::GetGhostConditionFunction(TESForm* self_1403374d0, void* unusedArg2__p, void* unusedArg3__p, double* out /* src: GUESS (high) */) {
    SKD_FN(1403374d0);
    Opaque_1403374d0_unusedArg2* unusedArg2 /* src: GUESS (low) */ = (Opaque_1403374d0_unusedArg2*)unusedArg2__p;
    Opaque_1403374d0_unusedArg3* unusedArg3 /* src: GUESS (low) */ = (Opaque_1403374d0_unusedArg3*)unusedArg3__p;
    TESObjectREFR* self /* src: GUESS (medium) */ = (TESObjectREFR*)self_1403374d0;
    char* actor = 0;  // src: GUESS (medium)
    *(unsigned long long*)out = 0;
    if (self) {
        // type byte 0x3E selects the candidate actor
        if (self->formType == 0x3e)
            actor = (char*)self;
        // Actor::IsGhost check
        if (actor && Actor_IsGhost(actor))
            *(unsigned long long*)out = 0x3FF0000000000000ULL;
    }
    // debug log when the TLS flag is set
    if (((char**)__readgsqword(0x58))[(g_tls_index)][0x600] == 0)
        ;
    else
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_GetGhostF, *out);
    return 1;
}

// sub_1403379c0  name: Script::IsSneakingConditionFunction  // src: EXE (script command table entry 1420843f0 "IsSneaking": its condition function)
// static
bool Script::IsSneakingConditionFunction(TESForm* self, void* unusedA /* src: GUESS (low) */, void* unusedB /* src: GUESS (low) */, double* outScore /* src: GUESS (medium) */) {
    SKD_FN(1403379c0);
    TESObjectREFR* refr /* src: GUESS (medium) */ = (TESObjectREFR*)self;
    (void)unusedA;
    (void)unusedB;
    Struct_1403379c0_actor* actor = nullptr;  // src: GUESS (medium)
    *outScore = 0.0;
    if (refr && refr->formType == FormType::kActorCharacter)
        actor = (Struct_1403379c0_actor*)refr;

    // Byte-offset flag checks at +0xC0 on the actor's state block.
    if (ActorState_DoGetMoveModeBits((char*)&actor->unkC0, (char*)0x200) && !ActorState_DoGetMoveModeBits((char*)&actor->unkC0, (char*)0x400) && !sub_140285a30((char*)actor)) {
        *outScore = 1.0;
    }

    if (tls_flag_600) {
        double absValue = fabs(*outScore);  // src: GUESS (medium)
        ConsoleLog* console = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
        const char* name;  // src: GUESS (medium)
        const char* fmt;  // src: GUESS (medium)
        if (absValue <= kVec4_Neg1p889097e26_0p6023999_4p712389_0) {
            name = TESForm_GetFullName(actor);
            fmt = str_SIsNotSneaking;
        } else {
            name = TESForm_GetFullName(actor);
            fmt = str_SIsSneaking;
        }
        console->PrintLine((void*)fmt, name);
    }
    return true;
}

// sub_140337b60  name: Script::IsSprintingConditionFunction  // src: EXE (script command table entry 142089c10 "IsSprinting": its condition function)
// static
char Script::IsSprintingConditionFunction(TESForm* self_140337b60, void* unusedArg2__p, void* unusedArg3__p, double* speed /* src: GUESS (low) */) {
    SKD_FN(140337b60);
    Opaque_140337b60_unusedArg2* unusedArg2 /* src: GUESS (low) */ = (Opaque_140337b60_unusedArg2*)unusedArg2__p;
    Opaque_140337b60_unusedArg3* unusedArg3 /* src: GUESS (low) */ = (Opaque_140337b60_unusedArg3*)unusedArg3__p;
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_140337b60;
    Actor* form = 0;  // src: GUESS (medium)
    *speed = 0.0;
    // only proceed when the form's type byte is 0x3e
    if (self && self->formType == 0x3e)
        form = self;
    if (ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*form), (char*)0x100))
        *speed = 1.0;
    unsigned off = 0x600;  // src: GUESS (low)
    // TLS debug flag gates the logging
    if (((char*)((void**)__readgsqword(0x58))[(g_tls_index)])[off]) {
        double absSpeed = fabs(*speed);  // src: GUESS (medium)
        ConsoleLog* logStream = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
        const char* name;  // src: GUESS (low)
        const char* fmt;  // src: GUESS (low)
        if (absSpeed > 0.0001) {
            name = form->GetFullName();  // src: GUESS (low)
            fmt = "%s is sprinting";
        } else {
            name = form->GetFullName();  // src: GUESS (low)
            fmt = "%s is not sprinting";
        }
        logStream->PrintLine((void*)fmt, name);  // src: GUESS (low)
    }
    return 1;
}

// sub_140337c20  name: Script::GetWantBlockingConditionFunction  // src: EXE (script command table entry 14207ea90 "GetWantBlocking": its condition function)
// static
char Script::GetWantBlockingConditionFunction(TESForm* self, void* unused2__p, void* unused3__p, double* outFlag /* src: GUESS (medium) */) {
    SKD_FN(140337c20);
    Opaque_140337c20_unused2* unused2 /* src: GUESS (low) */ = (Opaque_140337c20_unused2*)unused2__p;
    Opaque_140337c20_unused3* unused3 /* src: GUESS (low) */ = (Opaque_140337c20_unused3*)unused3__p;
    Actor* actor = 0;  // src: GUESS (medium)
    *((unsigned long long*)outFlag) = 0;
    if (self && self->formType == 0x3e)  // form type 0x3e: actor
        actor = (Actor*)self;
    double blockingValue = 0.0;  // src: GUESS (low)
    if (((actor->actorState2.weaponState) >> 8) & 1) {  // flag bit 8: blocking
        blockingValue = (*(const double*)&kDouble_1);
        *((unsigned long long*)outFlag) = 0x3FF0000000000000ULL;
    }
    ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium)
    if (threadBlock->unk600) {  // debug logging enabled
        ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
        double absValue = fabs(blockingValue);  // src: GUESS (low)
        const char* blockingLabel = str_Not;  // src: GUESS (medium)
        if (actor->IsBlocking())
            blockingLabel = str_Empty_19;
        const char* magnitudeLabel = str_DoesnTWant;  // src: GUESS (medium)
        if (absValue > (*(const double*)&kVec4_Neg1p889097e26_0p6023999_4p712389_0))
            magnitudeLabel = str_wants;
        const char* formName = actor->GetFullName();  // src: GUESS (medium)
        ConsoleLog_PrintLine(logSink, str_SSToBlockIsSBlocking, formName, magnitudeLabel, blockingLabel);
    }
    return 1;
}

// sub_140337d20  name: Script::IsBlockingConditionFunction  // src: EXE (script command table entry 142089c60 "IsBlocking": its condition function)
// static
char Script::IsBlockingConditionFunction(TESForm* self, void* unusedA2__p, void* unusedA3__p, double* outBlocking /* src: GUESS (high) */) {
    SKD_FN(140337d20);
    Opaque_140337d20_unusedA2* unusedA2 /* src: GUESS (low) */ = (Opaque_140337d20_unusedA2*)unusedA2__p;
    Opaque_140337d20_unusedA3* unusedA3 /* src: GUESS (low) */ = (Opaque_140337d20_unusedA3*)unusedA3__p;
    Actor* blocker = 0;  // src: GUESS (medium) — actor if its type byte is 0x3e, else null
    *outBlocking = 0.0;
    if (self && self->formType == 0x3e)
        blocker = (Actor*)self;
    if (blocker->IsBlocking())
        *outBlocking = 1.0;
    // Only log when the per-thread debug flag is set.
    if (*(char*)(*(char**)(__readgsqword(0x58) + (g_tls_index) * 8) + 0x600)) {
        double blockValue = *outBlocking;  // src: GUESS (medium)
        const char* wantsText = "doesn't want";  // src: GUESS (medium)
        ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
        const char* notText = "not ";  // src: GUESS (medium)
        if (fabs(blockValue) > 0.0001)
            notText = str_Empty_19;
        if ((blocker->actorState2.weaponState & 0x100) != 0)
            wantsText = "wants";
        const char* formName = blocker->GetFullName();  // src: GUESS (medium)
        ConsoleLog_PrintLine(logger, "%s (%s to block) is %sblocking", formName, wantsText, notText);
    }
    return 1;
}

// sub_140337f00  name: Script::IsInCombatConditionFunction  // src: EXE (script command table entry 1420844e0 "IsInCombat": its condition function)
// static
bool Script::IsInCombatConditionFunction(TESForm* self_140337f00, void* checkNotSearching__p, void* unusedArg /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    SKD_FN(140337f00);
    Opaque_140337f00_checkNotSearching* checkNotSearching /* src: GUESS (medium) */ = (Opaque_140337f00_checkNotSearching*)checkNotSearching__p;
    TESObjectREFR* self = (TESObjectREFR*)self_140337f00;
    (void)unusedArg;
    TESObjectREFR* actor = nullptr;  // src: GUESS (high) (only ever set to self when formType matches)
    *result = 0.0;
    if (self) {
        if (self->formType == FormType::kActorCharacter)
            actor = self;
        // Slot 0x718 is past the 0xA1 slots in TESObjectREFR_vtbl, so it stays a raw call.
        if (actor && ((Actor*)actor)->IsInCombat() && (!checkNotSearching || !Actor_IsIgnoringCombat((char*)actor))) {
            *result = 1.0;
        }
    }

    if (tls_flag_600) {
        double absValue = fabs(*result);  // src: GUESS (low)
        ConsoleLog* console = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) (global console object used for logging)
        long long displayName;  // src: GUESS (medium) (returned by GetDisplayFullName)
        const char* fmt;  // src: GUESS (medium) (message format picked by threshold)
        if (absValue <= kVec4_Neg1p889097e26_0p6023999_4p712389_0) {
            displayName = actor->GetDisplayFullName();
            fmt = str_SIsNotInCombat;
        } else {
            displayName = actor->GetDisplayFullName();
            fmt = str_SIsInCombat;
        }
        console->PrintLine((void*)fmt, displayName);
    }
    return true;
}

// sub_1403383d0  name: Script::IsActorRidingMountConditionFunction  // src: EXE (script command table entry 1420850c0 "IsRidingMount": its condition function)
// static
char Script::IsActorRidingMountConditionFunction(TESForm* self, void* ctx__p, void* extra__p, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(1403383d0);
    Opaque_1403383d0_ctx* ctx /* src: GUESS (low) */ = (Opaque_1403383d0_ctx*)ctx__p;
    Opaque_1403383d0_extra* extra /* src: GUESS (low) */ = (Opaque_1403383d0_extra*)extra__p;
    Actor* target = 0;  // src: GUESS (medium) self as an Actor (form type 0x3E)
    *((unsigned long long*)outValue) = 0;
    if (self) {
        if (self->formType == 0x3E)
            target = (Actor*)self;
        if (target && sub_140285a30((char*)target))
            *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;  // IEEE-754 bits of 1.0
    }
    return 1;
}

// sub_140338700  name: Script::IsEssentialConditionFunction  // src: EXE (script command table entry 142085930 "IsEssential": its condition function)
// static
char Script::IsEssentialConditionFunction(TESForm* self_140338700, void* unusedArg2__p, void* unusedArg3__p, double* out /* src: GUESS (high) */) {
    SKD_FN(140338700);
    Opaque_140338700_unusedArg2* unusedArg2 /* src: GUESS (low) */ = (Opaque_140338700_unusedArg2*)unusedArg2__p;
    Opaque_140338700_unusedArg3* unusedArg3 /* src: GUESS (low) */ = (Opaque_140338700_unusedArg3*)unusedArg3__p;
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_140338700;
    Actor* target = 0;  // src: GUESS (medium)
    *((unsigned long long*)out) = 0;
    if (self->formType == 0x3e)  // formType is the TESForm type byte at +0x1a
        target = self;
    if (target && Actor_GetEssential(target, 0))
        *((unsigned long long*)out) = 0x3ff0000000000000ULL;
    return 1;
}

// sub_1403393a0  name: Script::GetFactionRelationConditionFunction  // src: EXE (script command table entry 1420876e0 "GetFactionRelation": its condition function)
// static
char Script::GetFactionRelationConditionFunction(TESForm* self, Actor* actorB /* src: GUESS (medium) */, void* reserved__p, double* outReaction /* src: GUESS (medium) */) {
    SKD_FN(1403393a0);
    Opaque_1403393a0_reserved* reserved /* src: GUESS (low) */ = (Opaque_1403393a0_reserved*)reserved__p;
    Actor* otherActor = 0;  // src: GUESS (medium)
    *outReaction = 0.0;  // default when no valid actor pair is found
    if (self) {
        TESForm* subject = 0;  // src: GUESS (medium)
        // form type byte 0x3e (Actor) gate
        if (self->formType == 0x3e)
            subject = self;
        if (subject) {
            if (actorB && actorB->formType == 0x3e)
                otherActor = actorB;
            double reactionValue = 0.0;  // src: GUESS (medium)
            if (otherActor) {
                int reactionRaw = ((Actor*)subject)->GetFactionFightReaction(otherActor);  // src: GUESS (medium)
                reactionValue = (double)(float)reactionRaw;
                *outReaction = reactionValue;
            }
            // TLS debug flag gate for logging
            if (*(char*)(((char**)__readgsqword(0x58))[(g_tls_index)] + 0x600))
                ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_FactionRelationD, (long long)reactionValue);
        }
    }
    return 1;
}

// sub_1403394e0  name: Script::HasPerkConditionFunction  // src: EXE (script command table entry 142087690 "HasPerk": its condition function)
// static
char Script::HasPerkConditionFunction(TESForm* self_1403394e0, BGSPerk* perk /* src: GUESS (medium) */, char* arg3 /* src: GUESS (low) */, double* rankOut /* src: GUESS (medium) */) {
    SKD_FN(1403394e0);
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_1403394e0;
    Actor* actorRef = 0;  // src: GUESS (medium)
    *((unsigned long long*)rankOut) = 0;
    if (self) {
        // type byte at 0x1a selects the actor branch
        if (self->formType == 0x3e)
            actorRef = self;
        if (actorRef) {
            unsigned perkRank = ((unsigned char (*)(char*, char*))Actor_HasPerk)((char*)actorRef, (char*)perk);  // src: GUESS (medium)
            char* threadLocal = (char*)__readgsqword(0x58);  // src: GUESS (medium)
            char* tlsBlock = ((char**)threadLocal)[(unsigned long long)g_tls_index];  // src: GUESS (low)
            // debug trace when the per-thread flag at 0x600 is set
            if (((Struct_1403394e0_threadLocal*)tlsBlock)->unk600)
                ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_PerkRankD, perkRank);
            if (perkRank)
                *((unsigned long long*)rankOut) = 0x3FF0000000000000ULL;
        }
    }
    return 1;
}

// sub_14033a110  name: Script::IsCommandedActorConditionFunction  // src: EXE (script command table entry 14208c550 "IsCommandedActor": its condition function)
// static
char Script::IsCommandedActorConditionFunction(TESForm* self_14033a110, void* unusedArg2__p, void* unusedArg3__p, double* outBits /* src: GUESS (medium) */) {
    SKD_FN(14033a110);
    Opaque_14033a110_unusedArg2* unusedArg2 /* src: GUESS (low) */ = (Opaque_14033a110_unusedArg2*)unusedArg2__p;
    Opaque_14033a110_unusedArg3* unusedArg3 /* src: GUESS (low) */ = (Opaque_14033a110_unusedArg3*)unusedArg3__p;
    TESObjectREFR* self = (TESObjectREFR*)self_14033a110;
    Struct_14033a110_actorRef* actorRef = 0;  // src: GUESS (medium)
    *((unsigned long long*)outBits) = 0;
    if (self && self->formType == FormType::kActorCharacter)
        actorRef = (Struct_14033a110_actorRef*)self;
    double commandedValue = 0.0;  // src: GUESS (medium)
    if (actorRef && (actorRef->unk206 & 1) != 0) {
        commandedValue = 1.0;
        *((unsigned long long*)outBits) = 0x3FF0000000000000ULL;
    }
    // Debug log only when the TLS debug byte is set (sub_14090f1b0 is ConsoleLog::PrintLine)
    if (*(char*)(*((char**)__readgsqword(0x58) + (g_tls_index)) + 0x600))
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("IsCommandedActor >> %0.2f", commandedValue);
    return 1;
}

// sub_14033aff0  name: Script::IsInFurnitureStateConditionFunction  // src: EXE (script command table entry 14208b3d0 "IsInFurnitureState": its condition function)
// static
char Script::IsInFurnitureStateConditionFunction(TESForm* self_14033aff0, void* other__p, void* unusedArg__p, double* result /* src: GUESS (medium) */) {
    SKD_FN(14033aff0);
    Opaque_14033aff0_other* other /* src: GUESS (low) */ = (Opaque_14033aff0_other*)other__p;
    Opaque_14033aff0_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_14033aff0_unusedArg*)unusedArg__p;
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_14033aff0;
    Actor* target = 0;  // src: GUESS (medium)
    *((unsigned long long*)result) = 0;
    if (self) {
        // only proceed when formType (byte 0x1a) of obj is 0x3e
        if (self->formType == 0x3e)
            target = self;
        if (target) {
            if (sub_140679330(target, other))
                *((unsigned long long*)result) = 0x3FF0000000000000ULL;
            // per-thread TLS block; flag at 0x600 enables debug logging
            ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium)
            if (tls->unk600)
                ((ConsoleLog*)g_pConsoleLog)->PrintLine("IsInFurnitureState >> %0.2f", *(double*)result);
        }
    }
    return 1;
}

// sub_14033b080  name: Script::IsFurnitureAnimTypeConditionFunction  // src: EXE (script command table entry 14208aa20 "IsFurnitureAnimType": its condition function)
// static
char Script::IsFurnitureAnimTypeConditionFunction(TESForm* self_14033b080, int animType /* src: GUESS (low) */, void* unusedArg__p, double* result /* src: GUESS (high) */) {
    SKD_FN(14033b080);
    Opaque_14033b080_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_14033b080_unusedArg*)unusedArg__p;
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_14033b080;
    Character* furniture = 0;  // src: GUESS (medium)
    *((unsigned long long*)result) = 0;
    if (self) {
        // only objects whose formType byte (0x1a) is 0x3e qualify
        if (self->formType == 0x3e)
            furniture = (Character*)self;
        if (furniture) {
            if ((int)sub_1406a0f50(furniture) == animType)
                *((unsigned long long*)result) = 0x3FF0000000000000ULL;
            // per-thread debug flag check, logs when set
            ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium)
            if (tlsBlock->unk600)
                ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_IsFurnitureAnimTypeF, *(double*)result);
        }
    }
    return 1;
}

// sub_14033b620  name: Script::GetEquippedItemTypeConditionFunction  // src: EXE (script command table entry 14208a520 "GetEquippedItemType": its condition function)
// static
char Script::GetEquippedItemTypeConditionFunction(TESForm* self_14033b620, int handSide /* src: GUESS (high) */, void* param2__p, double* result /* src: GUESS (high) */) {
    SKD_FN(14033b620);
    Opaque_14033b620_param2* param2 /* src: GUESS (low) */ = (Opaque_14033b620_param2*)param2__p;
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_14033b620;
    *result = 0.0;
    Actor* subjectRef = 0;  // src: GUESS (low)
    if (self && self->formType == 0x3e)
        subjectRef = self;
    if (subjectRef && subjectRef->currentProcess) {
        AIProcess* handData = subjectRef->currentProcess;  // src: GUESS (low)
        TESBoundObject* handItem = 0;  // src: GUESS (low)
        if (handSide == 0) {
            handItem = (TESBoundObject*)AIProcess_GetEquippedLeftHand((char*)handData);
        } else if (handSide == 1) {
            handItem = (TESBoundObject*)AIProcess_GetEquippedRightHand((char*)handData);
        }
        int handItemType = BGSEquipType_GetEquipTypeID((char*)handItem);  // src: GUESS (medium)
        double itemTypeValue = (double)(short)handItemType;  // src: GUESS (medium)
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(g_tls_index) * 8);  // src: GUESS (low)
        *result = itemTypeValue;
        if (tlsBlock->unk600) {  // debug flag
            ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, str_SHandItemTypeD,
                                 handSide == 0 ? str_Left : str_Right,
                                 (int)itemTypeValue);
        }
    }
    return 1;
}

// sub_14033b740  name: Script::GetRelationshipRankConditionFunction  // src: EXE (script command table entry 142086880 "GetRelationshipRank": its condition function)
// static
char Script::GetRelationshipRankConditionFunction(TESForm* self_14033b740, Actor* targetRef /* src: GUESS (medium) */, void* unusedArg__p, double* outRank /* src: GUESS (medium) */) {
    SKD_FN(14033b740);
    Opaque_14033b740_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_14033b740_unusedArg*)unusedArg__p;
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_14033b740;
    if (self) {
        Actor* candidate = 0;  // src: GUESS (medium) form is only used when its type byte is 0x3e
        if ((char)self->formType == 0x3e)
            candidate = self;
        if (candidate) {
            if (targetRef) {
                s64 rankIndex = (int)BGSRelationship_GetRelationshipLevel_a4e00(candidate->data.objectReference, targetRef->data.objectReference);  // src: GUESS (medium) [retyped rankIndex -> s64: GUESS (confidence: low), read off the code]
                ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (low) per-thread debug block
                double rankValue = BGSRelationship_iNumericValueForRelationShip[rankIndex];  // src: GUESS (medium)
                *outRank = rankValue;
                if (tlsData->unk600)
                    ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, "Relations Rank Is >> (%.0f) %s", rankValue, g_pszLover[rankIndex]);
            }
        }
    }
    return 1;
}

// sub_14033ca30  name: Script::GetCrimeGoldConditionFunction  // src: EXE (script command table entry 142087a00 "GetCrimeGold": its condition function)
// static
char Script::GetCrimeGoldConditionFunction(TESForm* self, TESFaction* globalOnly /* src: GUESS (low) */, void* reserved__p, double* crimeGoldOut /* src: GUESS (high) */) {
    SKD_FN(14033ca30);
    Opaque_14033ca30_reserved* reserved /* src: GUESS (low) */ = (Opaque_14033ca30_reserved*)reserved__p;
    TESFaction* faction /* src: GUESS (high) */ = (TESFaction*)self;
    TESFaction* crimeFaction = 0;  // src: GUESS (medium)
    *crimeGoldOut = 0.0;
    if (faction) {
        double crimeGold = 0.0;  // src: GUESS (medium)
        // formType byte 0x3E marks a faction record
        if (faction->formType == 0x3e)
            crimeFaction = faction;
        if (crimeFaction) {
            unsigned int goldValue;  // src: GUESS (medium)
            if (globalOnly) {
                goldValue = g_pPlayer->GetCrimeGoldValue(globalOnly);
            } else {
                TESFaction* crimeKey = Actor_GetCrimeTrackingFaction((char*)crimeFaction);  // src: GUESS (low)
                goldValue = g_pPlayer->GetCrimeGoldValue(crimeKey);
            }
            crimeGold = goldValue;
            *crimeGoldOut = goldValue;
        }
        // debug print only when the TLS debug flag is set
        if (*(char*)(((char**)__readgsqword(0x58))[(g_tls_index)] + 0x600))
            ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_ActorCrimeGoldIsF, crimeGold);
    }
    return 1;
}

// sub_14033cfd0  name: Script::GetMovementSpeedConditionFunction  // src: EXE (script command table entry 14208ad40 "GetMovementSpeed": its condition function)
// static
char Script::GetMovementSpeedConditionFunction(TESForm* self_14033cfd0, void* unusedArg2__p, void* unusedArg3__p, double* outSpeed /* src: GUESS (high) */) {
    SKD_FN(14033cfd0);
    Opaque_14033cfd0_unusedArg2* unusedArg2 /* src: GUESS (high) */ = (Opaque_14033cfd0_unusedArg2*)unusedArg2__p;
    Opaque_14033cfd0_unusedArg3* unusedArg3 /* src: GUESS (high) */ = (Opaque_14033cfd0_unusedArg3*)unusedArg3__p;
    Actor* self /* src: GUESS (high) */ = (Actor*)self_14033cfd0;
    if (self) {
        Actor* actor = 0;  // src: GUESS (medium)
        // byte at +0x1a == 0x3e marks an actor form
        if (self->formType == 0x3e)
            actor = self;
        if (actor) {
            float speed = ((IMovementState*)&static_cast<ActorState&>(*actor))->DoGetMovementSpeed();  // src: GUESS (medium)
            double speedD = speed;  // src: GUESS (medium)
            ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (low)
            *outSpeed = speedD;
            if (tlsData->unk600) {
                ((ConsoleLog*)g_pConsoleLog)->PrintLine("GetMovementSpeed >> %0.2f", speedD);
                return 1;
            }
        } else {
            ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, "GetMovementSpeed: Reference is not an actor");
        }
    } else {
        ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, "GetMovementSpeed: No reference passed in");
    }
    return 1;
}

// sub_14033da00  name: Script::IsDualCastingConditionFunction  // src: EXE (script command table entry 14208ae80 "IsDualCasting": its condition function)
// static
char Script::IsDualCastingConditionFunction(TESForm* self, long long unkArg2 /* src: GUESS (low) */, long long unkArg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    SKD_FN(14033da00);
    TESForm* dualCaster = 0;  // src: GUESS (medium) set to self when it is a dual-casting actor
    double flag;  // src: GUESS (medium) 1.0 / 0.0 result of the dual-cast check
    *outValue = 0.0;
    if (self && self->formType == FormType::kActorCharacter)
        dualCaster = self;
    if (dualCaster && Actor_GetIsDualCasting(dualCaster))
        flag = 1.0;
    else
        flag = 0.0;
    Opaque_14033da00_tebTls* tebTls = (Opaque_14033da00_tebTls*)__readgsqword(0x58);  // src: GUESS (medium) current thread TLS block
    Struct_140332a40_tls* tlsSlotData = (Struct_140332a40_tls*)((void**)tebTls)[(g_tls_index)];  // src: GUESS (medium) per-module TLS data
    *outValue = flag;
    // debug logging gated by a flag byte in the TLS data
    if (tlsSlotData->unk600)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_IsDualCastingF, flag);
    return 1;
}

// sub_14033dd80  name: Script::IsCastingConditionFunction  // src: EXE (script command table entry 14208b010 "IsCasting": its condition function)
// static
char Script::IsCastingConditionFunction(TESForm* self_14033dd80, long long unused1 /* src: GUESS (low) */, long long unused2 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    SKD_FN(14033dd80);
    TESObjectREFR* self /* src: GUESS (high) */ = (TESObjectREFR*)self_14033dd80;
    TESObjectREFR* actorObj = 0;  // src: GUESS (medium)
    double isCasting;  // src: GUESS (high)
    *(long long*)outValue = 0;
    if (self) {
        if (self->formType == FormType::kActorCharacter)
            actorObj = self;
    }
    if (actorObj && Actor_IsCasting((char*)actorObj, 0))
        isCasting = 1.0;
    else
        isCasting = 0.0;
    {
        unsigned int idx = (g_tls_index);
        ModuleTlsBlock* blk = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
        *outValue = isCasting;
        if (blk->unk600)
            ((ConsoleLog*)g_pConsoleLog)->PrintLine("IsCasting>> %0.2f", isCasting);
    }
    return 1;
}

// sub_14033e780  name: Script::IsAttackingConditionFunction  // src: EXE (script command table entry 14208bc90 "IsAttacking": its condition function)
// static
char Script::IsAttackingConditionFunction(TESForm* self_14033e780, void* unusedArg2__p, void* unusedArg3__p, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(14033e780);
    Opaque_14033e780_unusedArg2* unusedArg2 /* src: GUESS (low) */ = (Opaque_14033e780_unusedArg2*)unusedArg2__p;
    Opaque_14033e780_unusedArg3* unusedArg3 /* src: GUESS (low) */ = (Opaque_14033e780_unusedArg3*)unusedArg3__p;
    Actor* self /* src: GUESS (low) */ = (Actor*)self_14033e780;
    Actor* actor = 0;  // src: GUESS (medium) — refr when its type byte at 0x1A is 0x3E
    *(unsigned long long*)outValue = 0;
    if (self) {
        if (self->formType == 0x3e)
            actor = self;
        if (actor) {
            if (Actor_IsAttacking_cb920((char*)actor)) {
                *outValue = kDouble_1;
                return 1;
            }
            *outValue = 0.0;
        }
    }
    return 1;
}

// sub_14033e7e0  name: Script::IsPowerAttackingConditionFunction  // src: EXE (script command table entry 14208bce0 "IsPowerAttacking": its condition function)
// static
char Script::IsPowerAttackingConditionFunction(TESForm* self_14033e7e0, void* ctx__p, void* extra__p, double* result /* src: GUESS (medium) */) {
    SKD_FN(14033e7e0);
    Opaque_14033e7e0_ctx* ctx /* src: GUESS (low) */ = (Opaque_14033e7e0_ctx*)ctx__p;
    Opaque_14033e7e0_extra* extra /* src: GUESS (low) */ = (Opaque_14033e7e0_extra*)extra__p;
    TESObjectREFR* self /* src: GUESS (medium) */ = (TESObjectREFR*)self_14033e7e0;
    Actor* actor = 0;  // src: GUESS (medium)
    *(unsigned long long*)result = 0;
    if (self) {
        // form type byte at 0x1A; 0x3E selects the actor path
        if (self->formType == 0x3e)
            actor = (Actor*)self;
        if (actor) {
            if (actor->IsPowerAttacking()) {  // retail 0x14033e7fa: rcx = cmove actor
                *result = 1.0;
                return 1;
            }
            *result = 0.0;
        }
    }
    return 1;
}

// sub_14033e920  name: Script::ShouldAttackKillConditionFunction  // src: EXE (script command table entry 14208be70 "ShouldAttackKill": its condition function)
// static
char Script::ShouldAttackKillConditionFunction(TESForm* self, Actor* obj2 /* src: GUESS (medium) */, void* ctx__p, double* out /* src: GUESS (high) */) {
    SKD_FN(14033e920);
    Opaque_14033e920_ctx* ctx /* src: GUESS (low) */ = (Opaque_14033e920_ctx*)ctx__p;
    Character* taggedFirst = 0;  // src: GUESS (medium)
    Character* taggedSecond = 0;  // src: GUESS (medium)
    *((unsigned long long*)out) = 0;
    // byte at +0x1A must be 0x3E to count as a valid object
    if (self && self->formType == 0x3e)
        taggedFirst = (Character*)self;
    if (obj2 && obj2->formType == 0x3e)
        taggedSecond = (Character*)obj2;
    if (taggedFirst && taggedSecond && taggedFirst->ShouldAttackKillActor(taggedSecond))
        *((unsigned long long*)out) = 0x3ff0000000000000ULL;
    return 1;
}

// sub_14033eac0  name: Script::GetActivationHeightConditionFunction  // src: EXE (script command table entry 14208bf10 "GetActivationHeight": its condition function)
// static
char Script::GetActivationHeightConditionFunction(TESForm* self_14033eac0, void* arg2__p, void* arg3__p, double* out /* src: GUESS (high) */) {
    SKD_FN(14033eac0);
    Opaque_14033eac0_arg2* arg2 /* src: GUESS (low) */ = (Opaque_14033eac0_arg2*)arg2__p;
    Opaque_14033eac0_arg3* arg3 /* src: GUESS (low) */ = (Opaque_14033eac0_arg3*)arg3__p;
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_14033eac0;
    Actor* target = 0;  // src: GUESS (medium) candidate object whose type byte is 0x3E
    *out = 0.0;
    if (self) {
        if ((char)self->formType == 0x3e)
            target = self;
        if (target && target->currentProcess)
            *out = sub_1406f4560(target->currentProcess);
    }
    return 1;
}

// sub_14033eee0  name: Script::IsFleeingConditionFunction  // src: EXE (script command table entry 142085160 "IsFleeing": its condition function)
// static
char Script::IsFleeingConditionFunction(TESForm* self_14033eee0, long long arg2 /* src: GUESS (low) */, long long arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(14033eee0);
    TESObjectREFR* self = (TESObjectREFR*)self_14033eee0;
    TESObjectREFR* actorRef = 0;  // src: GUESS (medium)
    *(unsigned long long*)outValue = 0;
    if (self) {
        if (self->formType == FormType::kActorCharacter)
            actorRef = self;
        if (actorRef && Actor_IsFleeing((char*)actorRef))
            *(unsigned long long*)outValue = 0x3ff0000000000000ULL;
    }
    unsigned int tlsIndex = (g_tls_index);  // src: GUESS (low)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (low)
    if (tlsBlock->unk600)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_IsFleeingF, *outValue);
    return 1;
}

// sub_14033f1a0  name: Script::GetIsWeaponOutConditionFunction  // src: EXE (script command table entry 142083cc0 "IsWeaponOut": its condition function)
// static
char Script::GetIsWeaponOutConditionFunction(TESForm* self_14033f1a0, void* unusedA2__p, void* unusedA3__p, double* outState /* src: GUESS (medium) */) {
    SKD_FN(14033f1a0);
    Opaque_14033f1a0_unusedA2* unusedA2 /* src: GUESS (low) */ = (Opaque_14033f1a0_unusedA2*)unusedA2__p;
    Opaque_14033f1a0_unusedA3* unusedA3 /* src: GUESS (low) */ = (Opaque_14033f1a0_unusedA3*)unusedA3__p;
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_14033f1a0;
    double logArg;  // src: GUESS (medium)
    Actor* actor = 0;  // src: GUESS (medium)
    TESObjectWEAP* probe;  // src: GUESS (low)
    *((long long*)outState) = 0;
    if (!self)
        goto L12;
    if (self->formType == 0x3e)  // actor form type byte at 0x1A
        actor = self;
    if (!actor || (actor->actorState2.weaponState & 0xe0) < 0x60)
        goto L12;
    if (!actor->GetCurrentWeapon(0)) {
        probe = (TESObjectWEAP*)((void* (*)(char*, char))Actor_GetCurrentWeapon)((char*)actor, 1);
        if (!probe) {
            if ((void*)actor->selectedSpells[1] != probe || (void*)actor->selectedSpells[0] != probe)
                goto L12s;
            logArg = 1.0;
            *((long long*)outState) = 0x3FF0000000000000LL;
            goto L13;
        }
    }
    logArg = 2.0;
    *((long long*)outState) = 0x4000000000000000LL;
    goto L13;
L12s:
    *((long long*)outState) = 0;
L12:
    logArg = 0.0;
    goto L13;
L13:
    if ((*((char**)__readgsqword(0x58) + (g_tls_index)))[0x600])  // TLS block + 0x600 (was indexing slot idx+0x600)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_IsWeaponOutF, logArg);
    return 1;
}

// sub_14033f700  name: Script::IsStaggeredConditionFunction  // src: EXE (script command table entry 14208c5a0 "IsStaggered": its condition function)
// static
char Script::IsStaggeredConditionFunction(TESForm* self, void* unk2__p, void* unk3__p, double* outBits /* src: GUESS (medium) */) {
    SKD_FN(14033f700);
    Opaque_14033f700_unk2* unk2 /* src: GUESS (low) */ = (Opaque_14033f700_unk2*)unk2__p;
    Opaque_14033f700_unk3* unk3 /* src: GUESS (low) */ = (Opaque_14033f700_unk3*)unk3__p;
    TESForm* actor = 0;  // src: GUESS (medium)
    *((unsigned long long*)outBits) = 0;
    if (self && self->formType == FormType::kActorCharacter)
        actor = self;
    double staggerScale = 0.0;  // src: GUESS (low)
    if (actor && (static_cast<Actor*>(actor)->actorState2.weaponState & 0x2000) != 0) {
        staggerScale = 1.0;
        *((unsigned long long*)outBits) = 0x3FF0000000000000ULL;
    }
    // per-thread debug flag decides whether the stagger line is logged
    Struct_140330ad0_tlsData* tlsBlock = (Struct_140330ad0_tlsData*)*(char**)(__readgsqword(0x58) + (unsigned long long)(g_tls_index) * 8);  // src: GUESS (medium)
    if (tlsBlock->unk600)
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("IsStaggered >> %0.2f", staggerScale);
    return 1;
}

// sub_14033f8f0  name: Script::HasBoundWeaponEquippedConditionFunction  // src: EXE (script command table entry 14208c730 "HasBoundWeaponEquipped": its condition function)
// static
char Script::HasBoundWeaponEquippedConditionFunction(TESForm* self_14033f8f0, int isLeftHand /* src: GUESS (medium) (selects sub_1406eb4b0 when nonzero) */, void* a3__p, double* boundOut /* src: GUESS (medium) (stores 0.0/1.0 result) */) {
    SKD_FN(14033f8f0);
    Opaque_14033f8f0_a3* a3 = (Opaque_14033f8f0_a3*)a3__p;
    Actor* self /* src: GUESS (low) (type byte 0x1a == 0x3e checked) */ = (Actor*)self_14033f8f0;
    Actor* form = 0;  // src: GUESS (medium) (set only when ref type check passes)
    *boundOut = 0.0;
    if (self && self->formType == 0x3e)
        form = self;
    if (form) {
        AIProcess* handObj = form->currentProcess;  // src: GUESS (medium) (field at +0xf8 read as hand object)
        if (handObj) {
            Struct_14033f8f0_weapon* weapon;  // src: GUESS (medium) (result of hand lookup)
            if (isLeftHand)
                weapon = (Struct_14033f8f0_weapon*)AIProcess_GetEquippedRightHand((char*)handObj);
            else
                weapon = (Struct_14033f8f0_weapon*)AIProcess_GetEquippedLeftHand((char*)handObj);
            // type 0x29 is the weapon form type; bit 13 at +0x198 is the bound flag
            if (weapon && weapon->unk1A == 0x29 && ((weapon->unk198) >> 13 & 1))
                *boundOut = 1.0;
        }
    }
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (low) (thread-local block)
    if (tls->unk600) {
        // debug log only when the TLS flag is set
        const char* logFormat = str_Not;  // src: GUESS (low) (format string, default)
        if (*boundOut != 0.0)
            logFormat = str_Empty_19;
        const char* handLabel = str_right;  // src: GUESS (low) (hand label)
        if (!isLeftHand)
            handLabel = str_left;
        ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, str_BoundWeaponSEquippedInSHand, logFormat, handLabel);
    }
    return 1;
}

// sub_14033f9d0  name: Script::GetAllowWorldInteractionsConditionFunction  // src: EXE (script command table entry 1420887c0 "GetAllowWorldInteractions": its condition function)
// static
bool Script::GetAllowWorldInteractionsConditionFunction(TESForm* self_14033f9d0, void* arg2 /* src: GUESS (low) */, void* arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(14033f9d0);
    TESObjectREFR* self = (TESObjectREFR*)self_14033f9d0;
    (void)arg2;
    (void)arg3;
    double val = 1.0;  // src: GUESS (medium) condition result, 0.0 or 1.0
    *outValue = 1.0;
    if (self) {
        TESObjectREFR* actor = nullptr;  // src: GUESS (medium) self narrowed to actor
        if (self->formType == FormType::kActorCharacter)
            actor = self;
        if (actor) {
            if (Actor_ShouldSkipFallOutBehavior((long long)actor, 9))
                val = 0.0;
            else
                val = 1.0;
            *outValue = val;
        }
    }
    if (tls_flag_600) {
        ((ConsoleLog*)g_pConsoleLog)->PrintLine(str_AllowWorldInteractionsF, val);
    }
    return true;
}

// sub_1403508d0  name: Script::SetAngleBase  // src: LE_MAP (?SetAngleBase@Script@@SAXPAVTESObjectREFR@@DM@Z, matched within its source file (tools: small pool), confidence: medium: score 15.4, gap 3.0)
// static
void Script::SetAngleBase(TESObjectREFR* self, char axis /* src: GUESS (high) */, float val /* src: GUESS (medium) */) {
    SKD_FN(1403508d0);
    if (self == 0) return;
    float pos[3];  // src: GUESS (medium) (rotation vector, copied from the object)
    pos[0] = self->data.location.x;
    pos[1] = self->data.location.y;
    pos[2] = self->data.location.z;
    switch (axis) {
    case 'X': pos[0] = val; break;
    case 'Y': pos[1] = val; break;
    case 'Z': pos[2] = val; break;
    }
    TESObjectREFR_SetLocationOnReference(self, pos);
    Opaque_1403508d0_actor* actor = (Opaque_1403508d0_actor*)RTDynamicCast_a97da(self, 0, desc_1420de278, desc_1420df628, 0);  // src: GUESS (medium) (dynamic cast result)
    if (actor != 0) {
        Struct_1403508d0_controller* controller = (Struct_1403508d0_controller*)((void* (*)(void* actor))Actor_GetCharController)(actor);  // src: GUESS (medium) (actor's controller)
        if (controller != 0 && hkpCharacterContext_getState(&controller->unk1E0) != 4) {
            struct {
                float x, y, z;
                int w;
            } scaled;  // src: GUESS (low) (scaled copy sent to controller)
            float scale = kFloat_0p0142875;  // src: GUESS (low) (scale factor)
            scaled.x = pos[0] * scale;
            scaled.z = pos[2] * scale;
            scaled.y = pos[1] * scale;
            scaled.w = 0;
            ((void (*)(void*, void*, bool, int))((void**)controller->unk00)[0x18 / 8])(controller, &scaled, true, 0);
        }
    }
    // vtbl slot 0x380/8 = 0x070: Get3D2
    NiAVObject* node3D = self->Get3D2();  // src: GUESS (medium)
    if (node3D != 0) {
        node3D->local.translate.x = pos[0];
        node3D->local.translate.y = pos[1];
        node3D->local.translate.z = pos[2];
        bhkNiCollisionObject_ResetSim(node3D, true);
        Opaque_1403508d0_zero* zero = 0;  // src: GUESS (low) (out-pointer passed to the refresh call)
        NiAVObject_Update(node3D, &zero);
    }
}
