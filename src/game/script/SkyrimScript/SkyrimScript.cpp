// SkyrimScript: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript.h
#include "types/SkyrimScript.h"
#include "types/TESForm.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <intrin.h>
#include "game_memory.h"
#include "crt_static_once.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/_nested.h"
#include "types/BSStorage.h"
#include "types/BSMemStorage.h"
#include "types/StoryEventPayload.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "papyrus_natives.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "types/BGSMessage.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <string.h>
#include <stddef.h>
#include <new>
#include "types/EffectSetting.h"
#include "skd_ints.h"
#include "types/TESLevCharacter.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/TESLevSpell.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/Struct_140ec2310.h"
#include "types/Struct_140a5e330.h"
#include "types/TESAmmo.h"
#include "types/SkyrimScript__QuestCallbackMgr.h"
#include "types/Struct_140a65420.h"
#include "types/NativeFunction0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a1a0f0_unk30: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140a1a0f0_unk30 {
    unsigned char _pad_0[0x8];
    unsigned long long firstParamType;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long secondParamType;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long thirdParamType;           // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned long long unk38;           // 38
    unsigned char _pad_40[0x8];
    unsigned long long unk48;           // 48
    unsigned char _pad_50[0x8];
    unsigned long long unk58;           // 58
    unsigned char _pad_60[0x8];
    unsigned long long unk68;           // 68
    unsigned char _pad_70[0x8];
    unsigned long long unk78;           // 78
    unsigned char _pad_80[0x8];
    unsigned long long unk88;           // 88
};
}

namespace {
// Struct_140a1a0f0_unk30_2: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140a1a0f0_unk30_2 {
    unsigned char _pad_0[0x8];
    unsigned long long firstParamType;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long secondParamType;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long thirdParamType;           // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned long long unk38;           // 38
};
}

namespace {
// Struct_140a65770_unk30: the fields this code uses; src: SHAPE (16 accesses, class not known)
struct Struct_140a65770_unk30 {
    unsigned char _pad_0[0x8];
    long long firstParamType;                    // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    long long secondParamType;                    // 18  src: GUESS (medium)
};
}
struct BSScript__IVirtualMachine;
struct Opaque_1409cf6e0_ctx;
// Opaque_1409cf6e0_x: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409cf6e0_x;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void _Init_thread_header(int*);
extern "C" void _Init_thread_footer(int*);
extern "C" int  DAT_1432591a0;
extern "C" char DAT_143259198[];
extern "C" char str_1417e3be0[];
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void dtor_1417ada00();
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" long long SkyrimScript_LogObjectError(const char*, const char*, BSScript__IVirtualMachine*, unsigned int, unsigned int);  // 1409d55a0
// 1409d55a0
namespace {
struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) { saved = core1_tlsAllocTag; core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
struct Name {
    void* p;
    ~Name() { BSFixedString_Release(this); }
};
struct VObj { void** vt; };
}
extern "C" clib::BSFixedString DAT_1432591a8;
extern "C" int DAT_1432591b0;
extern "C" void dtor_1417ad9f0();
// 1409d55a0
static __forceinline const clib::BSFixedString* NoneName() {
    InitStaticOnce(&SkyrimScript_LogAliasError_guard, [] {
        BSFixedString_ctor_b0f90(&g_strNone_3, "None");
        crt_atexit(dtor_1417ad9f0);
    });
    return &g_strNone_3;
}
extern "C" unsigned int BGSNumericIDIndex_func(void* p);  // 140632cc0
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" unsigned BGSStoryEventManager_FindEntryIndex(char** p, unsigned idx, int key);  // 140533280
extern "C" void* StoryEventArguments_ctor(void* self, StoryEventPayload* a2, void** a3, char* a4, char* a5, char* a6, char* a7);  // 1409d26f0
extern "C" void* BGSStoryEventArgs_ctor_d2800(void* self, StoryEventPayload* eventData, void** a3, char* keyA, char* keyB, char* keyC, char* keyD);  // 1409d2800
extern "C" void BSScript_IFunctionArguments_dtor(void** a);  // 141496cd0
extern "C" void BSFixedString_Release_On_ada40();  // 1417ada40
extern "C" void BSFixedString_Release_On_ada50();  // 1417ada50
extern "C" void BSFixedString_Release_On_ada60();  // 1417ada60
extern "C" void BSFixedString_Release_On_ada70();  // 1417ada70
extern "C" void BSFixedString_Release_On_ada80();  // 1417ada80
extern "C" void BSFixedString_Release_On_ada90();  // 1417ada90
extern "C" void BSFixedString_Release_On_adaa0();  // 1417adaa0
extern "C" void BSFixedString_Release_On_adab0();  // 1417adab0
extern "C" void BSFixedString_Release_On_adac0();  // 1417adac0
extern "C" void BSFixedString_Release_On_adad0();  // 1417adad0
extern "C" void BSFixedString_Release_On_adae0();  // 1417adae0
extern "C" void BSFixedString_Release_On_adaf0();  // 1417adaf0
extern "C" void BSFixedString_Release_On_adb00();  // 1417adb00
extern "C" void BSFixedString_Release_On_adb10();  // 1417adb10
extern "C" void BSFixedString_Release_On_adb20();  // 1417adb20
extern "C" void BSFixedString_Release_On_adb30();  // 1417adb30
extern "C" void BSFixedString_Release_On_adb40();  // 1417adb40
extern "C" void BSFixedString_Release_On_adb50();  // 1417adb50
extern "C" void BSFixedString_Release_On_adb60();  // 1417adb60
extern "C" void BSFixedString_Release_On_adb70();  // 1417adb70
extern "C" void BSFixedString_Release_On_adb80();  // 1417adb80
extern "C" void BSFixedString_Release_On_adb90();  // 1417adb90
extern "C" void BSFixedString_Release_On_adba0();  // 1417adba0
extern "C" void BSFixedString_Release_On_adbb0();  // 1417adbb0
extern "C" void BSFixedString_Release_On_adbc0();  // 1417adbc0
extern "C" void BSFixedString_Release_On_adbd0();  // 1417adbd0
extern "C" void BSFixedString_Release_On_adbe0();  // 1417adbe0
extern "C" void BSFixedString_Release_On_adbf0();  // 1417adbf0
extern "C" void BSFixedString_Release_On_adc00();  // 1417adc00
extern "C" void BSFixedString_Release_On_adc10();  // 1417adc10
extern "C" unsigned int DAT_1420b3a60;
extern "C" unsigned int DAT_1420b3a64;
extern "C" unsigned int DAT_1420b3a68;
extern "C" unsigned int DAT_1420b3a6c;
extern "C" unsigned int DAT_1420b3a70;
extern "C" unsigned int DAT_1420b3a74;
extern "C" unsigned int DAT_1420b3a78;
extern "C" unsigned int DAT_1420b3a7c;
extern "C" unsigned int DAT_1420b3a80;
extern "C" unsigned int DAT_1420b3a84;
extern "C" unsigned int DAT_1420b3a88;
extern "C" unsigned int DAT_1420b3a8c;
extern "C" unsigned int DAT_1420b3a90;
extern "C" unsigned int DAT_1420b3a94;
extern "C" unsigned int DAT_1420b3a98;
extern "C" unsigned int DAT_1420b3a9c;
extern "C" unsigned int DAT_1420b3aa0;
extern "C" unsigned int DAT_1420b3aa4;
extern "C" unsigned int DAT_1420b3aa8;
extern "C" unsigned int DAT_1420b3aac;
extern "C" unsigned int DAT_1420b3ab0;
extern "C" unsigned int DAT_1420b3ab4;
extern "C" unsigned int DAT_1420b3ab8;
extern "C" unsigned int DAT_1420b3abc;
extern "C" unsigned int DAT_1420b3ac0;
extern "C" unsigned int DAT_1420b3ac4;
extern "C" unsigned int DAT_1420b3ac8;
extern "C" unsigned int DAT_1420b3acc;
extern "C" unsigned int DAT_1420b3ad0;
extern "C" unsigned int DAT_1420b3ad4;
extern "C" char* DAT_1432591b8;
extern "C" int DAT_1432591c0;
extern "C" char* DAT_1432591c8;
extern "C" int DAT_1432591d0;
extern "C" char* DAT_1432591d8;
extern "C" int DAT_1432591e0;
extern "C" char* DAT_1432591e8;
extern "C" int DAT_1432591f0;
extern "C" char* DAT_1432591f8;
extern "C" int DAT_143259200;
extern "C" char* DAT_143259208;
extern "C" int DAT_143259210;
extern "C" char* DAT_143259218;
extern "C" int DAT_143259220;
extern "C" char* DAT_143259228;
extern "C" int DAT_143259230;
extern "C" char* DAT_143259238;
extern "C" int DAT_143259240;
extern "C" char* DAT_143259248;
extern "C" int DAT_143259250;
extern "C" char* DAT_143259258;
extern "C" int DAT_143259260;
extern "C" char* DAT_143259268;
extern "C" int DAT_143259270;
extern "C" char* DAT_143259278;
extern "C" int DAT_143259280;
extern "C" char* DAT_143259288;
extern "C" int DAT_143259290;
extern "C" char* DAT_143259298;
extern "C" int DAT_1432592a0;
extern "C" char* DAT_1432592a8;
extern "C" int DAT_1432592b0;
extern "C" char* DAT_1432592b8;
extern "C" int DAT_1432592c0;
extern "C" char* DAT_1432592c8;
extern "C" int DAT_1432592d0;
extern "C" char* DAT_1432592d8;
extern "C" int DAT_1432592e0;
extern "C" char* DAT_1432592e8;
extern "C" int DAT_1432592f0;
extern "C" char* DAT_1432592f8;
extern "C" int DAT_143259300;
extern "C" char* DAT_143259308;
extern "C" int DAT_143259310;
extern "C" char* DAT_143259318;
extern "C" int DAT_143259320;
extern "C" char* DAT_143259328;
extern "C" int DAT_143259330;
extern "C" char* DAT_143259338;
extern "C" int DAT_143259340;
extern "C" char* DAT_143259348;
extern "C" int DAT_143259350;
extern "C" char* DAT_143259358;
extern "C" int DAT_143259360;
extern "C" char* DAT_143259368;
extern "C" int DAT_143259370;
extern "C" char* DAT_143259378;
extern "C" int DAT_143259380;
extern "C" char* DAT_143259388;
extern "C" int DAT_143259390;
extern "C" char vtbl_14198d730[];
extern "C" char vtbl_14198d748[];
extern "C" char vtbl_14198d760[];
extern "C" char vtbl_14198d778[];
extern "C" char vtbl_14198d790[];
extern "C" char vtbl_14198d7a8[];
extern "C" char vtbl_14198d7c0[];
extern "C" char vtbl_14198d7d8[];
extern "C" char vtbl_14198d7f0[];
extern "C" char vtbl_14198d808[];
extern "C" char vtbl_14198d820[];
extern "C" char vtbl_14198d838[];
extern "C" char vtbl_14198d850[];
extern "C" char vtbl_14198d868[];
extern "C" char vtbl_14198d880[];
extern "C" char vtbl_14198d898[];
extern "C" char vtbl_14198d8b0[];
extern "C" char vtbl_14198d8c8[];
extern "C" char vtbl_14198d8e0[];
extern "C" char vtbl_14198d8f8[];
extern "C" char vtbl_14198d910[];
extern "C" char vtbl_14198d928[];
extern "C" char DAT_1418e5f80[];
extern "C" char DAT_1418e5f84[];
extern "C" char DAT_1418e5f90[];
extern "C" char DAT_1418e5f94[];
extern "C" char DAT_141b54568[];
namespace {

typedef void* (*Fn2800)(void*, char*, void*, char*, char*, char*, char*, void*, void*);
typedef void* (*Fn26f0)(void*, void*, void*, char*, char*, char*, char*, void*, void*);
typedef void (*VFunc120)(void*, void*, void*, void*);

static __forceinline unsigned get_conv(char* storyEvent /* src: GUESS (medium) */, int key) {
    unsigned idx = ((StoryEventPayload*)storyEvent)->eventId;
    char** p = (char**)BGSStoryEventManager_func();
    return BGSStoryEventManager_FindEntryIndex(p, idx, key);
}

struct StoryArgsSmall {
    void* vftable;
    unsigned c0;
    unsigned c1;
    unsigned c2;
    unsigned pad;
    void* ev;
    void* vm;
    unsigned count;
    unsigned pad2;
    ~StoryArgsSmall() { BSScript_IFunctionArguments_dtor(&vftable); }
};

struct StoryArgsLarge {
    void* vftable;
    unsigned c0;
    unsigned c1;
    unsigned c2;
    unsigned c3;
    unsigned c4;
    unsigned c5;
    void* ev;
    void* vm;
    unsigned count;
    unsigned pad2;
    ~StoryArgsLarge() { BSScript_IFunctionArguments_dtor(&vftable); }
};

// args built by sub_1409d2800 / sub_1409d26f0: 4 convs at +0x8..0x18, ev +0x20, vm +0x28, count +0x30
struct StoryArgsMid {
    void* vftable;
    unsigned c[4];
    char pad[8];
    void* ev;
    void* vm;
    unsigned count;
    unsigned pad2;
    ~StoryArgsMid() { BSScript_IFunctionArguments_dtor(&vftable); }
};
static_assert(sizeof(StoryArgsMid) == 0x38, "retail size");

}
namespace {
// Struct_1409d1a40_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d1a40_target {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x6];           // 1A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409d1a40_target) == 0x20, "Struct_1409d1a40_target layout");
}
extern "C" void* DAT_1431df300;
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
using namespace papyrus;
extern "C" FunctionConstructor  // of the function classes
    BSScript_NativeFunction0_Actor_int_ctor, BSScript_NativeFunction0_Actor_unsigned_int_ctor, BSScript_NativeFunction0_Actor_float_ctor, BSScript_NF_util_NativeFunction_ctor, BSScript_NativeFunction0_Actor_void_ctor, BSScript_NativeFunction0_Actor_bool_ctor, NativeFunction1_ctor_0b540,
    BSScript_NativeFunction1_Actor_void_unsigned_int_ctor, BSScript_NF_util_NativeFunction1_ctor_0b670, NativeFunction1_Actor_void_BGSPerk_ctor, NativeFunction1_ctor_0b7d0, BSScript_NF_util_NativeFunction1_ctor_0b880, BSScript_NF_util_NativeFunction1_Actor_void_TESShout_ctor, BSScript_NativeFunction1_Actor_void_bool_ctor,
    BSScript_NF_util_NativeFunction1_ctor_0ba70, BSScript_NF_util_NativeFunction1_ctor_0bb30, NativeFunction1_Actor_bool_SpellItem_ctor, NativeFunction1_ctor_0bd30, BSScript_NF_util_NativeFunction1_ctor_0bdf0, BSScript_NativeFunction2_ctor_0beb0, sub_140a0bf60,
    BSScript_NF_util_NativeFunction2_Actor_void_TESFaction_int_ctor, BSScript_NativeFunction3_ctor;
extern "C" char  // vtables of the function classes
    vtbl_141996128[], vtbl_1419962a8[], vtbl_141996668[], vtbl_141996ae8[], vtbl_141996c68[], vtbl_141996d28[],
    vtbl_141996de8[], vtbl_141996ea8[], vtbl_141996f68[], vtbl_141997028[], vtbl_1419970e8[], vtbl_1419971a8[],
    vtbl_141997268[], vtbl_1419973e8[], vtbl_1419974a8[], vtbl_141997628[], vtbl_1419976e8[], vtbl_1419977a8[],
    vtbl_141997928[], vtbl_1419979e8[], vtbl_141997b68[], vtbl_141997ce8[], vtbl_141997da8[], vtbl_141997fe8[],
    vtbl_1419980a8[], vtbl_141998168[], vtbl_141998228[], vtbl_1419982e8[], vtbl_1419983a8[], vtbl_141998528[],
    vtbl_1419985e8[], vtbl_141998768[], vtbl_141998828[], vtbl_1419989a8[], vtbl_141998a68[], vtbl_141998b28[],
    vtbl_141998be8[], vtbl_141998ca8[], vtbl_141998d68[], vtbl_141998e28[], vtbl_141998ee8[];
extern "C" Handler
    Papyrus_Actor_AddPerk, Papyrus_Actor_AddShout, Papyrus_Actor_AddSpell, Papyrus_Actor_AllowBleedoutDialogue, Papyrus_Actor_AllowPCDialogue, Papyrus_Actor_AttachAshPile, sub_140a0d460,
    Papyrus_Actor_ClearArrested, Papyrus_Actor_ClearExpressionOverride, sub_1409ffeb0, sub_140a0d470, Papyrus_Actor_ClearLookAt, Papyrus_Actor_DamageActorValue, sub_140a0d480,
    sub_140a0d490, Papyrus_Actor_DispelSpell, sub_140a0d4a0, sub_140a0d4b0, Papyrus_Actor_EndDeferredKill, Papyrus_Actor_EquipItem, Papyrus_Actor_EquipShout,
    Papyrus_Actor_EquipSpell, sub_140a003e0, Papyrus_Actor_ForceActorValue, Papyrus_Actor_GetActorValue, Papyrus_Actor_GetActorValueMax, Papyrus_Actor_GetActorValuePercentage, Papyrus_Actor_GetBaseActorValue,
    sub_140a0d4c0, sub_140a0d4d0, sub_140a00710, Papyrus_Actor_GetCombatTarget, Papyrus_Actor_GetCurrentPackage, Papyrus_Actor_GetDialogueTarget, Papyrus_Actor_GetEquippedArmorInSlot,
    sub_140a0d4f0, Papyrus_Actor_GetEquippedSpell, sub_140a0d500, sub_140a0d4e0, Papyrus_Actor_GetEquippedItemType, SkyrimScript_mem_Actor_GetFactionRank, Papyrus_Actor_GetFactionReaction,
    sub_140a0d510, sub_140a0d520, Papyrus_Actor_GetHighestRelationshipRank, Papyrus_Actor_GetKiller, Papyrus_Actor_GetForcedLandingMarker, Papyrus_Actor_GetLevel, sub_140a00bb0,
    sub_140a0d550, Papyrus_Actor_GetLowestRelationshipRank, sub_140a0d560, Papyrus_Actor_GetPlayerControls, sub_140a0d570, Papyrus_Actor_GetRelationshipRank, Papyrus_Actor_GetSitState,
    Papyrus_Actor_GetSleepState, sub_140a0d580, sub_140a00c50, Papyrus_Actor_HasAssociation, Papyrus_Actor_HasFamilyRelationship, Papyrus_Actor_HasLOS, Papyrus_Actor_HasMagicEffect,
    Papyrus_Actor_HasMagicEffectWithKeyword, Papyrus_Actor_HasParentRelationship, Papyrus_Actor_HasPerk, Papyrus_Actor_HasSpell, Papyrus_Actor_IsAlarmed, sub_140a0d590, sub_140a00e60,
    Papyrus_Actor_IsArrested, sub_140a0d5a0, Papyrus_Actor_IsBeingRidden, Papyrus_Actor_IsBleedingOut, sub_140a0d630, sub_140a0d640, Papyrus_Actor_IsCommandedActor,
    Papyrus_Actor_IsDead, Papyrus_Actor_IsDetectedBy, sub_140a0d660, Papyrus_Actor_IsEquipped, sub_140a0d670, Papyrus_Actor_IsFlying, sub_140a0d6a0,
    sub_140a0d6b0, sub_140a0d6c0, sub_140a0d6d0, Papyrus_Actor_IsInFaction, sub_140a0d6f0, sub_140a0d700, sub_140a0d710,
    sub_140a0d720, Papyrus_Actor_IsPlayersLastRiddenHorse, sub_140a0d730, sub_140a0d740, Papyrus_Actor_IsSneaking, Papyrus_Actor_IsSprinting, sub_140a0d7d0,
    Papyrus_Actor_IsUnconscious, sub_140a0d800, Papyrus_Actor_KeepOffsetFromActor, Papyrus_Actor_KillSilent, Papyrus_Actor_Kill, Papyrus_Actor_ModActorValue, Papyrus_Actor_ModFactionRank,
    Papyrus_Actor_MoveToPackageLocation, sub_140a017c0, Papyrus_Actor_PathToReference, Papyrus_Actor_PlayIdle, Papyrus_Actor_PlayIdleWithTarget, Papyrus_Actor_PlaySubGraphAnimation, sub_140a0d820,
    Papyrus_Actor_RemoveFromAllFactions, Papyrus_Actor_RemovePerk, sub_140a0d830, Papyrus_Actor_RemoveSpell, sub_140a0d840, Papyrus_Actor_Resurrect, Papyrus_Actor_RestoreActorValue,
    Papyrus_Actor_SendAssaultAlarm, SkyrimVM_QueueOnLycanthropyStateChangedEvent_On, Papyrus_Actor_SendTrespassAlarm, SkyrimVM_DispatchVampirismStateChanged_On, Papyrus_Actor_SetActorValue, sub_140a0d850, Papyrus_Actor_SetAllowFlying,
    Papyrus_Actor_SetAllowFlyingEx, Papyrus_Actor_SetAlpha, Papyrus_Actor_SetAttackActorOnSight, Papyrus_Actor_SetBribed, sub_140a0d880, Papyrus_Actor_SetCriticalStage, sub_140a0d890,
    Papyrus_Actor_SetDontMove, Papyrus_Actor_SetExpressionOverride, Papyrus_Actor_SetEyeTexture, Papyrus_Actor_SetFactionRank, Papyrus_Actor_SetGhost, sub_140a025b0, Papyrus_Actor_SetForcedLandingMarker,
    Papyrus_Actor_SetIntimidated, Papyrus_Actor_SetLookAt, Papyrus_Actor_SetNoBleedoutRecovery, Papyrus_Actor_SetNotShowOnStealthMeter, Papyrus_Actor_SetOutfit, Papyrus_Actor_SetPlayerControls, Papyrus_Actor_SetPlayerResistingArrest,
    Papyrus_Actor_SetPlayerTeammate, Papyrus_Actor_SetRace, Papyrus_Actor_SetRelationshipRank, Papyrus_Actor_SetRestrained, Papyrus_Actor_SetSubGraphFloatVariable, Papyrus_Actor_SetUnconscious, Papyrus_Actor_SetVehicle,
    Papyrus_Actor_SetVoiceRecoveryTime, sub_140a02dd0, Papyrus_Actor_ShowGiftMenu, Papyrus_Actor_StartCannibal, Papyrus_Actor_StartCombat, Papyrus_Actor_StartDeferredKill, Papyrus_Actor_StartVampireFeed,
    Papyrus_Actor_StopCombat, Papyrus_Actor_StopCombatAlarm, sub_140a03520, ActorEquipManager_UnequipAll_On, Papyrus_Actor_UnequipItem, Papyrus_Actor_UnequipItemSlot, Papyrus_Actor_UnequipShout,
    Papyrus_Actor_UnequipSpell, Papyrus_Actor_UnlockOwnedDoorsInCell, sub_140a0d910, Papyrus_Actor_WornHasKeyword, Papyrus_Actor_StartSneaking, Papyrus_Actor_DrawWeapon;
namespace {
// The function classes, named by result and parameters; src: EXE (RTTI)
constexpr Signature fnVoid_Perk = Function(NativeFunction1_Actor_void_BGSPerk_ctor);
constexpr Signature fnBool_Shout = Function(BSScript_NF_util_NativeFunction1_ctor_0bdf0);
constexpr Signature fnBool_Spell_Bool = Function(vtbl_141996128, kBool, kSpell, kBool);
constexpr Signature fnVoid_Bool = Function(BSScript_NativeFunction1_Actor_void_bool_ctor);
constexpr Signature fnVoid_Form = Function(vtbl_1419962a8, kNone, kForm);
constexpr Signature fnBool = Function(BSScript_NativeFunction0_Actor_bool_ctor);
constexpr Signature fnVoid = Function(BSScript_NativeFunction0_Actor_void_ctor);
constexpr Signature fnVoid_String_Float = Function(BSScript_NativeFunction2_ctor_0beb0);
constexpr Signature fnBool_Spell = Function(NativeFunction1_Actor_bool_SpellItem_ctor);
constexpr Signature fnVoid_Spell_Reference = Function(vtbl_141996668, kNone, kSpell, kReference);
constexpr Signature fnVoid_Form_Bool_Bool = Function(BSScript_NativeFunction3_ctor);
constexpr Signature fnVoid_Shout = Function(BSScript_NF_util_NativeFunction1_Actor_void_TESShout_ctor);
constexpr Signature fnVoid_Spell_UInt = Function(sub_140a0bf60);
constexpr Signature fnFloat_String = Function(NativeFunction1_ctor_0b540);
constexpr Signature fnUInt = Function(BSScript_NativeFunction0_Actor_unsigned_int_ctor);
constexpr Signature fnFaction = Function(vtbl_141996ae8, kFaction);
constexpr Signature fnActor = Function(BSScript_NF_util_NativeFunction_ctor);
constexpr Signature fnPackage = Function(vtbl_141996c68, kPackage);
constexpr Signature fnArmor_UInt = Function(vtbl_141996d28, kArmor, kUInt);
constexpr Signature fnShout = Function(vtbl_141996de8, kShout);
constexpr Signature fnSpell_UInt = Function(vtbl_141996ea8, kSpell, kUInt);
constexpr Signature fnWeapon_Bool = Function(vtbl_141996f68, kWeapon, kBool);
constexpr Signature fnArmor = Function(vtbl_141997028, kArmor);
constexpr Signature fnInt_UInt = Function(vtbl_1419970e8, kInt, kUInt);
constexpr Signature fnInt_Faction = Function(vtbl_1419971a8, kInt, kFaction);
constexpr Signature fnUInt_Actor = Function(vtbl_141997268, kUInt, kActor);
constexpr Signature fnInt = Function(BSScript_NativeFunction0_Actor_int_ctor);
constexpr Signature fnReference = Function(vtbl_1419973e8, kReference);
constexpr Signature fnActorBase = Function(vtbl_1419974a8, kActorBase);
constexpr Signature fnFloat = Function(BSScript_NativeFunction0_Actor_float_ctor);
constexpr Signature fnRace = Function(vtbl_141997628, kRace);
constexpr Signature fnInt_Actor = Function(vtbl_1419976e8, kInt, kActor);
constexpr Signature fnBool_AssociationType_Actor = Function(vtbl_1419977a8, kBool, kAssociationType, kActor);
constexpr Signature fnBool_Actor = Function(BSScript_NF_util_NativeFunction1_ctor_0ba70);
constexpr Signature fnBool_Reference = Function(vtbl_141997928, kBool, kReference);
constexpr Signature fnBool_MagicEffect = Function(vtbl_1419979e8, kBool, kMagicEffect);
constexpr Signature fnBool_Keyword = Function(BSScript_NF_util_NativeFunction1_ctor_0bb30);
constexpr Signature fnBool_Perk = Function(vtbl_141997b68, kBool, kPerk);
constexpr Signature fnBool_Form = Function(NativeFunction1_ctor_0bd30);
constexpr Signature fnBool_Faction = Function(vtbl_141997ce8, kBool, kFaction);
constexpr Signature fnVoid_Actor_Float8 =
    Function(vtbl_141997da8, kNone, kActor, kFloat, kFloat, kFloat, kFloat, kFloat, kFloat, kFloat, kFloat);
constexpr Signature fnVoid_Actor = Function(BSScript_NF_util_NativeFunction1_ctor_0b670);
constexpr Signature fnVoid_Faction_Int = Function(BSScript_NF_util_NativeFunction2_Actor_void_TESFaction_int_ctor);
constexpr Signature latentVoid = Latent(Function(BSScript_NativeFunction0_Actor_bool_ctor), vtbl_141997fe8, kNone);
constexpr Signature latentBool_Reference_Float =
    Latent(Function(vtbl_1419980a8, kBool, kReference, kFloat), vtbl_141998168, kBool);
constexpr Signature fnBool_Idle = Function(vtbl_141998228, kBool, kIdle);
constexpr Signature fnBool_Idle_Reference = Function(vtbl_1419982e8, kBool, kIdle, kReference);
constexpr Signature fnVoid_String = Function(vtbl_1419983a8, kNone, kString);
constexpr Signature fnVoid_Faction = Function(NativeFunction1_ctor_0b7d0);
constexpr Signature fnVoid_Bool_Bool_Bool = Function(vtbl_141998528, kNone, kBool, kBool, kBool);
constexpr Signature fnVoid_Float_Bool = Function(vtbl_1419985e8, kNone, kFloat, kBool);
constexpr Signature fnVoid_UInt = Function(BSScript_NativeFunction1_Actor_void_unsigned_int_ctor);
constexpr Signature fnVoid_UInt_UInt = Function(vtbl_141998768, kNone, kUInt, kUInt);
constexpr Signature fnVoid_TextureSet = Function(vtbl_141998828, kNone, kTextureSet);
constexpr Signature fnVoid_Reference = Function(BSScript_NF_util_NativeFunction1_ctor_0b880);
constexpr Signature fnVoid_Reference_Bool = Function(vtbl_1419989a8, kNone, kReference, kBool);
constexpr Signature fnVoid_Outfit_Bool = Function(vtbl_141998a68, kNone, kOutfit, kBool);
constexpr Signature fnVoid_Bool_Bool = Function(vtbl_141998b28, kNone, kBool, kBool);
constexpr Signature fnVoid_Race = Function(vtbl_141998be8, kNone, kRace);
constexpr Signature fnVoid_Actor_Int = Function(vtbl_141998ca8, kNone, kActor, kInt);
constexpr Signature fnVoid_Float = Function(vtbl_141998d68, kNone, kFloat);
constexpr Signature latentInt_Bool_FormList_Bool_Bool =
    Latent(Function(vtbl_141998e28, kBool, kBool, kFormList, kBool, kBool), vtbl_141998ee8, kInt);

constexpr Native kNatives[] = {
    {"AddPerk", Papyrus_Actor_AddPerk, fnVoid_Perk},
    {"AddShout", Papyrus_Actor_AddShout, fnBool_Shout},
    {"AddSpell", Papyrus_Actor_AddSpell, fnBool_Spell_Bool},
    {"AllowBleedoutDialogue", Papyrus_Actor_AllowBleedoutDialogue, fnVoid_Bool},
    {"AllowPCDialogue", Papyrus_Actor_AllowPCDialogue, fnVoid_Bool},
    {"AttachAshPile", Papyrus_Actor_AttachAshPile, fnVoid_Form},
    {"CanFlyHere", sub_140a0d460, fnBool},
    {"ClearArrested", Papyrus_Actor_ClearArrested, fnVoid},
    {"ClearExpressionOverride", Papyrus_Actor_ClearExpressionOverride, fnVoid},
    {"ClearExtraArrows", sub_1409ffeb0, fnVoid},
    {"ClearKeepOffsetFromActor", sub_140a0d470, fnVoid},
    {"ClearLookAt", Papyrus_Actor_ClearLookAt, fnVoid},
    {"DamageActorValue", Papyrus_Actor_DamageActorValue, fnVoid_String_Float},
    {"Dismount", sub_140a0d480, fnBool},
    {"DispelAllSpells", sub_140a0d490, fnVoid},
    {"DispelSpell", Papyrus_Actor_DispelSpell, fnBool_Spell},
    {"DoCombatSpellApply", sub_140a0d4a0, fnVoid_Spell_Reference},
    {"EnableAI", sub_140a0d4b0, fnVoid_Bool},
    {"EndDeferredKill", Papyrus_Actor_EndDeferredKill, fnVoid},
    {"EquipItem", Papyrus_Actor_EquipItem, fnVoid_Form_Bool_Bool},
    {"EquipShout", Papyrus_Actor_EquipShout, fnVoid_Shout},
    {"EquipSpell", Papyrus_Actor_EquipSpell, fnVoid_Spell_UInt},
    {"EvaluatePackage", sub_140a003e0, fnVoid},
    {"ForceActorValue", Papyrus_Actor_ForceActorValue, fnVoid_String_Float},
    {"GetActorValue", Papyrus_Actor_GetActorValue, fnFloat_String},
    {"GetActorValueMax", Papyrus_Actor_GetActorValueMax, fnFloat_String},
    {"GetActorValuePercentage", Papyrus_Actor_GetActorValuePercentage, fnFloat_String},
    {"GetBaseActorValue", Papyrus_Actor_GetBaseActorValue, fnFloat_String},
    {"GetBribeAmount", sub_140a0d4c0, fnUInt},
    {"GetCrimeFaction", sub_140a0d4d0, fnFaction},
    {"GetCombatState", sub_140a00710, fnUInt},
    {"GetCombatTarget", Papyrus_Actor_GetCombatTarget, fnActor},
    {"GetCurrentPackage", Papyrus_Actor_GetCurrentPackage, fnPackage},
    {"GetDialogueTarget", Papyrus_Actor_GetDialogueTarget, fnActor},
    {"GetEquippedArmorInSlot", Papyrus_Actor_GetEquippedArmorInSlot, fnArmor_UInt},
    {"GetEquippedShout", sub_140a0d4f0, fnShout},
    {"GetEquippedSpell", Papyrus_Actor_GetEquippedSpell, fnSpell_UInt},
    {"GetEquippedWeapon", sub_140a0d500, fnWeapon_Bool},
    {"GetEquippedShield", sub_140a0d4e0, fnArmor},
    {"GetEquippedItemType", Papyrus_Actor_GetEquippedItemType, fnInt_UInt},
    {"GetFactionRank", SkyrimScript_mem_Actor_GetFactionRank, fnInt_Faction},
    {"GetFactionReaction", Papyrus_Actor_GetFactionReaction, fnUInt_Actor},
    {"GetFlyingState", sub_140a0d510, fnUInt},
    {"GetGoldAmount", sub_140a0d520, fnInt},
    {"GetHighestRelationshipRank", Papyrus_Actor_GetHighestRelationshipRank, fnInt},
    {"GetKiller", Papyrus_Actor_GetKiller, fnActor},
    {"GetForcedLandingMarker", Papyrus_Actor_GetForcedLandingMarker, fnReference},
    {"GetLevel", Papyrus_Actor_GetLevel, fnUInt},
    {"GetLeveledActorBase", sub_140a00bb0, fnActorBase},
    {"GetLightLevel", sub_140a0d550, fnFloat},
    {"GetLowestRelationshipRank", Papyrus_Actor_GetLowestRelationshipRank, fnInt},
    {"GetNoBleedoutRecovery", sub_140a0d560, fnBool},
    {"GetPlayerControls", Papyrus_Actor_GetPlayerControls, fnBool},
    {"GetRace", sub_140a0d570, fnRace},
    {"GetRelationshipRank", Papyrus_Actor_GetRelationshipRank, fnInt_Actor},
    {"GetSitState", Papyrus_Actor_GetSitState, fnUInt},
    {"GetSleepState", Papyrus_Actor_GetSleepState, fnUInt},
    {"GetVoiceRecoveryTime", sub_140a0d580, fnFloat},
    {"GetWarmthRating", sub_140a00c50, fnFloat},
    {"HasAssociation", Papyrus_Actor_HasAssociation, fnBool_AssociationType_Actor},
    {"HasFamilyRelationship", Papyrus_Actor_HasFamilyRelationship, fnBool_Actor},
    {"HasLOS", Papyrus_Actor_HasLOS, fnBool_Reference},
    {"HasMagicEffect", Papyrus_Actor_HasMagicEffect, fnBool_MagicEffect},
    {"HasMagicEffectWithKeyword", Papyrus_Actor_HasMagicEffectWithKeyword, fnBool_Keyword},
    {"HasParentRelationship", Papyrus_Actor_HasParentRelationship, fnBool_Actor},
    {"HasPerk", Papyrus_Actor_HasPerk, fnBool_Perk},
    {"HasSpell", Papyrus_Actor_HasSpell, fnBool_Form},
    {"IsAlarmed", Papyrus_Actor_IsAlarmed, fnBool},
    {"IsAlerted", sub_140a0d590, fnBool},
    {"IsAllowedToFly", sub_140a00e60, fnBool},
    {"IsArrested", Papyrus_Actor_IsArrested, fnBool},
    {"IsArrestingTarget", sub_140a0d5a0, fnBool},
    {"IsBeingRidden", Papyrus_Actor_IsBeingRidden, fnBool},
    {"IsBleedingOut", Papyrus_Actor_IsBleedingOut, fnBool},
    {"IsBribed", sub_140a0d630, fnBool},
    {"IsChild", sub_140a0d640, fnBool},
    {"IsCommandedActor", Papyrus_Actor_IsCommandedActor, fnBool},
    {"IsDead", Papyrus_Actor_IsDead, fnBool},
    {"IsDetectedBy", Papyrus_Actor_IsDetectedBy, fnBool_Actor},
    {"IsDoingFavor", sub_140a0d660, fnBool},
    {"IsEquipped", Papyrus_Actor_IsEquipped, fnBool_Form},
    {"IsEssential", sub_140a0d670, fnBool},
    {"IsFlying", Papyrus_Actor_IsFlying, fnBool},
    {"IsGhost", sub_140a0d6a0, fnBool},
    {"IsGuard", sub_140a0d6b0, fnBool},
    {"IsHostileToActor", sub_140a0d6c0, fnBool_Actor},
    {"IsInCombat", sub_140a0d6d0, fnBool},
    {"IsInFaction", Papyrus_Actor_IsInFaction, fnBool_Faction},
    {"IsInKillMove", sub_140a0d6f0, fnBool},
    {"IsIntimidated", sub_140a0d700, fnBool},
    {"IsOnMount", sub_140a0d710, fnBool},
    {"IsOverEncumbered", sub_140a0d720, fnBool},
    {"IsPlayersLastRiddenHorse", Papyrus_Actor_IsPlayersLastRiddenHorse, fnBool},
    {"IsPlayerTeammate", sub_140a0d730, fnBool},
    {"IsRunning", sub_140a0d740, fnBool},
    {"IsSneaking", Papyrus_Actor_IsSneaking, fnBool},
    {"IsSprinting", Papyrus_Actor_IsSprinting, fnBool},
    {"IsTrespassing", sub_140a0d7d0, fnBool},
    {"IsUnconscious", Papyrus_Actor_IsUnconscious, fnBool},
    {"IsWeaponDrawn", sub_140a0d800, fnBool},
    {"KeepOffsetFromActor", Papyrus_Actor_KeepOffsetFromActor, fnVoid_Actor_Float8},
    {"KillSilent", Papyrus_Actor_KillSilent, fnVoid_Actor},
    {"Kill", Papyrus_Actor_Kill, fnVoid_Actor},
    {"ModActorValue", Papyrus_Actor_ModActorValue, fnVoid_String_Float},
    {"ModFactionRank", Papyrus_Actor_ModFactionRank, fnVoid_Faction_Int},
    {"MoveToPackageLocation", Papyrus_Actor_MoveToPackageLocation, latentVoid},
    {"OpenInventory", sub_140a017c0, fnVoid_Bool},
    {"PathToReference", Papyrus_Actor_PathToReference, latentBool_Reference_Float},
    {"PlayIdle", Papyrus_Actor_PlayIdle, fnBool_Idle},
    {"PlayIdleWithTarget", Papyrus_Actor_PlayIdleWithTarget, fnBool_Idle_Reference},
    {"PlaySubGraphAnimation", Papyrus_Actor_PlaySubGraphAnimation, fnVoid_String},
    {"RemoveFromFaction", sub_140a0d820, fnVoid_Faction},
    {"RemoveFromAllFactions", Papyrus_Actor_RemoveFromAllFactions, fnVoid},
    {"RemovePerk", Papyrus_Actor_RemovePerk, fnVoid_Perk},
    {"RemoveShout", sub_140a0d830, fnBool_Shout},
    {"RemoveSpell", Papyrus_Actor_RemoveSpell, fnBool_Spell},
    {"ResetHealthAndLimbs", sub_140a0d840, fnVoid},
    {"Resurrect", Papyrus_Actor_Resurrect, latentVoid},
    {"RestoreActorValue", Papyrus_Actor_RestoreActorValue, fnVoid_String_Float},
    {"SendAssaultAlarm", Papyrus_Actor_SendAssaultAlarm, fnVoid},
    {"SendLycanthropyStateChanged", SkyrimVM_QueueOnLycanthropyStateChangedEvent_On, fnVoid_Bool},
    {"SendTrespassAlarm", Papyrus_Actor_SendTrespassAlarm, fnVoid_Actor},
    {"SendVampirismStateChanged", SkyrimVM_DispatchVampirismStateChanged_On, fnVoid_Bool},
    {"SetActorValue", Papyrus_Actor_SetActorValue, fnVoid_String_Float},
    {"SetAlert", sub_140a0d850, fnVoid_Bool},
    {"SetAllowFlying", Papyrus_Actor_SetAllowFlying, fnVoid_Bool},
    {"SetAllowFlyingEx", Papyrus_Actor_SetAllowFlyingEx, fnVoid_Bool_Bool_Bool},
    {"SetAlpha", Papyrus_Actor_SetAlpha, fnVoid_Float_Bool},
    {"SetAttackActorOnSight", Papyrus_Actor_SetAttackActorOnSight, fnVoid_Bool},
    {"SetBribed", Papyrus_Actor_SetBribed, fnVoid_Bool},
    {"SetCrimeFaction", sub_140a0d880, fnVoid_Faction},
    {"SetCriticalStage", Papyrus_Actor_SetCriticalStage, fnVoid_UInt},
    {"SetDoingFavor", sub_140a0d890, fnVoid_Bool},
    {"SetDontMove", Papyrus_Actor_SetDontMove, fnVoid_Bool},
    {"SetExpressionOverride", Papyrus_Actor_SetExpressionOverride, fnVoid_UInt_UInt},
    {"SetEyeTexture", Papyrus_Actor_SetEyeTexture, fnVoid_TextureSet},
    {"SetFactionRank", Papyrus_Actor_SetFactionRank, fnVoid_Faction_Int},
    {"SetGhost", Papyrus_Actor_SetGhost, fnVoid_Bool},
    {"SetHeadTracking", sub_140a025b0, fnVoid_Bool},
    {"SetForcedLandingMarker", Papyrus_Actor_SetForcedLandingMarker, fnVoid_Reference},
    {"SetIntimidated", Papyrus_Actor_SetIntimidated, fnVoid_Bool},
    {"SetLookAt", Papyrus_Actor_SetLookAt, fnVoid_Reference_Bool},
    {"SetNoBleedoutRecovery", Papyrus_Actor_SetNoBleedoutRecovery, fnVoid_Bool},
    {"SetNotShowOnStealthMeter", Papyrus_Actor_SetNotShowOnStealthMeter, fnVoid_Bool},
    {"SetOutfit", Papyrus_Actor_SetOutfit, fnVoid_Outfit_Bool},
    {"SetPlayerControls", Papyrus_Actor_SetPlayerControls, fnVoid_Bool},
    {"SetPlayerResistingArrest", Papyrus_Actor_SetPlayerResistingArrest, fnVoid},
    {"SetPlayerTeammate", Papyrus_Actor_SetPlayerTeammate, fnVoid_Bool_Bool},
    {"SetRace", Papyrus_Actor_SetRace, fnVoid_Race},
    {"SetRelationshipRank", Papyrus_Actor_SetRelationshipRank, fnVoid_Actor_Int},
    {"SetRestrained", Papyrus_Actor_SetRestrained, fnVoid_Bool},
    {"SetSubGraphFloatVariable", Papyrus_Actor_SetSubGraphFloatVariable, fnVoid_String_Float},
    {"SetUnconscious", Papyrus_Actor_SetUnconscious, fnVoid_Bool},
    {"SetVehicle", Papyrus_Actor_SetVehicle, fnVoid_Reference},
    {"SetVoiceRecoveryTime", Papyrus_Actor_SetVoiceRecoveryTime, fnVoid_Float},
    {"ShowBarterMenu", sub_140a02dd0, fnVoid},
    {"ShowGiftMenu", Papyrus_Actor_ShowGiftMenu, latentInt_Bool_FormList_Bool_Bool},
    {"StartCannibal", Papyrus_Actor_StartCannibal, fnVoid_Actor},
    {"StartCombat", Papyrus_Actor_StartCombat, fnVoid_Actor},
    {"StartDeferredKill", Papyrus_Actor_StartDeferredKill, fnVoid},
    {"StartVampireFeed", Papyrus_Actor_StartVampireFeed, fnVoid_Actor},
    {"StopCombat", Papyrus_Actor_StopCombat, fnVoid},
    {"StopCombatAlarm", Papyrus_Actor_StopCombatAlarm, fnVoid},
    {"TrapSoul", sub_140a03520, fnBool_Actor},
    {"UnequipAll", ActorEquipManager_UnequipAll_On, fnVoid},
    {"UnequipItem", Papyrus_Actor_UnequipItem, fnVoid_Form_Bool_Bool},
    {"UnequipItemSlot", Papyrus_Actor_UnequipItemSlot, fnVoid_UInt},
    {"UnequipShout", Papyrus_Actor_UnequipShout, fnVoid_Shout},
    {"UnequipSpell", Papyrus_Actor_UnequipSpell, fnVoid_Spell_UInt},
    {"UnlockOwnedDoorsInCell", Papyrus_Actor_UnlockOwnedDoorsInCell, fnVoid},
    {"WillIntimidateSucceed", sub_140a0d910, fnBool},
    {"WornHasKeyword", Papyrus_Actor_WornHasKeyword, fnBool_Keyword},
    {"StartSneaking", Papyrus_Actor_StartSneaking, fnVoid},
    {"DrawWeapon", Papyrus_Actor_DrawWeapon, fnVoid},
};
}
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_143259048;
// Opaque_140a135b0_tlsBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a135b0_tlsBase;
struct MemoryManager;
namespace {
// Struct_140a135b0_nativeFunc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a135b0_nativeFunc {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned long long returnType;           // 28  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a135b0_nativeFunc) == 0x58, "Struct_140a135b0_nativeFunc layout");
}
extern "C" bool sub_140a13870(char* a, char* b, char* c);
extern "C" char DAT_141999858[];
extern "C" char DAT_1417df340[];
extern "C" char DAT_1419997a0[];
namespace {
struct TagScope_140a135b0 {
    int* slot;
    int old;
    ~TagScope_140a135b0() { *slot = old; }
};
}
namespace {
// Struct_140a1a0f0_showFunc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a1a0f0_showFunc {
    unsigned char _pad_0[0x28];
    unsigned long long returnType;           // 28  src: GUESS (medium)
    char* params;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0xA];
    unsigned char isLatent;                // 42  src: GUESS (medium)
    unsigned char _pad_43[0xD];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a1a0f0_showFunc) == 0x58, "Struct_140a1a0f0_showFunc layout");
}
namespace {
// Struct_140a1a0f0_showHelpFunc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a1a0f0_showHelpFunc {
    unsigned char _pad_0[0x28];
    unsigned long long returnType;           // 28  src: GUESS (medium)
    char* params;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a1a0f0_showHelpFunc) == 0x58, "Struct_140a1a0f0_showHelpFunc layout");
}
// Opaque_140a19ff0_sink: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a19ff0_sink;
struct Opaque_140a19ff0_reserved;
extern "C" void Papyrus_Message_Show();  // 140a19850
extern "C" void Papyrus_Message_ShowAsHelpMessage(BSScript__Internal__VirtualMachine* a1, Opaque_140a19ff0_reserved* a2, BGSMessage* owner, Opaque_140a19ff0_sink* sink, float a5, float a6, int a7);
extern "C" void sub_140a1b010(char* a, char* b, char* c, char* d);
extern "C" void* vtbl_14199b7b8[];
extern "C" void* vtbl_14199b878[];
extern "C" void* vtbl_14199b938[];
extern "C" void* vtbl_14199b9f8[];
namespace {
struct TagScope_140a1a0f0 {
  unsigned old;
  TagScope_140a1a0f0(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
  ~TagScope_140a1a0f0() { core1_tlsAllocTag = old; }
};
struct Slot { unsigned long long q; };
// stores a zero-extended type word through a shared stack slot, as retail does
#define HOOK(v) ((long long (*)(void*, void*))(*(const BSScript__IVirtualMachine_vtbl**)*owner)->BindNativeMethod)(*owner, (v))  // class: RECORDED (receiver seen in the original game)
#define PUT(dst, t) do { s.q = 0; *(volatile unsigned*)&s = (t); (dst) = s.q; } while (0)
}
namespace {
// Struct_140a1b080_addFn: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a1b080_addFn {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned long long unk28;           // 28
    unsigned char _pad_30[0x20];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a1b080_addFn) == 0x58, "Struct_140a1b080_addFn layout");
}
extern "C" void sub_140a1b020(char* a, char* b, char* c);
extern "C" void sub_140a1b040(char* a, char* b, char* c);
extern "C" char DAT_14199bbc0[];
extern "C" char DAT_14199bba8[];
extern "C" char DAT_1418a648c[];
extern "C" char str_1418a6498[];
namespace {
// Saves a TLS tag byte, sets it to 0x19 for the scope, and restores the old value on exit.
struct TagScope_140a1b080 {
    unsigned* p;   // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope_140a1b080(unsigned* q) : p(q), old(*q) { *q = 0x19; }
    __forceinline ~TagScope_140a1b080() { *p = old; }
};
}
struct BSScript__ObjectTypeInfo;
namespace {
// Struct_140a1d240_forceStartFn: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a1d240_forceStartFn {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* handleRef;                        // 28  src: GUESS (low)
    unsigned char _pad_30[0x20];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a1d240_forceStartFn) == 0x58, "Struct_140a1d240_forceStartFn layout");
}
namespace {
// Struct_140a1d240_isActionCompleteFn_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140a1d240_isActionCompleteFn::unk30; class not known)
struct Struct_140a1d240_isActionCompleteFn_unk30 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140a1d240_isActionCompleteFn_unk30) == 0x10, "Struct_140a1d240_isActionCompleteFn_unk30 layout");
}
namespace {
// Struct_140a1d240_isActionCompleteFn: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a1d240_isActionCompleteFn {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* returnType;                        // 28  src: GUESS (medium)
    Struct_140a1d240_isActionCompleteFn_unk30* params; // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a1d240_isActionCompleteFn) == 0x58, "Struct_140a1d240_isActionCompleteFn layout");
}
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void Papyrus_Scene_ForceStart();  // 140a1d130
extern "C" void Papyrus_Scene_Start();  // 140a1d1a0
extern "C" void sub_140a1d210(char* a, char* b, char* c);
extern "C" char* sub_140a1df50(char* a, char* b, char* c);
extern "C" void sub_140a1df60(char* a, char* b, char* c, char* d);
extern "C" unsigned int sub_140a1df70(char* a, char* b, char* c);
extern "C" char vtbl_14199c9c0[];
extern "C" char vtbl_14199ca80[];
extern "C" char vtbl_14199cb40[];
extern "C" char vtbl_14199cc00[];
extern "C" char str_141858b70[];
extern "C" char str_14199ccb8[];
extern "C" char str_14199a0a8[];
extern "C" char str_14199ccc8[];
extern "C" char str_14199cce0[];
extern "C" char str_14185b090[];
extern "C" char DAT_14199c798[];
namespace {
struct TagGuard {
    unsigned* p;
    unsigned v;
    ~TagGuard() { core1_tlsAllocTag = v; }
};
}
namespace {
// Struct_140a22a80_skillFunc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a22a80_skillFunc {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned long long flags;           // 28  src: GUESS (low)
    unsigned char _pad_30[0x12];
    unsigned char isLatent;                // 42  src: GUESS (low)
    unsigned char _pad_43[0xD];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a22a80_skillFunc) == 0x58, "Struct_140a22a80_skillFunc layout");
}
extern "C" char Papyrus_MagicEffect_GetAssociatedSkill(BSScript__Internal__VirtualMachine* self, unsigned a2, EffectSetting* source);  // 140a229b0
extern "C" char vtbl_14199e4d8[];
extern "C" char vtbl_14199e598[];
extern "C" char str_14199e650[];
extern "C" char DAT_14199e4c0[];
namespace {
struct TagScope_140a22a80 {
    volatile int* slot;  // src: GUESS (medium)
    int old;             // src: GUESS (medium)
    __forceinline TagScope_140a22a80(volatile int* s /* src: GUESS (medium) */, int v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope_140a22a80() { *slot = old; }
};
}
namespace {
// Struct_140a22dc0_factoryObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a22dc0_factoryObj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    long long returnType;                    // 28  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a22dc0_factoryObj) == 0x58, "Struct_140a22dc0_factoryObj layout");
}
extern "C" bool sub_140a22f00(char* a, char* b, char* c);
extern "C" char vtbl_14199e738[];
extern "C" char str_141999858[];
extern "C" char str_1417e18f8[];
namespace {
struct TagScope_140a22dc0 {
    volatile int* slot; // src: GUESS (low) (tag slot pointer)
    int old;            // src: GUESS (low) (previous tag value)
    __forceinline TagScope_140a22dc0(volatile int* s, int v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope_140a22dc0() { *slot = old; }
};
}
namespace {
// Struct_140a2ebd0_isHostileNative: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a2ebd0_isHostileNative {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    long long returnType;                    // 28  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a2ebd0_isHostileNative) == 0x58, "Struct_140a2ebd0_isHostileNative layout");
}
namespace {
// Struct_140a2ebd0_learnEffectNative_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140a2ebd0_learnEffectNative::unk30; class not known)
struct Struct_140a2ebd0_learnEffectNative_unk30 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140a2ebd0_learnEffectNative_unk30) == 0x10, "Struct_140a2ebd0_learnEffectNative_unk30 layout");
}
namespace {
// Struct_140a2ebd0_learnEffectNative: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a2ebd0_learnEffectNative {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    long long returnType;                    // 28  src: GUESS (medium)
    Struct_140a2ebd0_learnEffectNative_unk30* params; // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a2ebd0_learnEffectNative) == 0x58, "Struct_140a2ebd0_learnEffectNative layout");
}
extern "C" bool sub_140a2f0f0(char* a, char* b, char* c);
extern "C" void sub_140a2f110(char* a, char* b, char* c, char* d);
extern "C" void sub_140a2f120(char* a, char* b, char* c);
extern "C" void sub_140a2f100(char* a, char* b, char* c);
extern "C" void* vtbl_1419a1b60[];
extern "C" void* vtbl_1419a1c20[];
extern "C" void* vtbl_1419a1ce0[];
extern "C" void* vtbl_1419a1da0[];
namespace {
struct TagScope_140a2ebd0 {
  unsigned* slot;  // src: GUESS (medium)
  unsigned old;    // src: GUESS (medium)
  TagScope_140a2ebd0(unsigned tag /* src: GUESS (medium) */) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = tag; }
  ~TagScope_140a2ebd0() { *slot = old; }
};
#define HOOK(v) ((long long (*)(void*, void*))(*(const BSScript__IVirtualMachine_vtbl**)*owner)->BindNativeMethod)(*owner, (v))  // class: RECORDED (receiver seen in the original game)
}
extern "C" void SkyrimScript_BindTESFormTypeToScript(void* vm);  // 140a37fc0
extern "C" void SkyrimScript_BindAlchemyItemTypeToScript(void* vm);  // 140a13590
extern "C" void SkyrimScript_BindBGSActionTypeToScript(void* vm);  // 140a13880
extern "C" void SkyrimScript_BindBGSApparatusTypeToScript(void* vm);  // 140a138a0
extern "C" void SkyrimScript_BindBGSAssociationTypeTypeToScript(void* vm);  // 140a138c0
extern "C" void SkyrimScript_BindBGSConstructibleObjectTypeToScript(void* vm);  // 140a15ed0
extern "C" void SkyrimScript_BindBGSEncounterZoneTypeToScript(void* vm);  // 140a15ef0
extern "C" void SkyrimScript_BindBGSExplosionTypeToScript(void* vm);  // 140a15f10
extern "C" void SkyrimScript_BindBGSHazardTypeToScript(void* vm);  // 140a15f30
extern "C" void SkyrimScript_BindBGSImpactDataSetTypeToScript(void* vm);  // 140a15f50
extern "C" void SkyrimScript_BindBGSKeywordTypeToScript(void* vm);  // 140a16130
extern "C" void SkyrimScript_BindBGSLocationTypeToScript(void* vm);  // 140a17b10
extern "C" void SkyrimScript_BindBGSLocationRefTypeTypeToScript(void* vm);  // 140a19830
extern "C" void SkyrimScript_BindBGSMessageTypeToScript(void* vm);  // 140a1a0d0
extern "C" void SkyrimScript_BindBGSMusicTypeTypeToScript(void* vm);  // 140a1b060
extern "C" void SkyrimScript_BindBGSOutfitTypeToScript(void* vm);  // 140a1b480
extern "C" void SkyrimScript_BindBGSProjectileTypeToScript(void* vm);  // 140a1b4d0
extern "C" void SkyrimScript_BindBGSReferenceEffectTypeToScript(void* vm);  // 140a1ca50
extern "C" void SkyrimScript_BindBGSSceneTypeToScript(void* vm);  // 140a1d220
extern "C" void SkyrimScript_BindBGSShaderParticleGeometryDataTypeToScript(void* vm);  // 140a1dfc0
extern "C" void SkyrimScript_BindBGSSoundCategoryTypeToScript(void* vm);  // 140a1e620
extern "C" void SkyrimScript_BindBGSTalkingActivatorTypeToScript(void* vm);  // 140a1ee80
extern "C" void SkyrimScript_BindBGSTextureSetTypeToScript(void* vm);  // 140a1eea0
extern "C" void SkyrimScript_BindBGSVoiceTypeTypeToScript(void* vm);  // 140a1eec0
extern "C" void SkyrimScript_BindEffectSettingTypeToScript(void* vm);  // 140a22a60
extern "C" void SkyrimScript_BindEnchantmentItemTypeToScript(void* vm);  // 140a22da0
extern "C" void SkyrimScript_BindIngredientItemTypeToScript(void* vm);  // 140a2ebb0
extern "C" void SkyrimScript_BindSpellItemTypeToScript(void* vm);  // 140a33120
extern "C" void SkyrimScript_BindScrollItemTypeToScript(void* vm);  // 140a31f90
extern "C" void SkyrimScript_BindTESAmmoTypeToScript(void* vm);  // 140a33f60
extern "C" void SkyrimScript_BindTESClassTypeToScript(void* vm);  // 140a33f80
extern "C" void SkyrimScript_BindTESEffectShaderTypeToScript(void* vm);  // 140a34110
extern "C" void SkyrimScript_BindTESFactionTypeToScript(void* vm);  // 140a34ed0
extern "C" void SkyrimScript_BindTESFloraTypeToScript(void* vm);  // 140a37670
extern "C" void SkyrimScript_BindTESFurnitureTypeToScript(void* vm);  // 140a39ea0
extern "C" void SkyrimScript_BindTESGlobalTypeToScript(void* vm);  // 140a39ef0
extern "C" void SkyrimScript_BindTESIdleFormTypeToScript(void* vm);  // 140a3a4f0
extern "C" void SkyrimScript_BindTESImageSpaceModifierTypeToScript(void* vm);  // 140a3a590
extern "C" void SkyrimScript_BindTESKeyTypeToScript(void* vm);  // 140a3b080
extern "C" void SkyrimScript_BindTESLevCharacterTypeToScript(void* vm);  // 140a3b160
extern "C" void SkyrimScript_BindTESLevItemTypeToScript(void* vm);  // 140a3b9e0
extern "C" void SkyrimScript_BindTESLevSpellTypeToScript(void* vm);  // 140a3c2f0
extern "C" void SkyrimScript_BindTESNPCTypeToScript(void* vm);  // 140a3cb20
extern "C" void SkyrimScript_BindTESObjectACTITypeToScript(void* vm);  // 140a3ea00
extern "C" void SkyrimScript_BindTESObjectARMOTypeToScript(void* vm);  // 140a3ea30
extern "C" void SkyrimScript_BindTESObjectBOOKTypeToScript(void* vm);  // 140a3ed10
extern "C" void SkyrimScript_BindTESObjectCELLTypeToScript(void* vm);  // 140a3eef0
extern "C" void SkyrimScript_BindTESObjectCONTTypeToScript(void* vm);  // 140a41270
extern "C" void SkyrimScript_BindTESObjectDOORTypeToScript(void* vm);  // 140a41290
extern "C" void SkyrimScript_BindTESObjectLIGHTypeToScript(void* vm);  // 140a412c0
extern "C" void SkyrimScript_BindTESObjectMISCTypeToScript(void* vm);  // 140a415a0
extern "C" void SkyrimScript_BindTESObjectREFRTypeToScript(void* vm);  // 140a4a5f0
extern "C" void SkyrimScript_BindTESObjectSTATTypeToScript(void* vm);  // 140a5e170
extern "C" void SkyrimScript_BindTESObjectWEAPTypeToScript(void* vm);  // 140a5e240
extern "C" void SkyrimScript_BindTESPackageTypeToScript(void* vm);  // 140a5e960
extern "C" void SkyrimScript_BindTESQuestTypeToScript(void* vm);  // 140a5fea0
extern "C" void SkyrimScript_BindTESRaceTypeToScript(void* vm);  // 140a62630
extern "C" void SkyrimScript_BindTESShoutTypeToScript(void* vm);  // 140a62650
extern "C" void SkyrimScript_BindBGSSoundDescriptorFormTypeToScript(void* vm);  // 140a629e0
extern "C" void SkyrimScript_BindTESSoulGemTypeToScript(void* vm);  // 140a62670
extern "C" void SkyrimScript_BindTESTopicTypeToScript(void* vm);  // 140a633d0
extern "C" void SkyrimScript_BindTESTopicInfoTypeToScript(void* vm);  // 140a63770
extern "C" void SkyrimScript_BindTESWordOfPowerTypeToScript(void* vm);  // 140a651d0
extern "C" void SkyrimScript_BindActorTypeToScript(void* vm);  // 140a03bb0
extern "C" void SkyrimScript_BindBGSBaseAliasTypeToScript(void* vm);  // 140a14170
extern "C" void SkyrimScript_BindBGSRefAliasTypeToScript(void* vm);  // 140a1b7b0
extern "C" void SkyrimScript_BindBGSLocAliasTypeToScript(void* vm);  // 140a16ce0
extern "C" void SkyrimScript_BindListFormTypeToScript(void* vm);  // 140a2f560
extern "C" void SkyrimScript_BindActiveEffectTypeToScript(void* vm);  // 1409fc530
extern "C" void SkyrimScript_BindTESWeatherTypeToScript(void* vm);  // 140a63e10
extern "C" void SkyrimScript_BindBGSPerkTypeToScript(void* vm);  // 140a1b4a0
extern "C" void SkyrimScript_BindTESWorldSpaceTypeToScript(void* vm);  // 140a651f0
extern "C" void SkyrimScript_BindGameToScript(void** vm);  // 140a25a70
extern "C" void SkyrimScript_BindUtilityToScript(void* vm);  // 140a65770
extern "C" void SkyrimScript_BindDebugToScript(void* vm);  // 140a1fbf0
extern "C" void SkyrimScript_BindMathToScript(void* vm);  // 140a30a20
extern "C" void SkyrimScript_BindTESFormToScript(void** vm);  // 140a37fe0
extern "C" void SkyrimScript_BindBGSKeywordToScript(void** vm);  // 140a16150
extern "C" void SkyrimScript_BindBGSLocationToScript(void** vm);  // 140a17b30
extern "C" void SkyrimScript_BindBGSMessageToScript(void* vm);  // 140a1a0f0
extern "C" void SkyrimScript_BindBGSMusicTypeToScript(void** vm);  // 140a1b080
extern "C" void SkyrimScript_BindBGSReferenceEffectToScript(void** vm);  // 140a1ca70
extern "C" void SkyrimScript_BindBGSSceneToScript(void** vm);  // 140a1d240
extern "C" void GameScript_BindBGSShaderParticleGeometryDataToScript(void** vm);  // 140a1dfe0
extern "C" void SkyrimScript_BindBGSSoundCategoryToScript(void* vm);  // 140a1e640
extern "C" void SkyrimScript_BindEffectSettingToScript(void** vm);  // 140a22a80
extern "C" void SkyrimScript_BindTESEffectShaderToScript(void** vm);  // 140a34130
extern "C" void SkyrimScript_BindTESFactionToScript(void* vm);  // 140a34ef0
extern "C" void SkyrimScript_BindTESGlobalToScript(void** vm);  // 140a39f10
extern "C" void SkyrimScript_BindTESImageSpaceModifierToScript(void* vm);  // 140a3a5b0
extern "C" void SkyrimScript_BindTESLevCharacterToScript(void** vm);  // 140a3b180
extern "C" void SkyrimScript_BindTESLevItemToScript(void** vm);  // 140a3ba00
extern "C" void SkyrimScript_BindTESLevSpellToScript(void* vm);  // 140a3c310
extern "C" void SkyrimScript_BindTESNPCToScript(void* vm);  // 140a3cb40
extern "C" void SkyrimScript_BindTESObjectACTIToScript(void** vm);  // 140a3ea50
extern "C" void SkyrimScript_BindTESObjectCELLToScript(void** vm);  // 140a3ef10
extern "C" void SkyrimScript_BindTESObjectLIGHToScript(void** vm);  // 140a412e0
extern "C" void SkyrimScript_BindTESObjectREFRToScript(void* vm);  // 140a4a610
extern "C" void SkyrimScript_BindTESObjectWEAPToScript(void** vm);  // 140a5e260
extern "C" void SkyrimScript_BindTESPackageToScript(void* vm);  // 140a5e980
extern "C" void SkyrimScript_BindTESQuestToScript(void* vm);  // 140a5fec0
extern "C" void SkyrimScript_BindTESSoundToScript(void** vm);  // 140a62a00
extern "C" void SkyrimScript_BindTESTopicToScript(void** vm);  // 140a633f0
extern "C" void SkyrimScript_BindTESTopicInfoToScript(void** vm);  // 140a63790
extern "C" void SkyrimScript_BindActorToScript(void* vm);  // 140a03c00
extern "C" void SkyrimScript_BindBGSBaseAliasToScript(void** vm);  // 140a14190
extern "C" void SkyrimScript_BindBGSRefAliasToScript(void** vm);  // 140a1b7d0
extern "C" void SkyrimScript_BindBGSLocAliasToScript(void* vm);  // 140a16d00
extern "C" void SkyrimScript_BindListFormToScript(void* vm);  // 140a2f610
extern "C" void SkyrimScript_BindSpellItemToScript(void* vm);  // 140a33140
extern "C" void SkyrimScript_BindScrollItemToScript(void** vm);  // 140a31fb0
extern "C" void SkyrimScript_BindActiveEffectToScript(void* vm);  // 1409fc550
extern "C" void SkyrimScript_BindTESWeatherToScript(void* vm);  // 140a63e30
extern "C" void EmptyFunction_1b4c0(void* vm);  // 140a1b4c0
extern "C" void SkyrimScript_BindIngredientItemToScript(void* vm);  // 140a2ebd0
extern "C" void SkyrimScript_BindAlchemyItemToScript(void** vm);  // 140a135b0
extern "C" long long SkyrimScript_BindEnchantmentItemToScript(void** vm);  // 140a22dc0
namespace {
// Struct_140a39f10_getValueFn: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a39f10_getValueFn {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned long long returnType;           // 28  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a39f10_getValueFn) == 0x58, "Struct_140a39f10_getValueFn layout");
}
namespace {
// Struct_140a39f10_setValueFn_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140a39f10_setValueFn::unk30; class not known)
struct Struct_140a39f10_setValueFn_unk30 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140a39f10_setValueFn_unk30) == 0x10, "Struct_140a39f10_setValueFn_unk30 layout");
}
namespace {
// Struct_140a39f10_setValueFn: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a39f10_setValueFn {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned long long returnType;           // 28  src: GUESS (low)
    Struct_140a39f10_setValueFn_unk30* paramInfo; // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a39f10_setValueFn) == 0x58, "Struct_140a39f10_setValueFn layout");
}
extern "C" char DAT_1419a57e0[];
extern "C" char DAT_1419a58a0[];
extern "C" char DAT_1419a57c8[];
extern "C" char DAT_1419a5958[];
extern "C" char DAT_1418e7280[];
extern "C" float sub_140a3a270(char* a, char* b, char* c);
extern "C" void Papyrus_GlobalVariable_SetValue();  // 140a39ec0
// 140a39ec0
namespace {
struct TagScope_140a39f10 {
    int* p;     // src: GUESS (medium)
    int old;    // src: GUESS (medium)
    TagScope_140a39f10(int* q /* src: GUESS (medium) */) : p(q) { old = *p; *p = 0x19; }
    ~TagScope_140a39f10() { *p = old; }
};
}
namespace {
// Struct_140a3b180_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a3b180_unk30 {
    unsigned char _pad_0[0x8];
    long long formParamType;                    // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long intParamType;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3b180_unk30) == 0x20, "Struct_140a3b180_unk30 layout");
}
namespace {
// Struct_140a3b180_formObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a3b180_formObj {
    unsigned char _pad_0[0x28];
    long long unk28;                    // 28
    char* paramInfo;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3b180_formObj) == 0x58, "Struct_140a3b180_formObj layout");
}
extern "C" char str_1419a2500[];
extern "C" char str_1419a5f60[];
extern "C" char str_1419a2530[];
extern "C" char vtbl_1419a5f78[];
extern "C" char vtbl_1419a6038[];
extern "C" void Papyrus_LeveledActor_AddForm(BSScript__Internal__VirtualMachine* addFormSelf, unsigned formId, TESLevCharacter* form, TESForm* extra, unsigned short count);  // 140a3b0a0
extern "C" void sub_140a3b560(char* a, char* b, char* c);
namespace {
// Struct_140a3ba00_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a3ba00_unk30 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_140a3ba00_unk30) == 0x30, "Struct_140a3ba00_unk30 layout");
}
namespace {
// Struct_140a3ba00_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a3ba00_obj {
    unsigned char _pad_0[0x28];
    long long returnType;                    // 28  src: GUESS (medium)
    char* params;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3ba00_obj) == 0x58, "Struct_140a3ba00_obj layout");
}
extern "C" char str_141812e50[];
extern "C" char vtbl_1419a6238[];
extern "C" char vtbl_1419a62f8[];
extern "C" void Papyrus_LeveledItem_AddForm(BSScript__Internal__VirtualMachine* self, unsigned a2, char* list, TESForm* form, unsigned short a5, short a6);  // 140a3b920
extern "C" void sub_140a3be00(char* a, char* b, char* c);
namespace {
// Struct_140a3c310_revert: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a3c310_revert {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* returnType;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3c310_revert) == 0x58, "Struct_140a3c310_revert layout");
}
namespace {
// Struct_140a3c310_addForm_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140a3c310_addForm::unk30; class not known)
struct Struct_140a3c310_addForm_unk30 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140a3c310_addForm_unk30) == 0x20, "Struct_140a3c310_addForm_unk30 layout");
}
namespace {
// Struct_140a3c310_addForm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a3c310_addForm {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* returnType;                        // 28  src: GUESS (medium)
    Struct_140a3c310_addForm_unk30* params; // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3c310_addForm) == 0x58, "Struct_140a3c310_addForm layout");
}
extern "C" void Papyrus_LeveledSpell_AddForm(char* list, unsigned int a2, TESLevSpell* owner, TESForm* form, unsigned short a5);  // 140a3c230
extern "C" void sub_140a3c6f0(char* a, char* b, char* c);
extern "C" void* vtbl_1419a6500[];
extern "C" void* vtbl_1419a65c0[];
namespace {
struct TagScope_140a3c310 {
  unsigned* slot;
  unsigned old;
  TagScope_140a3c310(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
  ~TagScope_140a3c310() { *slot = old; }
};
struct Slot_140a3c310 { unsigned long long q; };
#define HOOK(v) ((BSScript__IVirtualMachine*)(*owner))->BindNativeMethod((v))
}
namespace {
// Struct_140a3ea50_nativeFunc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a3ea50_nativeFunc {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* returnType;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3ea50_nativeFunc) == 0x58, "Struct_140a3ea50_nativeFunc layout");
}
extern "C" char DAT_1419a6fb8[];
extern "C" char DAT_141999208[];
extern "C" void sub_140a3ea20(char* a, char* b, char* c);
// 140cde250
namespace {
struct TagScope_140a3ea50 {
    volatile int* slot;
    int old;
    explicit TagScope_140a3ea50(volatile int* s) : slot(s), old(*s) { *s = 0x19; }
    ~TagScope_140a3ea50() { *slot = old; }
};
}
namespace {
// Struct_140a4f440_resource: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a4f440_resource {
    unsigned char _pad_0[0x20];
    unsigned char entries[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a4f440_resource) == 0x28, "Struct_140a4f440_resource layout");
}
extern "C" __int64 Hashed_entry_array_teardown(char* entryArray /* src: GUESS (medium) */);  // 140a54850
extern "C" char* DAT_143258ee8;
struct BSStorage;
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" bool GameScript_WriteFormIDToSave(BSStorage* self, unsigned int id);  // 1409cf9b0
extern "C" int DAT_14325a1e0;
extern "C" long DAT_14325a1e4;
extern "C" unsigned int DAT_14325a1f8;
extern "C" void* DAT_14325a1e8;
namespace {
struct OwnerLock {
  __forceinline OwnerLock() {
    unsigned id = GetCurrentThreadId();  // src: GUESS (medium) current thread id
    _mm_lfence();
    if (g_ClearLookupTable_data == (int)id) {
      _InterlockedIncrement(&g_ClearLookupTable_int);
    } else {
      unsigned spinCount = 0;  // src: GUESS (low) spin counter
      if (_InterlockedCompareExchange(&g_ClearLookupTable_int, 1, 0)) {
        _mm_pause();
        if (_InterlockedCompareExchange(&g_ClearLookupTable_int, 1, 0)) {
        LABEL5:
          ++spinCount;
          for (unsigned i = 0;; i = 1) {  // src: GUESS (low) backoff sleep ms
            Sleep(i);
            if (!_InterlockedCompareExchange(&g_ClearLookupTable_int, 1, 0))
              break;
            if (spinCount < 0x2710)
              goto LABEL5;
          }
        }
        _mm_lfence();
      }
      g_ClearLookupTable_data = id;
      _mm_sfence();
    }
  }
  __forceinline ~OwnerLock() {
    _mm_lfence();
    if (g_ClearLookupTable_data == (int)GetCurrentThreadId()) {
      if (g_ClearLookupTable_int == 1) {
        g_ClearLookupTable_data = 0;
        _mm_mfence();
        _InterlockedCompareExchange(&g_ClearLookupTable_int, 0, 1);
      } else {
        _InterlockedDecrement(&g_ClearLookupTable_int);
      }
    }
  }
};
}
extern "C" long long BSScript_NativeFunction2_ctor_5e330(void* p, char* a, char* b, void* fn, long long* self);  // 140a5e330
extern "C" void Papyrus_Weapon_Fire(BSScript__Internal__VirtualMachine* a1, unsigned a2, char* weapon, char* source, TESAmmo* ammo);  // 140a5e190
extern "C" char DAT_14185b0c8[];
extern "C" char DAT_141802f8c[];
namespace {
struct TagScope_140a5e260 {
    volatile int* slot;
    int old;
    TagScope_140a5e260(volatile int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140a5e260() { *slot = old; }
};
}
struct Opaque_140a61140_tlsBase;
extern "C" void* DAT_1432590b0;
namespace {
// Struct_140a633f0_nativeFn: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a633f0_nativeFn {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* returnType;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a633f0_nativeFn) == 0x58, "Struct_140a633f0_nativeFn layout");
}
extern "C" char* sub_140a633c0(char* a, char* b, char* c);
extern "C" char DAT_1419b18c0[];
extern "C" char DAT_1418453d8[];
namespace {
struct TagRestore {
    unsigned* p;
    unsigned v;
    ~TagRestore() { *p = v; }
};
}
extern "C" char vtbl_1419b1a70[];
extern "C" void Papyrus_TopicInfo_GetOwningQuest();  // 140a63750
// 140a63750
namespace {
struct TagScope_140a63790 {
    unsigned old;
    ~TagScope_140a63790() { core1_tlsAllocTag = old; }
};

struct TypeRef {            // counted type record (count at +0, size 0x38)
    int* p;
    ~TypeRef()
    {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
                BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
                operator_delete_sized(p, 0x38);
            }
        }
    }
};

struct NF {
    char d[0x58];
    static void* operator new(size_t) noexcept
    {
        if ((*(unsigned*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&(*(unsigned*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);
    }
    static void operator delete(void* p, size_t) noexcept { operator_delete_sized(p, 0x58); }

    __forceinline NF(unsigned long long* vm /* src: GUESS (medium) */)
    {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(this, "GetOwningQuest", "TopicInfo", 0, 0);
        *(const void**)d = vtbl_1419b1a70;
        ((NativeFunction0*)d)->stub = (void*)Papyrus_TopicInfo_GetOwningQuest;
        TagScope_140a63790 innerTag;  // src: GUESS (low) saved tag, restored on scope exit
        innerTag.old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x14;
        unsigned long long questPtr;  // src: GUESS (low)
        {
            TypeRef typeRec;  // src: GUESS (medium) resolved type record for return id 0x4D
            typeRec.p = 0;
            char resolved = ((char (*)(void*, int, TypeRef*))(*(const BSScript__IVirtualMachine_vtbl**)(*vm))->GetScriptObjectType2)((void*)*vm, 0x4D, &typeRec);  // src: GUESS (medium) vfunc success flag; class: GUESS (confidence: medium) (read, not recorded)
            if (resolved && typeRec.p) {
                questPtr = (unsigned long long)typeRec.p;
            } else {
                questPtr = 1;
            }
        }
        *(unsigned long long*)((NativeFunction0*)d)->_retType = questPtr;
    }
};
}
typedef void (*RegFn)(void*, void*);
namespace {
// Struct_140a65770_native: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a65770_native {
    unsigned char _pad_0[0x28];
    long long returnType;  // +28  src: GUESS (medium)
    long long params;  // +30  src: GUESS (medium)
    unsigned char _pad_38[0xA];
    unsigned char isLatent;                // 42  src: GUESS (medium)
    unsigned char _pad_43[0xD];
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a65770_native) == 0x58, "Struct_140a65770_native layout");
}
// Opaque_140a668d0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a668d0_unused2;
// Opaque_140a668d0_unused1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a668d0_unused1;
// Opaque_140a65630_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a65630_unused;
// Opaque_140a65580_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a65580_reserved;
struct Opaque_140a654d0_ctx;
extern "C" char Papyrus_Utility_GameTimeToString(BSScript__Internal__VirtualMachine* self, unsigned int a2, long long a3, float a4);  // 140a65210
extern "C" void Papyrus_Utility_GetCurrentRealTime();  // 140a65400
extern "C" __int64 Papyrus_Utility_SetINIBool(BSScript__Internal__VirtualMachine* self, unsigned int a2, void* unusedArg, Struct_140a65420* a4, char value);
extern "C" long long Papyrus_Utility_SetINIFloat(BSScript__Internal__VirtualMachine* self, unsigned a2, Opaque_140a654d0_ctx* a3, Struct_140a65420* settingName, float value);
extern "C" long long Papyrus_Utility_SetINIInt(BSScript__Internal__VirtualMachine* a1, unsigned int a2, Opaque_140a65580_reserved* a3, Struct_140a65420* settingNamePtr, int value);
extern "C" long long Papyrus_Utility_SetINIString(BSScript__Internal__VirtualMachine* self, unsigned int a2, Opaque_140a65630_unused* a3, Struct_140a65420* settingName, unsigned long long* valueOut);
extern "C" char Papyrus_Utility_Wait(volatile signed __int32* a1, unsigned int a2, __int64 a3, float a4);  // 140a656e0
extern "C" char Papyrus_Utility_WaitGameTime(volatile signed __int32* a1, unsigned int a2, __int64 a3, float a4);  // 140a65710
extern "C" char Papyrus_Utility_WaitMenuMode(volatile signed __int32* waiter, unsigned int a2, __int64 a3, float timeout);  // 140a65740
extern "C" void Calendar_GetDaysPassedExact_On();  // 140a66820
extern "C" void sub_140a66830();
extern "C" float Papyrus_Utility_RandomFloat(BSScript__Internal__VirtualMachine* a1, __int64 a2, __int64 a3, float bound_a, float bound_b);  // 140a66850
extern "C" unsigned Papyrus_Utility_RandomInt(BSScript__Internal__VirtualMachine* a1, Opaque_140a668d0_unused1* a2, Opaque_140a668d0_unused2* a3, int minArg, int maxArg);
extern "C" void* vtbl_14199db60[];
extern "C" void* vtbl_14199dce0[];
extern "C" void* vtbl_14199f9d8[];
extern "C" void* vtbl_1419a0818[];
extern "C" void* vtbl_1419a08d8[];
extern "C" void* vtbl_1419a28a0[];
extern "C" void* vtbl_1419b2548[];
extern "C" void* vtbl_1419b2608[];
extern "C" void* vtbl_1419b26c8[];
extern "C" void* vtbl_1419b2788[];
extern "C" void* vtbl_1419b2848[];
namespace {
struct TagScope_140a65770 {
  unsigned* slot;
  unsigned old;
  TagScope_140a65770(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
  ~TagScope_140a65770() { *slot = old; }
};
#define HOOK(v) ((long long (*)(void*, void*))(*(const BSScript__IVirtualMachine_vtbl**)*owner)->BindNativeMethod)(*owner, (v))  // class: RECORDED (receiver seen in the original game)
}

// sub_1409cf6e0  name: SkyrimScript::LogFormError  // src: LE_MAP (?LogFormError@SkyrimScript@@YAXPBVTESForm@@PBDPAVIVirtualMachine@BSScript@@IW4Severity@ErrorLogger@4@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1409cf6e0 -- resolve a name for `item` through the world object's resolver and dispatch it:
//   alloc tag (module-TLS +0x768) = 0x14 for the duration (TagScope);
//   r = obj->vfn[0x168](obj);  BSFixedString name = 0;
//   function-local static BSFixedString dflt("...") over real globals (obj DAT_143259198, guard DAT_1432591a0,
//   ctor sub_140eb0f90, atexit dtor_1417ada00);
//   if (!item) sub_140eb11e0(&name, &dflt);  else { x = r->vfn[0x20](r, item->+0x1a, item); r->vfn[0x58](r, x, &name); }
//   sub_1409d55a0(name, a2, obj, a4, a5);  ~name (sub_140eb1100).
// static
void SkyrimScript::LogFormError(TESForm* self, void* ctx__p, BSScript__Internal__VirtualMachine* obj, int stackId /* src: GUESS (low) */, unsigned severity /* src: GUESS (low) */) {
    SKD_FN(1409cf6e0);
    Opaque_1409cf6e0_ctx* ctx /* src: GUESS (low) */ = (Opaque_1409cf6e0_ctx*)ctx__p;
    TagScope tag(0x14);
    VObj* resolver = ((VObj * (*)(BSScript__Internal__VirtualMachine *))(*(const BSScript__Internal__VirtualMachine_vtbl**)obj)->GetObjectHandlePolicy1)(obj);  // src: GUESS (medium)
    Name name;  // src: GUESS (medium)
    name.p = 0;
    if (SkyrimScript_LogFormError_guard > _Init_thread_epoch) {
        _Init_thread_header(&SkyrimScript_LogFormError_guard);
        if (SkyrimScript_LogFormError_guard == -1) {
            BSFixedString_ctor_b0f90(g_strNone_2, str_None);
            ((int (*)(void (*)()))crt_atexit)(dtor_1417ada00);
            _Init_thread_footer(&SkyrimScript_LogFormError_guard);
        }
    }
    if (self != 0) {
        unsigned char kind = self->formType;  // src: GUESS (medium)
        Opaque_1409cf6e0_x* x = (Opaque_1409cf6e0_x*)((void * (*)(void*, unsigned int, void *))(*(const BSScript__IObjectHandlePolicy_vtbl**)resolver)->GetHandleForObject)(resolver, kind, self);  // src: GUESS (low)
        ((void (*)(void*, void *, void *))(*(const BSScript__IObjectHandlePolicy_vtbl**)resolver)->ConvertHandleToString)(resolver, x, &name);
    } else {
        BSFixedString_assign_b11e0(&name, g_strNone_2);
    }
    SkyrimScript_LogObjectError((const char*)name.p, (const char*)ctx, obj, stackId, severity);
}

// sub_1409cf840  name: SkyrimScript::LogAliasError  // src: LE_MAP (?LogAliasError@SkyrimScript@@YAXPBVBGSBaseAlias@@PBDPAVIVirtualMachine@BSScript@@IW4Severity@ErrorLogger@4@@Z, grow rv6 G1+G3)
// Writes a script error about a quest alias to the Papyrus log. The alias is named by its script handle, or "None".
// static
void SkyrimScript::LogAliasError(void* alias, const char* message, BSScript__IVirtualMachine* vm, unsigned stackID, unsigned severity) {
    SKD_FN(1409cf840);
    const unsigned kScriptAllocTag = 0x14;
    const unsigned kAliasTypeID = 0x8B;

    game::AllocationTag tag(kScriptAllocTag);
    auto* handles = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();
    clib::BSFixedString aliasName = {};
    const clib::BSFixedString* none = NoneName();
    if (alias)
        handles->ConvertHandleToString(handles->GetHandleForObject(kAliasTypeID, alias), &aliasName);
    else
        BSFixedString_assign_b11e0(&aliasName, (void*)none);
    ((long long (*)(const char* objectName, const char* message, BSScript__IVirtualMachine* vm, unsigned int stackID, unsigned int severity))SkyrimScript_LogObjectError)(aliasName.data, message, vm, stackID, severity);
    BSFixedString_Release(&aliasName);
}

// sub_1409cfa00  name: SkyrimScript::ReadFormIDFromSave  // src: LE_MAP (?ReadFormIDFromSave@SkyrimScript@@YA_NABVBSStorage@@AAI@Z, grow rv6 G3)
// sub_1409cfa00: vtable slot 0x20 query into a 3-byte buffer; on success stores sub_140632cc0(buf) into *a2; returns hr==0 (src: GUESS (low))
// static
bool SkyrimScript::ReadFormIDFromSave(BSMemStorage* self /* src: GUESS (medium) */, int* out_value /* src: GUESS (high) */) {
    SKD_FN(1409cfa00);
    char* vtbl = *(char**)self;  // src: GUESS (medium) (first field of self is the vtable pointer)
    // splitlocal_fix: retail stack record rsp+0x30..0x33 {v7 +0x0, v8 +0x2} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x0 + 0x10];
    using slf_v7_t0 = short;
    slf_v7_t0& header_bytes = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x0 + 0x0);  // src: GUESS (low) (2 bytes of the 3-byte query buffer)
    static_assert(sizeof(slf_v7_t0) <= 0x2, "splitlocal_fix: v7 overruns its retail slot");
    using slf_v7_t1 = char;
    slf_v7_t1& tail_byte = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x0 + 0x2);  // src: GUESS (low) (third byte of the query buffer)
    static_assert(sizeof(slf_v7_t1) <= 0x1, "splitlocal_fix: v8 overruns its retail slot");
    header_bytes = 0;
    tail_byte = 0;
    int hr = ((int (*)(void *, int, short *))((const BSMemStorage_vtbl*)vtbl)->Read)(self, 3, &header_bytes);  // src: GUESS (medium) (HRESULT, 0 means success)
    bool success = hr == 0;  // src: GUESS (medium) (returned flag is hr == 0)
    if (!hr)
        *out_value = BGSNumericIDIndex_func(&header_bytes);
    return success;  // src: GUESS (low)
}

// sub_1409cfa60  name: SkyrimScript::TranslateAndDispatchStoryEvent  // src: LE_MAP (?TranslateAndDispatchStoryEvent@SkyrimScript@@YAX_KABVBGSStoryEvent@@AAVIVirtualMachine@BSScript@@@Z, matched by unique string "OnStoryRelationshipChange")
// sub_1409cfa60: dispatches Story Manager events to Papyrus scripts
// static
void SkyrimScript::TranslateAndDispatchStoryEvent(void* sourceRef /* src: GUESS (low) */, StoryEventPayload* storyEvent /* src: GUESS (medium) */, void** vm /* src: GUESS (medium) */) {
    SKD_FN(1409cfa60);
    unsigned int type = storyEvent->eventId;
    if (type == BGSKillActorEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryKillActor, "OnStoryKillActor");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_ada40);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard);
            }
        }
        StoryArgsLarge args;
        args.vftable = vtbl_14198d730;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.c1 = get_conv((char*)storyEvent, 0x3252);
        args.c2 = get_conv((char*)storyEvent, 0x314C);
        args.c3 = get_conv((char*)storyEvent, 0x3156);
        args.c4 = get_conv((char*)storyEvent, 0x3256);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 5;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryKillActor, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSAssualtActorEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_2 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_2);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_2 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryAssaultActor, "OnStoryAssaultActor");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_ada50);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_2);
            }
        }
        StoryArgsLarge args;
        args.vftable = vtbl_14198d748;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.c1 = get_conv((char*)storyEvent, 0x3252);
        args.c2 = get_conv((char*)storyEvent, 0x314C);
        args.c3 = get_conv((char*)storyEvent, 0x3156);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 4;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryAssaultActor, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSChangeLocationEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_3 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_3);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_3 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryChangeLocation, "OnStoryChangeLocation");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adc10);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_3);
            }
        }
        StoryArgsSmall args;
        args.vftable = vtbl_14198d760;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.c1 = get_conv((char*)storyEvent, 0x314C);
        args.c2 = get_conv((char*)storyEvent, 0x324C);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 3;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryChangeLocation, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSScriptEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_4 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_4);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_4 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryScript, "OnStoryScript");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_ada60);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_4);
            }
        }
        StoryArgsLarge args;
        args.vftable = vtbl_14198d778;
        args.c0 = get_conv((char*)storyEvent, 0x314B);
        args.c1 = get_conv((char*)storyEvent, 0x314C);
        args.c2 = get_conv((char*)storyEvent, 0x3152);
        args.c3 = get_conv((char*)storyEvent, 0x3252);
        args.c4 = get_conv((char*)storyEvent, 0x3156);
        args.c5 = get_conv((char*)storyEvent, 0x3256);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 6;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryScript, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSDialogueEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_5 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_5);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_5 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryDialogue, "OnStoryDialogue");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_ada70);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_5);
            }
        }
        StoryArgsSmall args;
        args.vftable = vtbl_14198d790;
        args.c0 = get_conv((char*)storyEvent, 0x314C);
        args.c1 = get_conv((char*)storyEvent, 0x3152);
        args.c2 = get_conv((char*)storyEvent, 0x3252);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 3;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryDialogue, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSHelloEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_6 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_6);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_6 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryHello, "OnStoryHello");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_ada80);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_6);
            }
        }
        StoryArgsSmall args;
        args.vftable = vtbl_14198d790;
        args.c0 = get_conv((char*)storyEvent, 0x314C);
        args.c1 = get_conv((char*)storyEvent, 0x3152);
        args.c2 = get_conv((char*)storyEvent, 0x3252);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 3;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryHello, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSFavorEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_7 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_7);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_7 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryActivateActor, "OnStoryActivateActor");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_ada90);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_7);
            }
        }
        StoryArgsSmall args;
        args.vftable = vtbl_14198d7a8;
        args.c0 = get_conv((char*)storyEvent, 0x314C);
        args.c1 = get_conv((char*)storyEvent, 0x3152);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 2;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryActivateActor, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSAddToPlayerInventoryEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_8 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_8);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_8 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryAddToPlayer, "OnStoryAddToPlayer");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adaa0);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_8);
            }
        }
        StoryArgsLarge args;
        args.vftable = vtbl_14198d7c0;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.c1 = get_conv((char*)storyEvent, 0x3252);
        args.c2 = get_conv((char*)storyEvent, 0x314C);
        args.c3 = get_conv((char*)storyEvent, 0x3146);
        args.c4 = get_conv((char*)storyEvent, 0x3156);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 5;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryAddToPlayer, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSRemoveFromPlayerEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_9 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_9);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_9 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryRemoveFromPlayer, "OnStoryRemoveFromPlayer");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adab0);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_9);
            }
        }
        StoryArgsLarge args;
        args.vftable = vtbl_14198d7c0;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.c1 = get_conv((char*)storyEvent, 0x3252);
        args.c2 = get_conv((char*)storyEvent, 0x314C);
        args.c3 = get_conv((char*)storyEvent, 0x3146);
        args.c4 = get_conv((char*)storyEvent, 0x3156);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 5;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryRemoveFromPlayer, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSCraftItemEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_10 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_10);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_10 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryCraftItem, "OnStoryCraftItem");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adac0);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_10);
            }
        }
        StoryArgsSmall args;
        args.vftable = vtbl_14198d7d8;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.c1 = get_conv((char*)storyEvent, 0x314C);
        args.c2 = get_conv((char*)storyEvent, 0x314F);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 3;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryCraftItem, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSPickLockEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_11 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_11);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_11 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryPickLock, "OnStoryPickLock");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adad0);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_11);
            }
        }
        StoryArgsSmall args;
        args.vftable = vtbl_14198d7f0;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.c1 = get_conv((char*)storyEvent, 0x3252);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 2;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryPickLock, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSInfectionEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_12 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_12);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_12 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryInfection, "OnStoryInfection");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adae0);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_12);
            }
        }
        StoryArgsSmall args;
        args.vftable = vtbl_14198d808;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.c1 = get_conv((char*)storyEvent, 0x3146);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 2;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryInfection, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSCureEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_13 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_13);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_13 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryCure, "OnStoryCure");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adaf0);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_13);
            }
        }
        StoryArgsSmall args;
        args.vftable = vtbl_14198d820;
        args.c0 = get_conv((char*)storyEvent, 0x3146);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 1;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryCure, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSNewVoicePowerEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_14 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_14);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_14 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryNewVoicePower, "OnStoryNewVoicePower");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adb00);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_14);
            }
        }
        StoryArgsSmall args;
        args.vftable = vtbl_14198d808;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.c1 = get_conv((char*)storyEvent, 0x3146);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 2;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryNewVoicePower, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSDiscoverDeadBodyEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_15 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_15);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_15 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryDiscoverDeadBody, "OnStoryDiscoverDeadBody");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adb10);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_15);
            }
        }
        StoryArgsSmall args;
        args.vftable = vtbl_14198d838;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.c1 = get_conv((char*)storyEvent, 0x3252);
        args.c2 = get_conv((char*)storyEvent, 0x314C);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 3;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryDiscoverDeadBody, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSIncreaseSkillEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_16 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_16);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_16 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryIncreaseSkill, "OnStoryIncreaseSkill");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adb20);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_16);
            }
        }
        StoryArgsSmall args;
        args.vftable = vtbl_14198d850;
        args.c0 = get_conv((char*)storyEvent, 0x3156);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 1;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryIncreaseSkill, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSIncreaseLevelEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_17 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_17);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_17 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryIncreaseLevel, "OnStoryIncreaseLevel");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adb30);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_17);
            }
        }
        StoryArgsSmall args;
        args.vftable = vtbl_14198d868;
        args.c0 = get_conv((char*)storyEvent, 0x3156);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 1;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryIncreaseLevel, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSRelationshipChangeRankEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_18 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_18);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_18 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryRelationshipChange, "OnStoryRelationshipChange");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adb40);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_18);
            }
        }
        StoryArgsLarge args;
        args.vftable = vtbl_14198d880;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.c1 = get_conv((char*)storyEvent, 0x3252);
        args.c2 = get_conv((char*)storyEvent, 0x3156);
        args.c3 = get_conv((char*)storyEvent, 0x3256);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 4;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryRelationshipChange, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSIntimidateNPCEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_19 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_19);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_19 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryIntimidateNPC, "OnStoryIntimidateNPC");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adb50);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_19);
            }
        }
        StoryArgsSmall args;
        args.vftable = vtbl_14198d898;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 1;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryIntimidateNPC, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSBribeNPCEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_20 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_20);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_20 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryBribeNPC, "OnStoryBribeNPC");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adb60);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_20);
            }
        }
        StoryArgsSmall args;
        args.vftable = vtbl_14198d8b0;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.c1 = get_conv((char*)storyEvent, 0x3156);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 2;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryBribeNPC, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSFlatterNPCEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_21 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_21);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_21 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryFlatterNPC, "OnStoryFlatterNPC");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adb70);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_21);
            }
        }
        StoryArgsSmall args;
        args.vftable = vtbl_14198d898;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 1;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryFlatterNPC, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSPlayerGetsFavorEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_22 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_22);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_22 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryPlayerGetsFavor, "OnStoryPlayerGetsFavor");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adb80);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_22);
            }
        }
        StoryArgsSmall args;
        args.vftable = vtbl_14198d898;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 1;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryPlayerGetsFavor, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSPayFine_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_23 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_23);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_23 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryPayFine, "OnStoryPayFine");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adb90);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_23);
            }
        }
        StoryArgsLarge args;
        args.vftable = vtbl_14198d8c8;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.c1 = get_conv((char*)storyEvent, 0x3252);
        args.c2 = get_conv((char*)storyEvent, 0x3146);
        args.c3 = get_conv((char*)storyEvent, 0x3156);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 4;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryPayFine, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSJailEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_24 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_24);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_24 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryJail, "OnStoryJail");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adba0);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_24);
            }
        }
        StoryArgsLarge args;
        args.vftable = vtbl_14198d8e0;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.c1 = get_conv((char*)storyEvent, 0x3146);
        args.c2 = get_conv((char*)storyEvent, 0x314C);
        args.c3 = get_conv((char*)storyEvent, 0x3156);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 4;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryJail, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSServedTime_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_25 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_25);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_25 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryServedTime, "OnStoryServedTime");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adbb0);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_25);
            }
        }
        StoryArgsLarge args;
        args.vftable = vtbl_14198d8f8;
        args.c0 = get_conv((char*)storyEvent, 0x314C);
        args.c1 = get_conv((char*)storyEvent, 0x3146);
        args.c2 = get_conv((char*)storyEvent, 0x3156);
        args.c3 = get_conv((char*)storyEvent, 0x3256);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 4;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryServedTime, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSEscapeJailEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_26 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_26);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_26 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryEscapeJail, "OnStoryEscapeJail");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adbc0);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_26);
            }
        }
        StoryArgsSmall args;
        args.vftable = vtbl_14198d910;
        args.c0 = get_conv((char*)storyEvent, 0x314C);
        args.c1 = get_conv((char*)storyEvent, 0x3146);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 2;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryEscapeJail, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSTrespassEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_27 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_27);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_27 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryTrespass, "OnStoryTrespass");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adbd0);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_27);
            }
        }
        StoryArgsLarge args;
        args.vftable = vtbl_14198d748;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.c1 = get_conv((char*)storyEvent, 0x3252);
        args.c2 = get_conv((char*)storyEvent, 0x314C);
        args.c3 = get_conv((char*)storyEvent, 0x3156);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 4;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryTrespass, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSCrimeGoldEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_28 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_28);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_28 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryCrimeGold, "OnStoryCrimeGold");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adbe0);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_28);
            }
        }
        StoryArgsLarge args;
        args.vftable = vtbl_14198d928;
        args.c0 = get_conv((char*)storyEvent, 0x3152);
        args.c1 = get_conv((char*)storyEvent, 0x3252);
        args.c2 = get_conv((char*)storyEvent, 0x3146);
        args.c3 = get_conv((char*)storyEvent, 0x3156);
        args.c4 = get_conv((char*)storyEvent, 0x3256);
        args.ev = storyEvent;
        args.vm = vm;
        args.count = 5;
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryCrimeGold, (void*)&args);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSArrestEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_29 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_29);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_29 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryArrest, "OnStoryArrest");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adbf0);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_29);
            }
        }
        StoryArgsMid args;    // 0x38: sub_1409d2800 writes 4 convs, ev +0x20, vm +0x28, count +0x30
        void* r = ((Fn2800)BGSStoryEventArgs_ctor_d2800)(&args, (char*)storyEvent, vm, str_R1, str_R2, str_L1, str_V1, 0, 0);
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryArrest, r);  // class: RECORDED (receiver seen in the original game)
    } else if (type == BGSCastMagicEvent_uiIndex) {
        if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_30 > boot_tls2a08) {
            crt_Init_thread_header(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_30);
            if (SkyrimScript_TranslateAndDispatchStoryEvent_guard_30 == -1) {
                ((char** (*)(char** out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnStoryCastMagic, "OnStoryCastMagic");
                ((int (*)(void (*func)(void)))crt_atexit)(BSFixedString_Release_On_adc00);
                crt_Init_thread_footer(&SkyrimScript_TranslateAndDispatchStoryEvent_guard_30);
            }
        }
        StoryArgsMid args;    // 0x38: sub_1409d26f0 writes up to +0x34
        void* r = ((Fn26f0)StoryEventArguments_ctor)(&args, storyEvent, vm, str_R1, str_R2, str_L1, str_F1, 0, 0);
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)sourceRef, (void*)&g_strOnStoryCastMagic, r);  // class: RECORDED (receiver seen in the original game)
    }
}

// sub_1409d1a40  name: SkyrimScript::CheckRegisterLOSValid  // src: LE_MAP (?CheckRegisterLOSValid@SkyrimScript@@YA_NPAVActor@@PAVTESObjectREFR@@PAVIVirtualMachine@BSScript@@I@Z, matched by unique string "Cannot register for LOS between a non-player act...")
// sub_1409d1a40: validate the arguments of a "register for LOS" script call. On failure logs through the
// vtable (+0x10) of the error sink a3 (message, stack id a4, severity 2) and returns 0; returns 1 if valid.
// a1 = source actor, a2 = target object (form type byte at +0x1a, 0x3e = actor), DAT_1431df300 = the player.
// static
char SkyrimScript::CheckRegisterLOSValid(TESForm* sourceActor /* src: GUESS (high) */, void* target__p, BSScript__Internal__VirtualMachine* errorSink /* src: GUESS (high) */, unsigned stackId /* src: GUESS (high) */) {
    SKD_FN(1409d1a40);
    Struct_1409d1a40_target* target /* src: GUESS (high) */ = (Struct_1409d1a40_target*)target__p;
  if (sourceActor) {
    if (!target) {
      errorSink->PostErrorToLogger_2("Cannot register for LOS for a None target", stackId, 2);
      return 0;
    }
    if (sourceActor == TESObjectREFR_pPlayerRefr) return 1;
    TESObjectREFR* targetActor = (TESObjectREFR*)((*(char*)&target->formType == 0x3e) ? (void*)target : 0);  // src: GUESS (medium)
    if (targetActor) return 1;
    errorSink->PostErrorToLogger_2("Cannot register for LOS between a non-player actor and a non-actor", stackId, 2);
    return 0;
  }
  errorSink->PostErrorToLogger_2("Cannot register for LOS from a None actor", stackId, 2);
  return 0;
}

// sub_1409d1b80  name: SkyrimScript::LoadObjectReferenceHandle  // src: LE_MAP (?LoadObjectReferenceHandle@SkyrimScript@@YA_NABVBSStorage@@AAV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 5.7 above the next one)
// Vtable-dispatched key lookup; on success copies a dword result to *a2 and returns whether the first query returned 0.
// static
bool SkyrimScript::LoadObjectReferenceHandle(long long* owner /* src: GUESS (low) */, unsigned* result /* src: GUESS (medium) */) {
    SKD_FN(1409d1b80);
    long long vtblPtr = *owner;  // src: GUESS (medium) -- object's vtable pointer
    unsigned formId = 0;  // src: GUESS (medium) -- ID resolved from the query buffer
    unsigned queryBuf;  // src: GUESS (medium) -- 4-byte buffer filled by the first query
    *(unsigned short*)&queryBuf = 0;
    *((unsigned char*)&queryBuf + 2) = 0;
    int queryRet = ((int (*)(long long *, int, unsigned int *))((const BSStorage_vtbl*)vtblPtr)->Read)(owner, 3, &queryBuf);  // src: GUESS (low)
    bool queryOk = (queryRet == 0);  // src: GUESS (medium) -- success flag returned at the end
    if (!queryRet)
        formId = BGSNumericIDIndex_func(&queryBuf);
    if (!formId)
        return queryOk;  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) -- form looked up by ID
    if (form) {
        TESObjectREFR* dataPtr = form->AsReference2();  // src: GUESS (low)
        if (dataPtr) {
            *result = *dataPtr->GetHandle(&queryBuf);
            return queryOk;  // src: GUESS (low)
        }
    }
    return 0;
}

// sub_140a03c00  name: SkyrimScript::BindActorToScript  // src: LE_MAP (?BindActorToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "GetHighestRelationshipRank")
// Makes the functions of actors known to the script machine (script class Actor).
// static
void SkyrimScript::BindActorToScript(void* vm__p) {
    SKD_FN(140a03c00);
    VirtualMachine** vm = (VirtualMachine**)vm__p;
    game::AllocationTag tag(kBindingTag);
    BindNatives(vm, "Actor", false, kNatives);
}

// sub_140a08fb0  name: SkyrimScript::CleanupActorBindings  // src: FO4_PDB (order: GameScript::CleanupActorBindings; same size, bytes alike, no other candidate close; FO4 size 88, here 88)
// sub_140a08fb0: save TLS tag word (+0x768) as 0x19, release global object via vtable[0](obj,0) if set, clear global, restore tag.
// static
void* SkyrimScript::CleanupActorBindings() {
    SKD_FN(140a08fb0);
    char** ret = (char**)__readgsqword(0x58);  // src: GUESS (medium) TLS block pointer, later overwritten by call result
    void** globalObj = (void**)GameScript_PathingCallbackMgr_pInstance;  // src: GUESS (medium) global object, released via vtable slot 0
    int* tagWord = (int*)(ret[g_tls_index] + 0x768);  // src: GUESS (medium) per-thread tag word at +0x768
    int savedTag = *tagWord;  // src: GUESS (high) value restored at the end
    *tagWord = 0x19;
    if (globalObj) {
        ret = (char**)((PolymorphicObject*)globalObj)->DeletingDtor(0);
        GameScript_PathingCallbackMgr_pInstance = 0;
    }
    *tagWord = savedTag;
    return ret;  // src: GUESS (low)
}

// sub_140a135b0  name: SkyrimScript::BindAlchemyItemToScript  // src: LE_MAP (BindAlchemyItemToScript@SkyrimScript, matched by hand, confidence: high: the natives of that script class; follows its ...TypeToScript in the exe)
// Builds the AlchemyItem "IsHostile" NativeFunction0<bool> object and forwards it via vcall +0xC0, restoring the TLS tag.
// static
long long SkyrimScript::BindAlchemyItemToScript(void** selfRef /* src: GUESS (low) */) {
    SKD_FN(140a135b0);
    Opaque_140a135b0_tlsBase* tlsBase = (Opaque_140a135b0_tlsBase*)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)(((char**)tlsBase)[g_tls_index] + 0x768);  // src: GUESS (medium) per-thread script tag
    TagScope_140a135b0 restoreTag{ tagSlot, *tagSlot };  // src: GUESS (low)
    *tagSlot = 0x19;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a135b0_nativeFunc* nativeFunc = (Struct_140a135b0_nativeFunc*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium) NativeFunction0 allocation
    if (nativeFunc) {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(nativeFunc, str_IsHostile, str_Potion, 0, 0);
        nativeFunc->vtbl = BSScript_NativeFunction0_AlchemyItem_bool_vftable;
        nativeFunc->callback = reinterpret_cast<void*>(sub_140a13870);
        int savedTag = *tagSlot;  // src: GUESS (low) tag kept across the init writes
        nativeFunc->returnType = 5;
        *tagSlot = savedTag;
    } else {
        nativeFunc = nullptr;
    }
    BSScript__Internal__VirtualMachine* target = (BSScript__Internal__VirtualMachine*)*selfRef;  // src: GUESS (medium) receiver object [retyped target -> BSScript__Internal__VirtualMachine: GUESS (confidence: medium), read off the code]
    long long result = ((long long (*)(void*, void*))(*(BSScript__Internal__VirtualMachine_vtbl**)target)->BindNativeMethod)(target, nativeFunc);  // src: GUESS (low) vcall result passed back
    return result;
}

// sub_140a1a0f0  name: SkyrimScript::BindBGSMessageToScript  // src: LE_MAP (?BindBGSMessageToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "ShowAsHelpMessage")
// flags: -EHs
// sub_140a1a0f0: registers the Message script functions (Show, ShowAsHelpMessage, ResetHelpMessage) through the
// owner vtable hook at +0xC0, under a TLS alloc-tag scope (0x19; 0x14 around each function's slot init).
// static
long long SkyrimScript::BindBGSMessageToScript(void** owner /* src: GUESS (medium) */) {
    SKD_FN(140a1a0f0);
  TagScope_140a1a0f0 scope(0x19);  // src: GUESS (low)
  volatile Slot s;  // src: GUESS (low)

  if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
  char* showFunc = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
  if (showFunc) {
    ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(showFunc, "Show", "Message", false, 9);
    *(void**)showFunc = vtbl_14199b7b8;
    ((Struct_140a1a0f0_showFunc*)showFunc)->callback = (void*)Papyrus_Message_Show;
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x14;
    PUT(((Struct_140a1a0f0_showFunc*)showFunc)->returnType, 5);
    PUT(((Struct_140a1a0f0_unk30*)(((Struct_140a1a0f0_showFunc*)showFunc)->params))->firstParamType, 4);
    PUT(((Struct_140a1a0f0_unk30*)(((Struct_140a1a0f0_showFunc*)showFunc)->params))->secondParamType, 4);
    PUT(((Struct_140a1a0f0_unk30*)(((Struct_140a1a0f0_showFunc*)showFunc)->params))->thirdParamType, 4);
    PUT(((Struct_140a1a0f0_unk30*)(((Struct_140a1a0f0_showFunc*)showFunc)->params))->unk38, 4);
    PUT(((Struct_140a1a0f0_unk30*)(((Struct_140a1a0f0_showFunc*)showFunc)->params))->unk48, 4);
    PUT(((Struct_140a1a0f0_unk30*)(((Struct_140a1a0f0_showFunc*)showFunc)->params))->unk58, 4);
    PUT(((Struct_140a1a0f0_unk30*)(((Struct_140a1a0f0_showFunc*)showFunc)->params))->unk68, 4);
    PUT(((Struct_140a1a0f0_unk30*)(((Struct_140a1a0f0_showFunc*)showFunc)->params))->unk78, 4);
    PUT(((Struct_140a1a0f0_unk30*)(((Struct_140a1a0f0_showFunc*)showFunc)->params))->unk88, 4);
    core1_tlsAllocTag = savedTag;
    *(void**)showFunc = vtbl_14199b878;
    PUT(((Struct_140a1a0f0_showFunc*)showFunc)->returnType, 3);
    ((Struct_140a1a0f0_showFunc*)showFunc)->isLatent = 1;
  } else {
    showFunc = 0;
  }
  HOOK(showFunc);

  if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
  char* showHelpFunc = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
  if (showHelpFunc) {
    ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(showHelpFunc, "ShowAsHelpMessage", "Message", false, 4);
    *(void**)showHelpFunc = vtbl_14199b938;
    ((Struct_140a1a0f0_showHelpFunc*)showHelpFunc)->callback = (void*)Papyrus_Message_ShowAsHelpMessage;
    unsigned savedTag2 = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x14;
    ((Struct_140a1a0f0_showHelpFunc*)showHelpFunc)->returnType = 0;
    PUT(((Struct_140a1a0f0_unk30_2*)(((Struct_140a1a0f0_showHelpFunc*)showHelpFunc)->params))->firstParamType, 2);
    PUT(((Struct_140a1a0f0_unk30_2*)(((Struct_140a1a0f0_showHelpFunc*)showHelpFunc)->params))->secondParamType, 4);
    PUT(((Struct_140a1a0f0_unk30_2*)(((Struct_140a1a0f0_showHelpFunc*)showHelpFunc)->params))->thirdParamType, 4);
    PUT(((Struct_140a1a0f0_unk30_2*)(((Struct_140a1a0f0_showHelpFunc*)showHelpFunc)->params))->unk38, 3);
    core1_tlsAllocTag = savedTag2;
  } else {
    showHelpFunc = 0;
  }
  HOOK(showHelpFunc);

  if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
  char* resetFunc = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
  if (resetFunc) {
    ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(resetFunc, "ResetHelpMessage", "Message", true, 1);
    *(void**)resetFunc = vtbl_14199b9f8;
    ((Struct_140a1a0f0_showHelpFunc*)resetFunc)->callback = (void*)sub_140a1b010;
    unsigned savedTag3 = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x14;
    ((Struct_140a1a0f0_showHelpFunc*)resetFunc)->returnType = 0;
    PUT(((Struct_140a1a0f0_unk30_2*)(((Struct_140a1a0f0_showHelpFunc*)resetFunc)->params))->firstParamType, 2);
    core1_tlsAllocTag = savedTag3;
  } else {
    resetFunc = 0;
  }
  return HOOK(resetFunc);
}

// sub_140a1b080  name: SkyrimScript::BindBGSMusicTypeToScript  // src: LE_MAP (BindBGSMusicTypeToScript@SkyrimScript, matched by hand, confidence: high: the natives of that script class; follows its ...TypeToScript in the exe)
// Registers BGSMusicType Add/Remove native functions via vfunc +0xC0, with TLS tag save/restore.
// static
long long SkyrimScript::BindBGSMusicTypeToScript(void** objSlot /* src: GUESS (low) */) {
    SKD_FN(140a1b080);
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + (*(unsigned*)&g_tls_index));  // src: GUESS (medium)
    TagScope_140a1b080 tag((unsigned*)&tlsBase->memContext);  // src: GUESS (medium)
    unsigned* tagSlot = tag.p;  // src: GUESS (medium)

    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a1b080_addFn* addFn = (Struct_140a1b080_addFn*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (addFn) {
        // NativeFunctionBase init for the Add function object
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(addFn, str_Add, str_MusicType, 0, 0);
        addFn->vtbl = BSScript_NativeFunction0_BGSMusicType_void_vftable;
        addFn->callback = (void*)sub_140a1b020;
        unsigned savedTag = *tagSlot;  // src: GUESS (low)
        addFn->unk28 = 0;
        *tagSlot = savedTag;
    } else {
        addFn = nullptr;
    }
    {
        BSScript__IVirtualMachine* obj = (BSScript__IVirtualMachine*)(*objSlot);  // src: GUESS (medium)
        obj->BindNativeMethod(addFn);
    }

    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a1b080_addFn* removeFn = (Struct_140a1b080_addFn*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (removeFn) {
        // NativeFunctionBase init for the Remove function object
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(removeFn, str_Remove, str_MusicType, 0, 0);
        removeFn->vtbl = BSScript_NativeFunction0_BGSMusicType_void_vftable;
        removeFn->callback = (void*)sub_140a1b040;
        unsigned savedTag2 = *tagSlot;  // src: GUESS (low)
        removeFn->unk28 = 0;
        *tagSlot = savedTag2;
    } else {
        removeFn = nullptr;
    }
    BSScript__Internal__VirtualMachine* obj2 = (BSScript__Internal__VirtualMachine*)*objSlot;  // src: GUESS (medium) [retyped obj2 -> BSScript__Internal__VirtualMachine: GUESS (confidence: medium), read off the code]
    long long result = ((long long (*)(void*, void*))(*(BSScript__Internal__VirtualMachine_vtbl**)obj2)->BindNativeMethod)(obj2, removeFn);  // src: GUESS (low)
    return result;
}

// sub_140a1d240  name: SkyrimScript::BindBGSSceneToScript  // src: LE_MAP (?BindBGSSceneToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "IsActionComplete")
// locals: src: GUESS (confidence: medium) (named from their use)
// BGSScene native script function registration (ForceStart/GetOwningQuest/IsActionComplete/IsPlaying/Start/Stop); returns saved TLS tag.
// static
unsigned int SkyrimScript::BindBGSSceneToScript(void** owner /* src: GUESS (low) */) {
    SKD_FN(140a1d240);

    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    TagGuard g = { tlsTag, *tlsTag };
    *tlsTag = 0x19;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a1d240_forceStartFn* forceStartFn = (Struct_140a1d240_forceStartFn*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (low)
    if (forceStartFn) {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(forceStartFn, str_ForceStart, str_Scene, 0, 0);
        forceStartFn->vtbl = vtbl_14199c9c0;
        forceStartFn->callback = (void*)Papyrus_Scene_ForceStart;
        unsigned savedTag1 = *tlsTag;  // src: GUESS (medium)
        forceStartFn->handleRef = 0;
        *tlsTag = savedTag1;
    } else {
        forceStartFn = 0;
    }
    ((BSScript__IVirtualMachine*)(*owner))->BindNativeMethod(forceStartFn);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a1d240_forceStartFn* getOwningQuestFn = (Struct_140a1d240_forceStartFn*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (low)
    if (getOwningQuestFn) {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(getOwningQuestFn, str_GetOwningQuest, str_Scene, 0, 0);
        getOwningQuestFn->vtbl = vtbl_14199ca80;
        getOwningQuestFn->callback = (void*)sub_140a1df50;
        unsigned savedTag2 = *tlsTag;  // src: GUESS (medium)
        *tlsTag = 0x14;
        volatile long* typeInfo = 0;
        unsigned char typeFound = ((BSScript__IVirtualMachine*)(*owner))->GetScriptObjectType2(0x4D, &typeInfo);  // src: GUESS (confidence: medium)
        volatile long* typeInfoCopy = typeInfo;
        unsigned long long handleRef;
        if (typeFound) {
            if (typeInfo)
                handleRef = (unsigned long long)typeInfo;
            else
                handleRef = 1;
        } else {
            handleRef = 1;
        }
        if (typeInfo && _InterlockedExchangeAdd(typeInfo, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)typeInfoCopy);
            operator_delete_sized((void*)typeInfoCopy, 0x38);
        }
        getOwningQuestFn->handleRef = (void*)handleRef;
        *tlsTag = savedTag2;
    } else {
        getOwningQuestFn = 0;
    }
    ((BSScript__IVirtualMachine*)(*owner))->BindNativeMethod(getOwningQuestFn);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a1d240_isActionCompleteFn* isActionCompleteFn = (Struct_140a1d240_isActionCompleteFn*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (low)
    if (isActionCompleteFn) {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(isActionCompleteFn, str_IsActionComplete, str_Scene, 0, 1);
        isActionCompleteFn->vtbl = vtbl_14199cb40;
        isActionCompleteFn->callback = (void*)sub_140a1df60;
        unsigned savedTag3 = *tlsTag;  // src: GUESS (medium)
        *tlsTag = 0x14;
        isActionCompleteFn->returnType = (void*)5;
        isActionCompleteFn->params->unk08 = 3;
        *tlsTag = savedTag3;
    } else {
        isActionCompleteFn = 0;
    }
    ((BSScript__IVirtualMachine*)(*owner))->BindNativeMethod(isActionCompleteFn);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a1d240_forceStartFn* isPlayingFn = (Struct_140a1d240_forceStartFn*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (low)
    if (isPlayingFn) {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(isPlayingFn, str_IsPlaying, str_Scene, 0, 0);
        isPlayingFn->vtbl = vtbl_14199cc00;
        isPlayingFn->callback = (void*)sub_140a1df70;
        unsigned savedTag4 = *tlsTag;  // src: GUESS (medium)
        isPlayingFn->handleRef = (void*)5;
        *tlsTag = savedTag4;
    } else {
        isPlayingFn = 0;
    }
    ((BSScript__IVirtualMachine*)(*owner))->BindNativeMethod(isPlayingFn);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a1d240_forceStartFn* startFn = (Struct_140a1d240_forceStartFn*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (low)
    if (startFn) {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(startFn, str_Start, str_Scene, 0, 0);
        startFn->vtbl = vtbl_14199c9c0;
        startFn->callback = (void*)Papyrus_Scene_Start;
        unsigned savedTag5 = *tlsTag;  // src: GUESS (medium)
        startFn->handleRef = 0;
        *tlsTag = savedTag5;
    } else {
        startFn = 0;
    }
    ((BSScript__IVirtualMachine*)(*owner))->BindNativeMethod(startFn);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a1d240_forceStartFn* stopFn = (Struct_140a1d240_forceStartFn*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (low)
    if (stopFn) {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(stopFn, str_Stop, str_Scene, 0, 0);
        stopFn->vtbl = vtbl_14199c9c0;
        stopFn->callback = (void*)sub_140a1d210;
        unsigned savedTag6 = *tlsTag;  // src: GUESS (medium)
        stopFn->handleRef = 0;
        *tlsTag = savedTag6;
    } else {
        stopFn = 0;
    }
    ((BSScript__IVirtualMachine*)(*owner))->BindNativeMethod(stopFn);

    return g.v;
}

// sub_140a22a80  name: SkyrimScript::BindEffectSettingToScript  // src: LE_MAP (?BindEffectSettingToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "GetAssociatedSkill")
// sub_140a22a80: registers "GetAssociatedSkill" (MagicEffect) as a native latent function; TLS-tagged factory + vcall dispatch.
// static
long long SkyrimScript::BindEffectSettingToScript(void** vmArgs /* src: GUESS (medium) */) {
    SKD_FN(140a22a80);
    // per-thread tag slot; holds the current tag while the factory runs
    volatile int* tlsSlot = (volatile int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768); // src: GUESS (medium)
    TagScope_140a22a80 tag(tlsSlot, 0x19); // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a22a80_skillFunc* skillFunc = (Struct_140a22a80_skillFunc*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0); // src: GUESS (medium)
    if (skillFunc) {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(skillFunc, str_GetAssociatedSkill, str_MagicEffect, 0, 0);
        skillFunc->vtbl = vtbl_14199e4d8;
        skillFunc->callback = (void*)Papyrus_MagicEffect_GetAssociatedSkill;
        int savedSlot = *tlsSlot; // src: GUESS (low)
        u64 flags = 0; // src: GUESS (low)
        *(unsigned*)&flags = 5;
        *tlsSlot = savedSlot;
        skillFunc->vtbl = vtbl_14199e598;
        flags = 0;
        *(unsigned*)&flags = 2;
        skillFunc->flags = flags;
        skillFunc->isLatent = 1;
    } else {
        skillFunc = nullptr;
    }
    return ((long long (*)(void *, void *))(*(const BSScript__IVirtualMachine_vtbl**)(*vmArgs))->BindNativeMethod)(*vmArgs, skillFunc);
}

// sub_140a22dc0  name: SkyrimScript::BindEnchantmentItemToScript  // src: LE_MAP (BindEnchantmentItemToScript@SkyrimScript, matched by hand, confidence: high: the natives of that script class; follows its ...TypeToScript in the exe)
// sub_140a22dc0: TLS-tagged NativeFunction0<EnchantmentItem,bool> "IsHostile" factory + vcall dispatch.
// static
long long SkyrimScript::BindEnchantmentItemToScript(BSScript__IVirtualMachine** objRef /* src: GUESS (medium) (the VM the native function is bound on: slot 0x18 BindNativeMethod) */) {
    SKD_FN(140a22dc0);
    // Per-thread tag slot; TagScope_140a22dc0 restores the previous value on exit.
    volatile int* tagSlot = (volatile int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768); // src: GUESS (medium) (TLS slot offset 0x768)
    TagScope_140a22dc0 tag(tagSlot, 0x19); // src: GUESS (medium) (RAII tag set and restore)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a22dc0_factoryObj* factoryObj = (Struct_140a22dc0_factoryObj*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0); // src: GUESS (medium) (allocated 0x58-byte native function)
    if (factoryObj) {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(factoryObj, str_141999858, str_Enchantment, 0, 0);
        factoryObj->vtbl = vtbl_14199e738;
        factoryObj->callback = (void*)sub_140a22f00;
        int savedTag = *tagSlot; // src: GUESS (medium) (value to restore after init)
        factoryObj->returnType = 5;
        *tagSlot = savedTag;
    } else {
        factoryObj = nullptr;
    }
    return ((long long (*)(void*, void*))(*(BSScript__IVirtualMachine_vtbl**)(*objRef))->BindNativeMethod)(*objRef, factoryObj);
}

// sub_140a2ebd0  name: SkyrimScript::BindIngredientItemToScript  // src: LE_MAP (?BindIngredientItemToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "LearnAllEffects")
// flags: -EHs
// sub_140a2ebd0: registers the Ingredient script natives (IsHostile, LearnEffect, LearnNextEffect, LearnAllEffects)
// through the owner vtable hook at +0xC0 under a TLS alloc-tag scope (0x19; 0x14 around LearnEffect's slot init).
// static
long long SkyrimScript::BindIngredientItemToScript(void** owner /* src: GUESS (medium) */) {
    SKD_FN(140a2ebd0);
  TagScope_140a2ebd0 scope(0x19);  // src: GUESS (medium) (RAII restore of the alloc tag)

  if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
  Struct_140a2ebd0_isHostileNative* isHostileNative = (Struct_140a2ebd0_isHostileNative*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
  if (isHostileNative) {
    ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(isHostileNative, "IsHostile", "Ingredient", false, 0);
    isHostileNative->vtbl = vtbl_1419a1b60;
    isHostileNative->callback = (void*)sub_140a2f0f0;
    unsigned savedTagHostile = core1_tlsAllocTag;  // src: GUESS (high) (restored after slot init)
    isHostileNative->returnType = 5;
    core1_tlsAllocTag = savedTagHostile;
  } else {
    isHostileNative = 0;
  }
  HOOK(isHostileNative);

  if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
  Struct_140a2ebd0_learnEffectNative* learnEffectNative = (Struct_140a2ebd0_learnEffectNative*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
  if (learnEffectNative) {
    ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(learnEffectNative, "LearnEffect", "Ingredient", false, 1);
    learnEffectNative->vtbl = vtbl_1419a1c20;
    learnEffectNative->callback = (void*)sub_140a2f110;
    unsigned savedTagLearn = core1_tlsAllocTag;  // src: GUESS (high) (restored after slot init)
    core1_tlsAllocTag = 0x14;
    learnEffectNative->returnType = 0;
    learnEffectNative->params->unk08 = 3;
    core1_tlsAllocTag = savedTagLearn;
  } else {
    learnEffectNative = 0;
  }
  HOOK(learnEffectNative);

  if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
  Struct_140a2ebd0_isHostileNative* learnNextNative = (Struct_140a2ebd0_isHostileNative*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
  if (learnNextNative) {
    ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(learnNextNative, "LearnNextEffect", "Ingredient", false, 0);
    learnNextNative->vtbl = vtbl_1419a1ce0;
    learnNextNative->callback = (void*)sub_140a2f120;
    unsigned savedTagNext = core1_tlsAllocTag;  // src: GUESS (high) (restored after slot init)
    learnNextNative->returnType = 3;
    core1_tlsAllocTag = savedTagNext;
  } else {
    learnNextNative = 0;
  }
  HOOK(learnNextNative);

  if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
  Struct_140a2ebd0_isHostileNative* learnAllNative = (Struct_140a2ebd0_isHostileNative*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
  if (learnAllNative) {
    ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(learnAllNative, "LearnAllEffects", "Ingredient", false, 0);
    learnAllNative->vtbl = vtbl_1419a1da0;
    learnAllNative->callback = (void*)sub_140a2f100;
    unsigned savedTagAll = core1_tlsAllocTag;  // src: GUESS (high) (restored after slot init)
    learnAllNative->returnType = 0;
    core1_tlsAllocTag = savedTagAll;
  } else {
    learnAllNative = 0;
  }
  return HOOK(learnAllNative);
}

// sub_140a325a0  name: SkyrimScript::BindSkyrimToScript  // src: LE_MAP (?BindSkyrimToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// Makes everything of the game that scripts can use known to the script machine: first which script class goes with which kind of form, then the functions of
// each class.
// static
long long SkyrimScript::BindSkyrimToScript(void** apVM /* name src: FO4_PDB */) {
    SKD_FN(140a325a0);
    SkyrimScript_BindTESFormTypeToScript(apVM);
    SkyrimScript_BindAlchemyItemTypeToScript(apVM);
    SkyrimScript_BindBGSActionTypeToScript(apVM);
    SkyrimScript_BindBGSApparatusTypeToScript(apVM);
    SkyrimScript_BindBGSAssociationTypeTypeToScript(apVM);
    SkyrimScript_BindBGSConstructibleObjectTypeToScript(apVM);
    SkyrimScript_BindBGSEncounterZoneTypeToScript(apVM);
    SkyrimScript_BindBGSExplosionTypeToScript(apVM);
    SkyrimScript_BindBGSHazardTypeToScript(apVM);
    SkyrimScript_BindBGSImpactDataSetTypeToScript(apVM);
    SkyrimScript_BindBGSKeywordTypeToScript(apVM);
    SkyrimScript_BindBGSLocationTypeToScript(apVM);
    SkyrimScript_BindBGSLocationRefTypeTypeToScript(apVM);
    SkyrimScript_BindBGSMessageTypeToScript(apVM);
    SkyrimScript_BindBGSMusicTypeTypeToScript(apVM);
    SkyrimScript_BindBGSOutfitTypeToScript(apVM);
    SkyrimScript_BindBGSProjectileTypeToScript(apVM);
    SkyrimScript_BindBGSReferenceEffectTypeToScript(apVM);
    SkyrimScript_BindBGSSceneTypeToScript(apVM);
    SkyrimScript_BindBGSShaderParticleGeometryDataTypeToScript(apVM);
    SkyrimScript_BindBGSSoundCategoryTypeToScript(apVM);
    SkyrimScript_BindBGSTalkingActivatorTypeToScript(apVM);
    SkyrimScript_BindBGSTextureSetTypeToScript(apVM);
    SkyrimScript_BindBGSVoiceTypeTypeToScript(apVM);
    SkyrimScript_BindEffectSettingTypeToScript(apVM);
    SkyrimScript_BindEnchantmentItemTypeToScript(apVM);
    SkyrimScript_BindIngredientItemTypeToScript(apVM);
    SkyrimScript_BindSpellItemTypeToScript(apVM);
    SkyrimScript_BindScrollItemTypeToScript(apVM);
    SkyrimScript_BindTESAmmoTypeToScript(apVM);
    SkyrimScript_BindTESClassTypeToScript(apVM);
    SkyrimScript_BindTESEffectShaderTypeToScript(apVM);
    SkyrimScript_BindTESFactionTypeToScript(apVM);
    SkyrimScript_BindTESFloraTypeToScript(apVM);
    SkyrimScript_BindTESFurnitureTypeToScript(apVM);
    SkyrimScript_BindTESGlobalTypeToScript(apVM);
    SkyrimScript_BindTESIdleFormTypeToScript(apVM);
    SkyrimScript_BindTESImageSpaceModifierTypeToScript(apVM);
    SkyrimScript_BindTESKeyTypeToScript(apVM);
    SkyrimScript_BindTESLevCharacterTypeToScript(apVM);
    SkyrimScript_BindTESLevItemTypeToScript(apVM);
    SkyrimScript_BindTESLevSpellTypeToScript(apVM);
    SkyrimScript_BindTESNPCTypeToScript(apVM);
    SkyrimScript_BindTESObjectACTITypeToScript(apVM);
    SkyrimScript_BindTESObjectARMOTypeToScript(apVM);
    SkyrimScript_BindTESObjectBOOKTypeToScript(apVM);
    SkyrimScript_BindTESObjectCELLTypeToScript(apVM);
    SkyrimScript_BindTESObjectCONTTypeToScript(apVM);
    SkyrimScript_BindTESObjectDOORTypeToScript(apVM);
    SkyrimScript_BindTESObjectLIGHTypeToScript(apVM);
    SkyrimScript_BindTESObjectMISCTypeToScript(apVM);
    SkyrimScript_BindTESObjectREFRTypeToScript(apVM);
    SkyrimScript_BindTESObjectSTATTypeToScript(apVM);
    SkyrimScript_BindTESObjectWEAPTypeToScript(apVM);
    SkyrimScript_BindTESPackageTypeToScript(apVM);
    SkyrimScript_BindTESQuestTypeToScript(apVM);
    SkyrimScript_BindTESRaceTypeToScript(apVM);
    SkyrimScript_BindTESShoutTypeToScript(apVM);
    SkyrimScript_BindBGSSoundDescriptorFormTypeToScript(apVM);
    SkyrimScript_BindTESSoulGemTypeToScript(apVM);
    SkyrimScript_BindTESTopicTypeToScript(apVM);
    SkyrimScript_BindTESTopicInfoTypeToScript(apVM);
    SkyrimScript_BindTESWordOfPowerTypeToScript(apVM);
    SkyrimScript_BindActorTypeToScript(apVM);
    SkyrimScript_BindBGSBaseAliasTypeToScript(apVM);
    SkyrimScript_BindBGSRefAliasTypeToScript(apVM);
    SkyrimScript_BindBGSLocAliasTypeToScript(apVM);
    SkyrimScript_BindListFormTypeToScript(apVM);
    SkyrimScript_BindActiveEffectTypeToScript(apVM);
    SkyrimScript_BindTESWeatherTypeToScript(apVM);
    SkyrimScript_BindBGSPerkTypeToScript(apVM);
    SkyrimScript_BindTESWorldSpaceTypeToScript(apVM);

    SkyrimScript_BindGameToScript(apVM);
    SkyrimScript_BindUtilityToScript(apVM);
    SkyrimScript_BindDebugToScript(apVM);
    SkyrimScript_BindMathToScript(apVM);
    SkyrimScript_BindTESFormToScript(apVM);
    SkyrimScript_BindBGSKeywordToScript(apVM);
    SkyrimScript_BindBGSLocationToScript(apVM);
    SkyrimScript_BindBGSMessageToScript(apVM);
    SkyrimScript_BindBGSMusicTypeToScript(apVM);
    SkyrimScript_BindBGSReferenceEffectToScript(apVM);
    SkyrimScript_BindBGSSceneToScript(apVM);
    GameScript_BindBGSShaderParticleGeometryDataToScript(apVM);
    SkyrimScript_BindBGSSoundCategoryToScript(apVM);
    SkyrimScript_BindEffectSettingToScript(apVM);
    SkyrimScript_BindTESEffectShaderToScript(apVM);
    SkyrimScript_BindTESFactionToScript(apVM);
    SkyrimScript_BindTESGlobalToScript(apVM);
    SkyrimScript_BindTESImageSpaceModifierToScript(apVM);
    SkyrimScript_BindTESLevCharacterToScript(apVM);
    SkyrimScript_BindTESLevItemToScript(apVM);
    SkyrimScript_BindTESLevSpellToScript(apVM);
    SkyrimScript_BindTESNPCToScript(apVM);
    SkyrimScript_BindTESObjectACTIToScript(apVM);
    SkyrimScript_BindTESObjectCELLToScript(apVM);
    SkyrimScript_BindTESObjectLIGHToScript(apVM);
    SkyrimScript_BindTESObjectREFRToScript(apVM);
    SkyrimScript_BindTESObjectWEAPToScript(apVM);
    SkyrimScript_BindTESPackageToScript(apVM);
    SkyrimScript_BindTESQuestToScript(apVM);
    SkyrimScript_BindTESSoundToScript(apVM);
    SkyrimScript_BindTESTopicToScript(apVM);
    SkyrimScript_BindTESTopicInfoToScript(apVM);
    SkyrimScript_BindActorToScript(apVM);
    SkyrimScript_BindBGSBaseAliasToScript(apVM);
    SkyrimScript_BindBGSRefAliasToScript(apVM);
    SkyrimScript_BindBGSLocAliasToScript(apVM);
    SkyrimScript_BindListFormToScript(apVM);
    SkyrimScript_BindSpellItemToScript(apVM);
    SkyrimScript_BindScrollItemToScript(apVM);
    SkyrimScript_BindActiveEffectToScript(apVM);
    SkyrimScript_BindTESWeatherToScript(apVM);
    EmptyFunction_1b4c0(apVM);
    SkyrimScript_BindIngredientItemToScript(apVM);
    SkyrimScript_BindAlchemyItemToScript(apVM);
    return SkyrimScript_BindEnchantmentItemToScript(apVM);
}

// sub_140a39f10  name: SkyrimScript::BindTESGlobalToScript  // src: LE_MAP (?BindTESGlobalToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "GlobalVariable")
// Registers GlobalVariable GetValue/SetValue native functions with the script VM (TLS-tagged scope).
// static
long long SkyrimScript::BindTESGlobalToScript(void** vmArgs /* src: GUESS (low) */) {
    SKD_FN(140a39f10);
    int* tlsFlags = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
    TagScope_140a39f10 tagScope(tlsFlags);  // src: GUESS (low)

    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a39f10_getValueFn* getValueFn = (Struct_140a39f10_getValueFn*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (getValueFn) {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(getValueFn, str_GetValue, str_GlobalVariable, 0, 0);
        getValueFn->vtbl = BSScript_NativeFunction0_TESGlobal_float_vftable;
        getValueFn->callback = (void*)sub_140a3a270;
        int savedTag = *tlsFlags;  // src: GUESS (medium)
        getValueFn->returnType = 4;
        *tlsFlags = savedTag;
    } else {
        getValueFn = 0;
    }
    ((BSScript__IVirtualMachine*)(*vmArgs))->BindNativeMethod(getValueFn);
    // retail +0xec..+0x103: GetValue is flagged callable from tasklets too (vslot 0xD0, r9b = 1). Without it every
    // GlobalVariable.GetValue left the tasklet for a main-thread round trip (one frame each) -- and released the
    // caller's object lock for that frame (papy3, 2026-11-22: cwscript.OnInit's log() calls).
    ((BSScript__IVirtualMachine*)(*vmArgs))->SetCallableFromTasklets2(str_GlobalVariable, str_GetValue, true);

    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a39f10_setValueFn* setValueFn = (Struct_140a39f10_setValueFn*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (setValueFn) {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(setValueFn, str_SetValue, str_GlobalVariable, 0, 1);
        setValueFn->vtbl = BSScript_NativeFunction1_TESGlobal_void_float_vftable;
        setValueFn->callback = (void*)Papyrus_GlobalVariable_SetValue;
        int savedTag2 = *tlsFlags;  // src: GUESS (low)
        *tlsFlags = 0x14;
        setValueFn->returnType = 0;
        setValueFn->paramInfo->unk08 = 4;
        *tlsFlags = savedTag2;
    } else {
        setValueFn = 0;
    }
    ((BSScript__IVirtualMachine*)(*vmArgs))->BindNativeMethod(setValueFn);

    return ((long long (*)(void *, const char *, const char *, bool))(*(const BSScript__IVirtualMachine_vtbl**)(*vmArgs))->SetCallableFromTasklets2)(*vmArgs, str_GlobalVariable, str_SetValue, true);
}

// sub_140a3b180  name: SkyrimScript::BindTESLevCharacterToScript  // src: LE_MAP (BindTESLevCharacterToScript@SkyrimScript, matched by hand, confidence: high: the natives of that script class; follows its ...TypeToScript in the exe)
// sub_140a3b180: LeveledActor script natives registrar (AddForm, Revert); returns the saved alloc tag
// static
long long SkyrimScript::BindTESLevCharacterToScript(void** owner /* src: GUESS (low) */) {
    SKD_FN(140a3b180);
    unsigned* allocTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTag = *allocTag;  // src: GUESS (medium)
    *allocTag = 0x19;

    // Registration pass 1: AddForm native object
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    {
    Struct_140a3b180_formObj* formObj = (Struct_140a3b180_formObj*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (formObj) {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(formObj, str_AddForm, str_LeveledActor, 0, 2);
        *(void**)formObj = vtbl_1419a5f78;
        formObj->callback = (void*)Papyrus_LeveledActor_AddForm;
        unsigned prevTag = *allocTag;  // src: GUESS (medium)
        *allocTag = 0x14;
        formObj->unk28 = 0;
        volatile int* outRef = 0;  // src: GUESS (low)
        char okFlag = ((BSScript__IVirtualMachine*)(*owner))->GetScriptObjectType2(0, &outRef);  // src: GUESS (low)
        volatile int* outCopy = outRef;  // src: GUESS (low)
        long long result;  // src: GUESS (low)
        if (okFlag) { if (outRef) result = (long long)outRef; else result = 1; } else { result = 1; }
        if (outRef && _InterlockedExchangeAdd((volatile long*)outRef, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)outCopy);
            operator_delete_sized((void*)outCopy, 0x38);
        }
        ((Struct_140a3b180_unk30*)formObj->paramInfo)->formParamType = result;
        { unsigned long long packed = 0; *(unsigned*)&packed = 3; ((Struct_140a3b180_unk30*)formObj->paramInfo)->intParamType = packed; }  // src: GUESS (low)
        *allocTag = prevTag;
    } else {
        formObj = 0;
    }
    ((BSScript__IVirtualMachine*)(*owner))->BindNativeMethod(formObj);
    }

    // Registration pass 2: Revert native object
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    {
    Struct_140a3b180_formObj* formObj = (Struct_140a3b180_formObj*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (formObj) {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(formObj, str_Revert, str_LeveledActor, 0, 0);
        *(void**)formObj = vtbl_1419a6038;
        formObj->callback = (void*)sub_140a3b560;
        unsigned prevTag = *allocTag;  // src: GUESS (medium)
        formObj->unk28 = 0;
        *allocTag = prevTag;
    } else {
        formObj = 0;
    }
    long long natResult = ((long long (*)(void *, void *))(*(const BSScript__IVirtualMachine_vtbl**)(*owner))->BindNativeMethod)(*owner, formObj);  // src: GUESS (low)
    *allocTag = savedTag;
    return savedTag;  // src: GUESS (low)
    }
}

// sub_140a3ba00  name: SkyrimScript::BindTESLevItemToScript  // src: LE_MAP (BindTESLevItemToScript@SkyrimScript, matched by hand, confidence: high: the natives of that script class; follows its ...TypeToScript in the exe)
// sub_140a3ba00: LeveledItem script natives registrar (AddForm, Revert); returns the saved alloc tag
// static
long long SkyrimScript::BindTESLevItemToScript(void** owner /* src: GUESS (low) */) {
    SKD_FN(140a3ba00);
    unsigned* allocTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned saved = *allocTag;  // src: GUESS (medium)
    *allocTag = 0x19;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    {
    Struct_140a3ba00_obj* obj = (Struct_140a3ba00_obj*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (obj) {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(obj, str_AddForm, str_LeveledItem, 0, 3);
        *(void**)obj = vtbl_1419a6238;
        obj->callback = (void*)Papyrus_LeveledItem_AddForm;
        unsigned prevTag = *allocTag;  // src: GUESS (medium)
        *allocTag = 0x14;
        obj->returnType = 0;
        volatile int* refCount = 0;  // src: GUESS (low)
        char loaded = ((BSScript__IVirtualMachine*)(*owner))->GetScriptObjectType2(0, &refCount);  // src: GUESS (low)
        volatile int* released = refCount;  // src: GUESS (low)
        long long result;  // src: GUESS (low)
        if (loaded) { if (refCount) result = (long long)refCount; else result = 1; } else { result = 1; }
        if (refCount && _InterlockedExchangeAdd((volatile long*)refCount, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)released);
            operator_delete_sized((void*)released, 0x38);
        }
        ((Struct_140a3ba00_unk30*)obj->params)->unk08 = result;
        { unsigned long long tmp1 = 0; *(unsigned*)&tmp1 = 3; ((Struct_140a3ba00_unk30*)obj->params)->unk18 = tmp1; }  // src: GUESS (low)
        { unsigned long long tmp2 = 0; *(unsigned*)&tmp2 = 3; ((Struct_140a3ba00_unk30*)obj->params)->unk28 = tmp2; }  // src: GUESS (low)
        *allocTag = prevTag;
    } else {
        obj = 0;
    }
    ((BSScript__IVirtualMachine*)(*owner))->BindNativeMethod(obj);
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    {
    Struct_140a3ba00_obj* obj = (Struct_140a3ba00_obj*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (obj) {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(obj, str_Revert, str_LeveledItem, 0, 0);
        *(void**)obj = vtbl_1419a62f8;
        obj->callback = (void*)sub_140a3be00;
        unsigned prevTag = *allocTag;  // src: GUESS (medium)
        obj->returnType = 0;
        *allocTag = prevTag;
    } else {
        obj = 0;
    }
    long long r = ((long long (*)(void *, void *))(*(const BSScript__IVirtualMachine_vtbl**)(*owner))->BindNativeMethod)(*owner, obj);  // src: GUESS (low)
    *allocTag = saved;
    return saved;
    }
}

// sub_140a3c310  name: SkyrimScript::BindTESLevSpellToScript  // src: LE_MAP (BindTESLevSpellToScript@SkyrimScript, matched by hand, confidence: high: the natives of that script class; follows its ...TypeToScript in the exe)
// flags: -EHs
// sub_140a3c310: registers the LeveledSpell script natives (AddForm, Revert) through the owner vtable hook at +0xC0,
// under a TLS alloc-tag scope (0x19; 0x14 around AddForm's slot init). Returns the saved tag value.
// static
unsigned SkyrimScript::BindTESLevSpellToScript(void** owner /* src: GUESS (medium) */) {
    SKD_FN(140a3c310);
  TagScope_140a3c310 scope(0x19); // src: GUESS (medium) scope object restores the TLS tag on return

  if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
  Struct_140a3c310_addForm* addForm = (Struct_140a3c310_addForm*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0); // src: GUESS (medium) native object for AddForm
  if (addForm) {
    ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(addForm, "AddForm", "LeveledSpell", false, 2);
    addForm->vtbl = vtbl_1419a6500;
    addForm->callback = (void*)Papyrus_LeveledSpell_AddForm;
    unsigned savedTag = core1_tlsAllocTag; // src: GUESS (medium) tag to restore after slot init
    core1_tlsAllocTag = 0x14;
    addForm->returnType = 0;
    BSScript__IVirtualMachine* obj = (BSScript__IVirtualMachine*)(*owner); // src: GUESS (medium) owner object used for the query
    BSScript__ObjectTypeInfo* out = 0; // src: GUESS (medium) query result out-param
    char ok = (obj)->GetScriptObjectType2(0, &out); // src: GUESS (low) query success flag
    BSScript__ObjectTypeInfo* held = out; // src: GUESS (medium) result object, refcounted
    Slot_140a3c310 r; // src: GUESS (low) result value pair
    if (ok) {
      r.q = 0;
      if (held) r.q = (unsigned long long)held;
      else *(unsigned*)&r = 1;
    } else {
      r.q = 0;
      *(unsigned*)&r = 1;
    }
    if (held && _InterlockedExchangeAdd((volatile long*)held, -1) == 1) {
      held->Destruct_141491e00();
      operator_delete_sized(held, 0x38);
    }
    addForm->params->unk08 = r.q;
    Slot_140a3c310 s; // src: GUESS (low) secondary value pair
    s.q = 0;
    *(unsigned*)&s = 3;
    addForm->params->unk18 = s.q;
    core1_tlsAllocTag = savedTag;
  } else {
    addForm = 0;
  }
  HOOK(addForm);

  if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
  Struct_140a3c310_revert* revert = (Struct_140a3c310_revert*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0); // src: GUESS (medium) native object for Revert
  if (revert) {
    ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(revert, "Revert", "LeveledSpell", false, 0);
    revert->vtbl = vtbl_1419a65c0;
    revert->callback = (void*)sub_140a3c6f0;
    unsigned savedTag = core1_tlsAllocTag; // src: GUESS (medium) tag to restore after registration
    revert->returnType = 0;
    core1_tlsAllocTag = savedTag;
  } else {
    revert = 0;
  }
  HOOK(revert);
  return scope.old;
}

// sub_140a3ea50  name: SkyrimScript::BindTESObjectACTIToScript  // src: FO4_PDB (?BindTESObjectACTIToScript@GameScript@@YAXAEBV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 11.3)
// sub_140a3ea50: sets TLS tag 0x19, builds a NativeFunction0 "GetWarmthRating" (if allocated), then calls vfunc+0xC0 on *a1 with it.
// static
long long SkyrimScript::BindTESObjectACTIToScript(void** objPtr /* src: GUESS (medium) */) {
    SKD_FN(140a3ea50);
    ModuleTlsBlock** tlsThreadBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS array from gs:[0x58]
    volatile int* tagSlot = (volatile int*)&tlsThreadBlock[g_tls_index]->memContext;  // src: GUESS (medium) per-thread tag slot
    TagScope_140a3ea50 scope(tagSlot);
    Struct_140a3ea50_nativeFunc* nativeFunc;  // src: GUESS (medium) NativeFunction0 being built
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSScript__NF_util__NativeFunctionBase* rawMem = (BSScript__NF_util__NativeFunctionBase*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium) raw allocation before construction
    nativeFunc = (Struct_140a3ea50_nativeFunc*)rawMem;
    if (rawMem) {
        rawMem->NativeFunctionBase_1414aa0f0("GetWarmthRating", "Armor", 0, 0);
        nativeFunc->vtbl = BSScript_NativeFunction0_TESObjectARMO_float_vftable;
        nativeFunc->callback = (void*)sub_140a3ea20;
        int savedTag = *tagSlot;  // src: GUESS (low) tag value saved around the field writes
        nativeFunc->returnType = (void*)4;
        *tagSlot = savedTag;
    } else {
        nativeFunc = nullptr;
    }
    return ((long long (*)(void *, void *))(*(const BSScript__IVirtualMachine_vtbl**)(*objPtr))->BindNativeMethod)(*objPtr, nativeFunc);
}

// sub_140a4f440  name: SkyrimScript::CleanupTESObjectREFRBindings  // src: FO4_PDB (?CleanupTESObjectREFRBindings@GameScript@@YAXAEBV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 7.5)
// Reconstruct sub_140a4f440: Release singleton resource at 0x143258ee8 under TLS alloc tag 0x19
// static
void SkyrimScript::CleanupTESObjectREFRBindings() {
    SKD_FN(140a4f440);
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (high)
    Struct_140a4f440_resource* resource = (Struct_140a4f440_resource*)GameScript_AnimCallbackMgr_pInstance;  // src: GUESS (medium)
    unsigned savedTag = *tlsTag;  // src: GUESS (high)
    // tag 0x19 is active during teardown; the previous tag is restored at the end
    *tlsTag = 0x19;
    if (resource) {
        // hashed entry array lives at +0x20; teardown releases it
        Hashed_entry_array_teardown((char*)&resource->entries);
        GameScript_AnimCallbackMgr_pInstance = nullptr;
    }
    *tlsTag = savedTag;
}

// sub_140a4f5c0  name: SkyrimScript::SaveTESObjectREFRBindingData  // src: FO4_PDB (?SaveTESObjectREFRBindingData@GameScript@@YA_NAEAVBSStorage@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 8.3)
// Takes a recursive owner lock over the global flag table, writes its count and per-entry flags to a stream via sub_1402fec00 or vtable slot 0x28, then releases the lock.
// static
bool SkyrimScript::SaveTESObjectREFRBindingData(BSMemStorage* self /* src: GUESS (high) */) {
    SKD_FN(140a4f5c0);
  int* volatile ownerSlot = &g_ClearLookupTable_data;  // src: GUESS (low) volatile view of the owner slot
  OwnerLock lock;  // src: GUESS (medium) RAII guard over the flag table
  unsigned count = 0;  // src: GUESS (medium) count of non-zero flag entries
  if (g_ClearLookupTable_BSTArrayBase) {
    unsigned* entry = (unsigned*)g_pLookupPair;  // src: GUESS (medium)
    u64 remaining = g_ClearLookupTable_BSTArrayBase;  // src: GUESS (medium)
    do {
      unsigned next = count + 1;  // src: GUESS (medium)
      if (!*entry)
        next = count;
      count = next;
      entry += 2;
      --remaining;
    } while (remaining);
  }
  unsigned outCount = count;  // src: GUESS (medium) byte-swapped when swapBytes is set
  if (self->swapBytes)
    outCount = _byteswap_ulong(outCount);
  int result;  // src: GUESS (medium)
  if (((char*)self)[0x18] && self->streamBuffer) {
    result = BSStorage_PrepareStreamBuffer(self, 4);
    if (!result) {
      Struct_140ec2310* buf = self->streamBuffer;  // src: GUESS (medium)
      *((unsigned int*)buf->head) = outCount;
      (*(char**)&buf->head) += 4;
    }
  } else {
    result = self->Write(4, &outCount);
  }
  bool ok = (result == 0);  // src: GUESS (medium) false once a write fails
  for (unsigned idx = 0; idx < g_ClearLookupTable_BSTArrayBase; ++idx) {  // src: GUESS (medium)
    if (!ok)
      break;
    unsigned long long byteOff = 8ull * idx;  // src: GUESS (medium)
    unsigned formId = *(unsigned*)((char*)g_pLookupPair + byteOff);  // src: GUESS (low)
    if (!formId)
      continue;
    if (!GameScript_WriteFormIDToSave(self, formId)) {
      ok = false;
      continue;
    }
    char flag = *((char*)g_pLookupPair + byteOff + 4);  // src: GUESS (medium)
    if (((char*)self)[0x18] && self->streamBuffer) {
      if (BSStorage_PrepareStreamBuffer(self, 1)) {
        ok = false;
        continue;
      }
      Struct_140ec2310* buf = self->streamBuffer;  // src: GUESS (medium) [retyped buf -> Struct_140ec2310: GUESS (confidence: low), read off the code]
      char* dst = (char*)buf->head;  // src: GUESS (medium)
      *dst = flag;
      ++*(char**)&buf->head;
      ok = true;
    } else {
      if (self->Write(1, &flag)) {
        ok = false;
        continue;
      }
      ok = true;
    }
  }
  return ok;  // src: GUESS (low)
}

// sub_140a5e260  name: SkyrimScript::BindTESObjectWEAPToScript  // src: LE_MAP (BindTESObjectWEAPToScript@SkyrimScript, matched by hand, confidence: high: binds Weapon.Fire)
// Creates a 0x58-byte object (Fire/Weapon) under a TLS tag scope and dispatches it via vtable +0xC0 on *a1.
// static
long long SkyrimScript::BindTESObjectWEAPToScript(void** owner /* src: GUESS (low) */) {
    SKD_FN(140a5e260);
    // TLS slot for the current thread's block; the tag at +0x768 is set for the scope
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope_140a5e260 tag((volatile int*)&tlsBlock->memContext, 0x19);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a5e330* obj = (Struct_140a5e330*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
    long long result = 0;  // src: GUESS (medium)
    if (obj)
        result = BSScript_NativeFunction2_ctor_5e330(obj, str_Fire, str_Weapon, (void*)Papyrus_Weapon_Fire, (long long*)owner);
    return ((long long (*)(void *, long long))(*(const BSScript__IVirtualMachine_vtbl**)(*owner))->BindNativeMethod)(*owner, result);
}

// sub_140a61140  name: SkyrimScript::CleanupTESQuestBindings  // src: FO4_PDB (order: GameScript::CleanupTESQuestBindings; same size, bytes alike, no other candidate close; FO4 size 88, here 88)
// static
void* SkyrimScript::CleanupTESQuestBindings() {
    SKD_FN(140a61140);
  Opaque_140a61140_tlsBase* tlsBase = (Opaque_140a61140_tlsBase*)__readgsqword(0x58);  // src: GUESS (medium) TEB TLS base, returned unless the global is released
  SkyrimScript__QuestCallbackMgr* obj = (SkyrimScript__QuestCallbackMgr*)GameScript_QuestCallbackMgr_pInstance;  // src: GUESS (medium) global object released below
  unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) previous TLS tag, restored at the end
  core1_tlsAllocTag = 0x19;
  if (obj) {
    tlsBase = (Opaque_140a61140_tlsBase*)(((void* (*)(void*, int))(*(SkyrimScript__QuestCallbackMgr_vtbl**)(obj))->vf0)(obj, 0));
    GameScript_QuestCallbackMgr_pInstance = 0;
  }
  core1_tlsAllocTag = savedTag;
  return tlsBase;  // src: GUESS (low)
}

// sub_140a633f0  name: SkyrimScript::BindTESTopicToScript  // src: LE_MAP (BindTESTopicToScript@SkyrimScript, matched by hand, confidence: high: the natives of that script class; follows its ...TypeToScript in the exe)
// sub_140a633f0: TLS-tagged allocation and init of a BSScript NativeFunction0<TESTopic,void> "Add" object, then virtual dispatch.
// static
unsigned long long SkyrimScript::BindTESTopicToScript(void** args /* src: GUESS (medium) */) {
    SKD_FN(140a633f0);
    // per-thread tag at TLS slot +0x768; saved here and restored on exit
    unsigned* threadTag = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    unsigned savedTag = *threadTag;  // src: GUESS (medium)
    TagRestore restoreGuard{threadTag, savedTag};  // src: GUESS (medium)
    *threadTag = 0x19;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a633f0_nativeFn* nativeFn = (Struct_140a633f0_nativeFn*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    Struct_140a633f0_nativeFn* result = 0;  // src: GUESS (medium)
    if (nativeFn) {
        ((void* (*)(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np))BSScript_NF_util_NativeFunctionBase_ctor)(nativeFn, str_Add, str_Topic, 0, 0);
        nativeFn->vtbl = BSScript_NativeFunction0_TESTopic_void_vftable;  // vtable pointer
        nativeFn->callback = (void*)sub_140a633c0;  // native callback slot
        unsigned prevTag = *threadTag;  // src: GUESS (low)
        nativeFn->returnType = 0;
        *threadTag = prevTag;
        result = nativeFn;
    }
    BSScript__Internal__VirtualMachine* receiver = (BSScript__Internal__VirtualMachine*)*args;  // src: GUESS (low) [retyped receiver -> BSScript__Internal__VirtualMachine: GUESS (confidence: medium), read off the code]
    // dispatch the new object to the receiver's registration slot (0xC0)
    return ((unsigned long long (*)(void*, void*))(*(BSScript__Internal__VirtualMachine_vtbl**)receiver)->BindNativeMethod)(receiver, result);
}

// sub_140a63790  name: SkyrimScript::BindTESTopicInfoToScript  // src: LE_MAP (BindTESTopicInfoToScript@SkyrimScript, matched by hand, confidence: high: the natives of that script class; follows its ...TypeToScript in the exe)
// sub_140a63790: register the papyrus TopicInfo native GetOwningQuest (NativeFunction0<TESTopicInfo,TESQuest*>,
// return type id 0x4D resolved through VM vfunc +0x50) with the VM (a1 -> VM) via vfunc +0xC0.  The 0x58-byte
// function object is allocated under tag 0x19.  Returns the saved outer tag (retail eax).
// static
unsigned SkyrimScript::BindTESTopicInfoToScript(void** vm /* src: GUESS (medium) */) {
    SKD_FN(140a63790);
    TagScope_140a63790 outerTag;  // src: GUESS (medium) saved outer tag, returned to caller
    outerTag.old = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x19;
    NF* funcObj = new NF(((unsigned long long*)vm));  // src: GUESS (medium) function object, registered with the VM below
    ((BSScript__IVirtualMachine*)(*vm))->BindNativeMethod((void*)funcObj);
    return outerTag.old;
}

// sub_140a65770  name: SkyrimScript::BindUtilityToScript  // src: LE_MAP (?BindUtilityToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "GetCurrentGameTime")
// flags: -Ot (retail TU has EH frames; the scorer truncates at EH funclets so -EHs under-scores)
// sub_140a65770: registers the Utility script natives (GameTimeToString, GetCurrentGameTime, GetCurrentRealTime, IsInMenuMode, RandomInt, RandomFloat, SetINI*, Wait, WaitGameTime, WaitMenuMode) through the owner vtable hook at +0xC0 under a TLS alloc-tag scope (0x19; 0x14 around default-slot init).
// static
long long SkyrimScript::BindUtilityToScript(void** owner /* src: GUESS (medium) */) {
    SKD_FN(140a65770);
  TagScope_140a65770 scope(0x19);
  void* tmp;
  (void)tmp;
  {
    // allocation is skipped once the static init flag is set
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a65770_native* native = (Struct_140a65770_native*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (native) {
      ((void* (*)(void* self, const char* name, const char* cls, bool isStatic, int np))BSScript_NF_util_NativeFunctionBase_ctor)(native, "GameTimeToString", "Utility", true, 1);
      *(void**)native = vtbl_1419b2548;
      native->callback = (void*)Papyrus_Utility_GameTimeToString;
      unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high)
      core1_tlsAllocTag = 0x14;
      native->returnType = 5;
      ((Struct_140a65770_unk30*)native->params)->firstParamType = 4;
      core1_tlsAllocTag = savedTag;
      *(void**)native = vtbl_1419b2608;
      native->returnType = 2;
      native->isLatent = 1;
    } else {
      native = 0;
    }
    HOOK(native);
  }
  {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a65770_native* native = (Struct_140a65770_native*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (native) {
      ((void* (*)(void* self, const char* name, const char* cls, bool isStatic, int np))BSScript_NF_util_NativeFunctionBase_ctor)(native, "GetCurrentGameTime", "Utility", true, 0);
      *(void**)native = vtbl_1419a0818;
      native->callback = (void*)Calendar_GetDaysPassedExact_On;
      unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high)
      native->returnType = 4;
      core1_tlsAllocTag = savedTag;
    } else {
      native = 0;
    }
    HOOK(native);
  }
  {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a65770_native* native = (Struct_140a65770_native*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (native) {
      ((void* (*)(void* self, const char* name, const char* cls, bool isStatic, int np))BSScript_NF_util_NativeFunctionBase_ctor)(native, "GetCurrentRealTime", "Utility", true, 0);
      *(void**)native = vtbl_1419a0818;
      native->callback = (void*)Papyrus_Utility_GetCurrentRealTime;
      unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high)
      native->returnType = 4;
      core1_tlsAllocTag = savedTag;
    } else {
      native = 0;
    }
    HOOK(native);
  }
  {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a65770_native* native = (Struct_140a65770_native*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (native) {
      ((void* (*)(void* self, const char* name, const char* cls, bool isStatic, int np))BSScript_NF_util_NativeFunctionBase_ctor)(native, "IsInMenuMode", "Utility", true, 0);
      *(void**)native = vtbl_14199dce0;
      native->callback = (void*)sub_140a66830;
      unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high)
      native->returnType = 5;
      core1_tlsAllocTag = savedTag;
    } else {
      native = 0;
    }
    HOOK(native);
  }
  {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a65770_native* native = (Struct_140a65770_native*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (native) {
      ((void* (*)(void* self, const char* name, const char* cls, bool isStatic, int np))BSScript_NF_util_NativeFunctionBase_ctor)(native, "RandomInt", "Utility", true, 2);
      *(void**)native = vtbl_1419b26c8;
      native->callback = (void*)Papyrus_Utility_RandomInt;
      unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high)
      core1_tlsAllocTag = 0x14;
      native->returnType = 3;
      ((Struct_140a65770_unk30*)native->params)->firstParamType = 3;
      ((Struct_140a65770_unk30*)native->params)->secondParamType = 3;
      core1_tlsAllocTag = savedTag;
    } else {
      native = 0;
    }
    HOOK(native);
  }
  {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a65770_native* native = (Struct_140a65770_native*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (native) {
      ((void* (*)(void* self, const char* name, const char* cls, bool isStatic, int np))BSScript_NF_util_NativeFunctionBase_ctor)(native, "RandomFloat", "Utility", true, 2);
      *(void**)native = vtbl_1419a28a0;
      native->callback = (void*)Papyrus_Utility_RandomFloat;
      unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high)
      core1_tlsAllocTag = 0x14;
      native->returnType = 4;
      ((Struct_140a65770_unk30*)native->params)->firstParamType = 4;
      ((Struct_140a65770_unk30*)native->params)->secondParamType = 4;
      core1_tlsAllocTag = savedTag;
    } else {
      native = 0;
    }
    HOOK(native);
  }
  {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a65770_native* native = (Struct_140a65770_native*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (native) {
      ((void* (*)(void* self, const char* name, const char* cls, bool isStatic, int np))BSScript_NF_util_NativeFunctionBase_ctor)(native, "SetINIBool", "Utility", true, 2);
      *(void**)native = vtbl_1419b2788;
      native->callback = (void*)Papyrus_Utility_SetINIBool;
      unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high)
      core1_tlsAllocTag = 0x14;
      native->returnType = 0;
      ((Struct_140a65770_unk30*)native->params)->firstParamType = 2;
      ((Struct_140a65770_unk30*)native->params)->secondParamType = 5;
      core1_tlsAllocTag = savedTag;
    } else {
      native = 0;
    }
    HOOK(native);
  }
  {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a65770_native* native = (Struct_140a65770_native*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (native) {
      ((void* (*)(void* self, const char* name, const char* cls, bool isStatic, int np))BSScript_NF_util_NativeFunctionBase_ctor)(native, "SetINIFloat", "Utility", true, 2);
      *(void**)native = vtbl_14199f9d8;
      native->callback = (void*)Papyrus_Utility_SetINIFloat;
      unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high)
      core1_tlsAllocTag = 0x14;
      native->returnType = 0;
      ((Struct_140a65770_unk30*)native->params)->firstParamType = 2;
      ((Struct_140a65770_unk30*)native->params)->secondParamType = 4;
      core1_tlsAllocTag = savedTag;
    } else {
      native = 0;
    }
    HOOK(native);
  }
  {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a65770_native* native = (Struct_140a65770_native*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (native) {
      ((void* (*)(void* self, const char* name, const char* cls, bool isStatic, int np))BSScript_NF_util_NativeFunctionBase_ctor)(native, "SetINIInt", "Utility", true, 2);
      *(void**)native = vtbl_1419a08d8;
      native->callback = (void*)Papyrus_Utility_SetINIInt;
      unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high)
      core1_tlsAllocTag = 0x14;
      native->returnType = 0;
      ((Struct_140a65770_unk30*)native->params)->firstParamType = 2;
      ((Struct_140a65770_unk30*)native->params)->secondParamType = 3;
      core1_tlsAllocTag = savedTag;
    } else {
      native = 0;
    }
    HOOK(native);
  }
  {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a65770_native* native = (Struct_140a65770_native*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (native) {
      ((void* (*)(void* self, const char* name, const char* cls, bool isStatic, int np))BSScript_NF_util_NativeFunctionBase_ctor)(native, "SetINIString", "Utility", true, 2);
      *(void**)native = vtbl_14199db60;
      native->callback = (void*)Papyrus_Utility_SetINIString;
      unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high)
      core1_tlsAllocTag = 0x14;
      native->returnType = 0;
      ((Struct_140a65770_unk30*)native->params)->firstParamType = 2;
      ((Struct_140a65770_unk30*)native->params)->secondParamType = 2;
      core1_tlsAllocTag = savedTag;
    } else {
      native = 0;
    }
    HOOK(native);
  }
  {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a65770_native* native = (Struct_140a65770_native*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (native) {
      ((void* (*)(void* self, const char* name, const char* cls, bool isStatic, int np))BSScript_NF_util_NativeFunctionBase_ctor)(native, "Wait", "Utility", true, 1);
      *(void**)native = vtbl_1419b2548;
      native->callback = (void*)Papyrus_Utility_Wait;
      unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high)
      core1_tlsAllocTag = 0x14;
      native->returnType = 5;
      ((Struct_140a65770_unk30*)native->params)->firstParamType = 4;
      core1_tlsAllocTag = savedTag;
      *(void**)native = vtbl_1419b2848;
      native->returnType = 0;
      native->isLatent = 1;
    } else {
      native = 0;
    }
    HOOK(native);
  }
  {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a65770_native* native = (Struct_140a65770_native*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (native) {
      ((void* (*)(void* self, const char* name, const char* cls, bool isStatic, int np))BSScript_NF_util_NativeFunctionBase_ctor)(native, "WaitGameTime", "Utility", true, 1);
      *(void**)native = vtbl_1419b2548;
      native->callback = (void*)Papyrus_Utility_WaitGameTime;
      unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high)
      core1_tlsAllocTag = 0x14;
      native->returnType = 5;
      ((Struct_140a65770_unk30*)native->params)->firstParamType = 4;
      core1_tlsAllocTag = savedTag;
      *(void**)native = vtbl_1419b2848;
      native->returnType = 0;
      native->isLatent = 1;
    } else {
      native = 0;
    }
    HOOK(native);
  }
  {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140a65770_native* native = (Struct_140a65770_native*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (native) {
      ((void* (*)(void* self, const char* name, const char* cls, bool isStatic, int np))BSScript_NF_util_NativeFunctionBase_ctor)(native, "WaitMenuMode", "Utility", true, 1);
      *(void**)native = vtbl_1419b2548;
      native->callback = (void*)Papyrus_Utility_WaitMenuMode;
      unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high)
      core1_tlsAllocTag = 0x14;
      native->returnType = 5;
      ((Struct_140a65770_unk30*)native->params)->firstParamType = 4;
      core1_tlsAllocTag = savedTag;
      *(void**)native = vtbl_1419b2848;
      native->returnType = 0;
      native->isLatent = 1;
    } else {
      native = 0;
    }
    return HOOK(native);
  }
}
