// Script: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Script.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with Script.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <stdint.h>
#include "types/PlayerCharacter.h"
#include "types/ConsoleLog.h"
#include <string.h>
#include "types/PlayerControls.h"
#include "types/TESBoundObject.h"
#include "types/InventoryEntryData.h"
#include "types/BGSListForm.h"
#include "types/AIProcess.h"
#include "types/TESFaction.h"
#include <math.h>
#include "types/MagicItem.h"
#include "types/TESPackage.h"
#include "types/MemoryManager.h"
#include "types/Script.h"
#include "types/ScriptLocals.h"
#include "types/Struct_140386f20.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "types/ScriptCompiler.h"
#include "types/ScriptVariableEntry.h"
#include "types/ScriptCommandDefinition.h"
#include "mem_tag_scope_fld_list_node.h"
#include "types/SCRIPT_PARAMETER.h"
#include "skd_ints.h"
#include "types/BSTCommonStaticMessageQueue.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include <stddef.h>
#include <new>
#include "types/InterfaceStrings.h"
#include "types/NiAVObject.h"
#include "script_console.h"
#include "types/SpellItem.h"
#include "types/TESShout.h"
#include "types/_enums.h"
#include "types/Struct_140352f10.h"
#include "bs_read_write_lock.h"
#include "ref_handle.h"
#include "types/ActorKnowledge.h"
#include "types/ProcessLists.h"
#include "types/SkyrimVM.h"
#include <float.h>
#include <sstream>
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "crt_static_once.h"
#include "types/BGSKeyword.h"
#include "types/TESNPC.h"
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/TESDataHandler.h"
// Opaque_14032fc30_arg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032fc30_arg1;
// Opaque_14032fc30_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032fc30_arg2;
// Opaque_14032fc30_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032fc30_arg3;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418382f8[];
// Opaque_1403331e0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403331e0_a2;
// Opaque_1403331e0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403331e0_a3;
struct Opaque_140334340_args;
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" __declspec(thread) char tls_flag_600;
extern "C" int DAT_14219f1dc;
extern "C" unsigned DAT_14219e810[];
struct Actor;
// Opaque_140334410_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334410_ctx;
// Opaque_140334410_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334410_extra;
extern "C" void Actor_GetLevel(Actor* a);  // 1406797a0
struct PlayerControls;
namespace {
// Struct_140334590_DAT_1431a5690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140334590_DAT_1431a5690 {
    unsigned char _pad_0[0x120];
    unsigned int unk120;  // 120
};
static_assert(sizeof(Struct_140334590_DAT_1431a5690) == 0x124, "Struct_140334590_DAT_1431a5690 layout");
}
struct ControlMap;
// Opaque_140334590_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334590_reserved;
extern "C" unsigned char PlayerControls_IsActivateDisabled(PlayerControls* a);  // 1407ae170
extern "C" ControlMap* DAT_1431a5690;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" double DAT_141b5be38;
extern "C" char DAT_141839ec0[];
extern "C" const char* DAT_14207e4b0[];
extern "C" char DAT_143258ec4;
namespace {
// Struct_1403349c0_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403349c0_actor {
    unsigned char _pad_0[0xF8];
    char* unkF8;  // F8
};
static_assert(sizeof(Struct_1403349c0_actor) == 0x100, "Struct_1403349c0_actor layout");
}
// Opaque_1403349c0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403349c0_unused3;
namespace {
// Struct_140334e30_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140334e30_ref {
    unsigned char _pad_0[0xC8];
    unsigned int unkC8;  // C8
};
static_assert(sizeof(Struct_140334e30_ref) == 0xCC, "Struct_140334e30_ref layout");
}
// Opaque_140334e30_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334e30_a2;
// Opaque_140334e30_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334e30_a3;
// Opaque_1403362f0_param3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403362f0_param3;
// Opaque_1403362f0_refObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403362f0_refObj;
extern "C" void* DAT_1421a05d0;
extern "C" int Calendar_GetDayOfTheWeek(void*);  // 1406460b0
// Opaque_140336950_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336950_unusedArg;
// Opaque_1403369e0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403369e0_unusedArg;
// Opaque_140336b90_unused_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336b90_unused_a2;
// Opaque_140336b90_unused_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336b90_unused_a3;
namespace {
// Struct_140336dc0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140336dc0_target {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140336dc0_target) == 0xA8, "Struct_140336dc0_target layout");
}
// Opaque_140336dc0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336dc0_ctx;
extern "C" float MagicTarget_GetUsageMonitorEffectMagnitude(void* self, MagicItem* a2);  // 1405d19b0
namespace {
// Struct_140336e50_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140336e50_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    int unk20;  // 20
};
static_assert(sizeof(Struct_140336e50_DAT_1431a5720) == 0x24, "Struct_140336e50_DAT_1431a5720 layout");
}
// Opaque_140336e50_arg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336e50_arg1;
// Opaque_140336e50_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336e50_arg2;
extern "C" void* DAT_1431a5720;
struct PlayerCharacter;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" bool PlayerCharacter_IsSleepingorResting(PlayerCharacter* a);  // 140741350
// Opaque_140339600_extraParam: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339600_extraParam;
// Opaque_140339600_refParam: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339600_refParam;
namespace {
// Struct_140339730_pkg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140339730_pkg {
    unsigned char _pad_0[0xF8];
    void* unkF8;  // F8
};
static_assert(sizeof(Struct_140339730_pkg) == 0x100, "Struct_140339730_pkg layout");
}
// Opaque_140339730_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339730_a2;
// Opaque_140339730_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339730_a3;
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" TESPackage* AIProcess_GetRunOncePackage(void* a);  // 140721f50
// Opaque_140339a80_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339a80_unusedArg;
extern "C" unsigned char Actor_IsInCombatWithActor(Actor* self, Actor* x);  // 1406c9f60
// Opaque_140339b10_unk3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339b10_unk3;
extern "C" float Actor_GetVATSAreaFree(void*, unsigned long long, float);  // 1406a0470
// Opaque_140339b90_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339b90_arg3;
// Opaque_140339d10_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339d10_arg3;
extern "C" float Actor_GetVATSTargetVisible(void* a, void*, float);  // 1406a07c0
// Opaque_140339e10_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339e10_unusedArg3;
// Opaque_140339e90_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339e90_unusedArg;
namespace {
// Struct_140342b90_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140342b90_self {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x5];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
    unsigned long long unk58;  // 58
};
static_assert(sizeof(Struct_140342b90_self) == 0x60, "Struct_140342b90_self layout");
}
extern "C" __declspec(thread) char flag_tls600;
struct Script;
struct TESForm;
struct Node;
extern "C" unsigned int TESForm_SetInitialized(TESForm* a, void* b);  // 1401e60b0
extern "C" void Script_CopyVariableList(void*, void*, Script*);  // 1403444c0
extern "C" void Script_CopyRecordList(void*, void*, Script*);  // 140344620
extern "C" long long sub_140346560(Script* a);
extern "C" long long* ScriptRunManager_Instance(void*, void*, void*);  // 140386ea0
extern "C" bool ScriptRunManager_Run(Struct_140386f20*, Script*, TESForm*, ScriptLocals*, void*, bool, bool, bool, float);
extern "C" char Script_Run(Script* a1, TESForm* a2, long long a3, long long a4, char a5);  // 140343960
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
// Opaque_1403455a0_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403455a0_form;
extern "C" double ScriptLocals_GetVariable(long long ctx, int idx, void* script);  // 1403423d0
extern "C" bool Script_ParseParameters(void* params, char* data, unsigned* off, long long a4, long long a5,
                                       void* script, long long ctx, ...);
typedef char (*OpFn)(void* params, char* data, long long a4, long long a5, void* script,
                     long long ctx, double* out, unsigned* off);
extern "C" __declspec(thread) uint64_t tls_slot_tls608;
extern "C" __declspec(thread) uint32_t tls_slot_tls610;
extern "C" __declspec(thread) uint64_t tls_slot_tls618;
extern "C" __declspec(thread) uint64_t tls_slot_tls628;
// sub_14034ceb0: picks a form id from one of two form records, then compares it with a cached id. On a match it returns the cached
// slot as a double and clears the slot; otherwise it returns -1.0. Returns false only when no form record is available.
namespace {
// FormRecord: the two fields this function reads from a form record; src: SHAPE (class not known)
struct Struct_14034ceb0_form {
    unsigned char _pad_0[0x10];
    unsigned int flags;                 // 10  bit 14 set = use the fallback record instead
    unsigned int formId;                // 14
};
static_assert(sizeof(Struct_14034ceb0_form) == 0x18, "Struct_14034ceb0_form layout");
}
extern "C" unsigned char DAT_14207e510;
extern "C" unsigned int DAT_1431dfb80;
struct ScriptLocals;
struct TESObjectREFR;
struct Owner;
extern "C" bool ScriptLocals_CheckActionFlag(ScriptLocals* self, TESForm* key, unsigned int mask);  // 140341cb0
namespace {
// Struct_14034e050_queue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14034e050_queue {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x370];         // 08  src: SHAPE (embedded object: address only)
    unsigned int unk378;                // 378
};
static_assert(sizeof(Struct_14034e050_queue) == 0x37C, "Struct_14034e050_queue layout");
}
struct TESDataHandler;
struct ScrapArray;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void ModifyMapMarkerFunctor_call(void* mgr, char type, void* visitor);  // 14036ce90
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" float BSFixedString_Release(void* self);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c
extern "C" char* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" __declspec(thread) char tls_byte_600;
extern "C" unsigned int _tls_index;
struct ScrapArray {
    void* unk00;
    void* data;
    unsigned int unk10;
    unsigned int pad14;
};
namespace {

struct ScrapScope {
    char buf[8];
    __forceinline ScrapScope() {
        BSTArrayBase_ctor(buf);
    }
    __forceinline ~ScrapScope() {
        BSTArrayBase_dtor_e0ca0(buf);
    }
};

struct MapMarkerVisitor {
    ScrapArray arr;
    ScrapScope scope;
    int f20;
    int f24;
    int f28;

    __forceinline MapMarkerVisitor(int a, int b, int c) {
        arr.unk00 = nullptr;
        arr.data = nullptr;
        arr.unk10 = 0;
        f24 = a;
        f20 = b;
        f28 = c;
    }

    __forceinline ~MapMarkerVisitor() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            *(int*)scope.buf = 0;
        }
    }
};

struct UIMessageNode {
    void* str;
    unsigned int type;
    unsigned int pad0C;
    void* data;
    unsigned char flags;
    unsigned char pad19[7];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline UIMessageNode() {
        void* empty = InputEvent_QUserEvent_7eed0();
        BSFixedString_ctor_b1040(&str, (void* const*)empty);
        type = 0xE;
        data = nullptr;
        flags = 1;
    }
};

}
extern "C" char* DAT_14219e570;
struct NiAVObject;
namespace {
// Struct_140350b10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140350b10_self {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140350b10_self) == 0x8, "Struct_140350b10_self layout");
}
struct Req {
    void* p;
    bool b;
    int kind;
    float val;
    unsigned long long pad[2];
};
extern "C" bool bhkWorld_DoObjects(NiAVObject* obj, void* r, void* cb);  // 14104d6b0
extern "C" void sub_14036c9d0(char* a1, char* a2);
struct TESQuest;
extern "C" unsigned long long TESQuest_SetEnabled_d0390(TESQuest* p, bool z);  // 1403d0390
// Opaque_1403580c0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403580c0_arg2;
extern "C" void Script_GetDestroyedConditionFunction(TESObjectREFR* a, Opaque_140336b90_unused_a2* b, Opaque_140336b90_unused_a3* c, void* d);
namespace {
// Struct_14035b5a0_linkedRefData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035b5a0_linkedRefData {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_14035b5a0_linkedRefData) == 0x18, "Struct_14035b5a0_linkedRefData layout");
}
extern "C" TESObjectREFR* TESObjectREFR_GetLinkedRef(TESObjectREFR*, void*);  // 140302050
extern "C" unsigned int Script_PutNumericIDInFloat(const void* a, void* b);  // 140345810
namespace {
// Struct_140360820_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140360820_tlsData {
    unsigned char _pad_0[0x600];
    unsigned char unk600;  // 600
    unsigned char _pad_601[0x7];
};
static_assert(sizeof(Struct_140360820_tlsData) == 0x608, "Struct_140360820_tlsData layout");
}
// Opaque_140338940_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338940_a3;
// Opaque_140338940_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338940_a2;
extern "C" void GetHitLocation_Condition(TESObjectREFR* a, Opaque_140338940_a2* b, Opaque_140338940_a3* c, double* d);
// Opaque_140338e30_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338e30_unusedB;
// Opaque_140338e30_unusedA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338e30_unusedA;
extern "C" void IsMoving_Condition(Actor* a, Opaque_140338e30_unusedA* b, Opaque_140338e30_unusedB* c, void* d);
// Opaque_140338fc0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338fc0_unused3;
// Opaque_140338fc0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338fc0_unused2;
extern "C" void IsTurning_Condition(TESObjectREFR* a, Opaque_140338fc0_unused2* b, Opaque_140338fc0_unused3* c, void* d);
extern "C" void GetAnimAction_Condition(TESObjectREFR* a, int b, int c, double* d);  // 140339030
extern "C" bool Actor_AddSpell(Actor* actor, SpellItem* spell);  // 1406d3d60
extern "C" void TESForm_SetPlayerKnows(TESForm* form, bool known);  // 1401e6150
// 1401e6150: TESForm::SetPlayerKnows
namespace {
// src: COMMONLIB (MagicSystem::SpellType)
enum SpellType { kSpell = 0,
                 kDisease = 1,
                 kPower = 2,
                 kLesserPower = 3 };

// The spells that a person casts, not the abilities, diseases and poisons
__forceinline bool IsCastable(int spellType) {
    return (unsigned int)spellType <= kLesserPower && spellType != kDisease;
}
}
extern "C" void SetGlobal_4a4c0(unsigned char a);  // 14074a4c0
extern "C" unsigned int GetGlobal_4a4d0();  // 14074a4d0
extern "C" void* DAT_14219e5c0;
namespace {
// What an actor knows of another one; src: SHAPE
struct Struct_1403707a0_knowledge {
    unsigned int actor;
    unsigned int _pad_04;
    ActorKnowledge* knowledge;  // 08
};
static_assert(sizeof(Struct_1403707a0_knowledge) == 0x10, "Struct_1403707a0_knowledge layout");
}
extern "C" bool sub_14018ff80(void* handle, void* actor);
extern "C" clib::BSReadWriteLock* sub_140704c30(AIProcess* process);
extern "C" char* AIProcess_QKnowledgeArray(void* process);  // 140704c50
extern "C" void ActorKnowledge_ReleaseDetectionState(ActorKnowledge* knowledge);  // 1407c4090
// 1407c4090: ActorKnowledge::ReleaseDetectionState
namespace {
__forceinline void ForgetDetection(AIProcess* process) {
    rwlock::ScopedRead lock(sub_140704c30(process));
    const clib::BSTArray<Struct_1403707a0_knowledge>* list = (const clib::BSTArray<Struct_1403707a0_knowledge>*)AIProcess_QKnowledgeArray(process);
    if (!list->size)
        return;
    Struct_1403707a0_knowledge* item = list->items;
    for (Struct_1403707a0_knowledge* end = item + list->size; item != end; ++item)
        ActorKnowledge_ReleaseDetectionState(item->knowledge);
}

__forceinline void ForgetDetection(unsigned int handle) {
    refhandle::ReferencePointer reference;
    sub_14018ff80(&handle, &reference.object);
    Actor* actor = static_cast<Actor*>(reference.object);
    if (actor && actor->currentProcess && actor->currentProcess->high)
        ForgetDetection(actor->currentProcess);
}
}
extern "C" void ProcessLists_TurnOffMovementinHigh(void* p);  // 140780f20
namespace {
// Struct_140370e70_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140370e70_tlsBlock {
    unsigned char _pad_0[0x600];
    unsigned char unk600;  // 600
    unsigned char _pad_601[0x7];
};
static_assert(sizeof(Struct_140370e70_tlsBlock) == 0x608, "Struct_140370e70_tlsBlock layout");
}
struct AIProcess;
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" int Actor_GetCurrentProcessType(Actor* actor);  // 140675520
extern "C" void AIProcess_SetGreetingFlag(AIProcess* a, void* b);  // 1406f5270
extern "C" void AIProcess_SetSoundDelay(char* a, float b);  // 1406f52b0
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da
extern "C" char DAT_141b58020[];
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" __declspec(thread) bool console_tls600;
namespace {
struct SoundHandle {
    unsigned int id;
    char valid;
    int pad;
    __forceinline SoundHandle() : id(0xFFFFFFFF), valid(0), pad(0) {}
};

struct StackString {
    char buf[264];
    char* data;
    int len;
    int cap;
    __forceinline StackString() : data(nullptr), len(0) {}
    __forceinline ~StackString() {
        // Unwind state 0 calls BSString dtor on data; never reached in normal flow since inline release is elided when static buffer is used
    }
};

struct DummyEH {
    char buf[264];
    char* data;
    unsigned int len;
    __forceinline DummyEH() : data(nullptr), len(0) {}
    __forceinline ~DummyEH() {}
};
}
extern "C" unsigned int Script_GetProcessScripts();  // 1403463a0
extern "C" void Script_SetProcessScripts(unsigned char enable);  // 140346390
extern "C" unsigned char sub_1409daf60(SkyrimVM* settings);
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" void* BSString_Append_497e0(void* param_1_, const char* param_2);  // 1401497e0
extern "C" void TextureUseMap_dtor(void* a1);  // 1402169c0
extern "C" void BGSTextureUseMap_CollectTexUseDataRecursive(void* a1, NiAVObject* a2, bool a3);  // 140216a40
extern "C" unsigned int sub_140217020(void* a1);
extern "C" bool TexUseMap_BGSTextureUseMap_WriteToFile(void* a1, const char* a2);  // 1402170e0
extern "C" void sub_140217720(void* a1, unsigned char a2);
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" char vtbl_141802220[];
extern "C" char vtbl_141802260[];
namespace {

struct NiTMapBaseInit {
    void* vftable;
    unsigned int hashSize;
    unsigned int pad0C;
    void* buckets;
    unsigned int count;
    unsigned int pad1C;

    __forceinline NiTMapBaseInit() {
        vftable = vtbl_141802220;
        hashSize = 0x25;
        count = 0;
        void* mem = (void*)crt_NiMalloc(0x128);  // src: GUESS (medium) (allocation backing the bucket array)
        buckets = mem;
        memset(mem, 0, (size_t)hashSize << 3);
    }
};

struct TextureUseMap {
    long long unk00;
    NiTMapBaseInit map;

    __forceinline TextureUseMap() : map() {
        map.vftable = vtbl_141802260;
    }

    __forceinline ~TextureUseMap() {
        TextureUseMap_dtor(this);
    }
};

struct TempBSString {
    char* data;
    unsigned int lenCap;
    unsigned int pad0C;

    __forceinline TempBSString() : data(nullptr), lenCap(0) {}

    __forceinline ~TempBSString() {
        char* p = data;  // src: GUESS (high) (local copy of the string buffer pointer)
        if (p) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            }
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

}
extern "C" char DAT_1420b3ef8;
struct ImageSpaceModifierInstanceDOF;
namespace {
// Struct_140373110_blurInstance: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140373110_blurInstance {
    unsigned char _pad_0[0x24];
    unsigned int unk24;  // 24
};
static_assert(sizeof(Struct_140373110_blurInstance) == 0x28, "Struct_140373110_blurInstance layout");
}
struct RefObj;
struct Obj;
extern "C" void sub_1402a33f0(ImageSpaceModifierInstanceDOF* obj);
extern "C" Obj* ImageSpaceModifierInstanceRB_Trigger_a5020(float a1, float a2, float a3, float a4, float a5, int* a6, float a7);  // 1402a5020
extern "C" void* DAT_1431dff70;
extern "C" std::ostream* std_write_82b80(std::ostream* stream, const char* text);  // 140382b80
extern "C" void PlayerControls_ResetLerpGraph(PlayerControls* self, int graphID);  // 1407ae190
extern "C" bool sub_1407ae210(PlayerControls* self, int graphID, float input, float output);
// adds a pair to a graph; false: it is full
namespace {
const float kNoValue = FLT_MAX;
const int kTextSize = 512;  // src: GUESS (confidence: high)

enum Graph { kLeftStick = 0,
             kRightStick = 1 };

__forceinline Graph GraphOf(const Script* script) { return (script->text[0] & ~0x20) == 'L' ? kLeftStick : kRightStick; }

__forceinline bool IsValid(float value) { return value >= 0.0f && value <= 1.0f; }

__forceinline bool AddPair(Graph graph, int number, float input, float output) {
    if (!IsValid(input) || !IsValid(output)) {
        g_pConsoleLog->PrintLine("Invalid value in pair %i.  Values must be between 0 and 1.", number);
        return false;
    }
    if (number == 1)
        PlayerControls_ResetLerpGraph(PlayerControls_pInstance, graph);
    if (!sub_1407ae210(PlayerControls_pInstance, graph, input, output)) {
        ConsoleLog_PrintLine(g_pConsoleLog, "Too many pairs!");
        return false;
    }
    return true;
}

__forceinline bool ReadGraph(const char* text, Graph graph) {
    std::stringstream pairs;
    std_write_82b80(&pairs, text);
    for (int number = 1; !pairs.eof(); ++number) {
        float input = kNoValue;
        float output = kNoValue;
        char comma;
        pairs >> input >> comma >> output;
        if ((input == kNoValue) != (output == kNoValue)) {
            g_pConsoleLog->PrintLine("Expected two values for pair %i", number);
            return false;
        }
        if (!AddPair(graph, number, input, output))
            return false;
    }
    return true;
}
}
struct SkyrimVM;
extern "C" void* vtbl_141840150[];
extern "C" void* vtbl_141840240[];
extern "C" void* vtbl_1418402a0[];
extern "C" void* vtbl_141840380[];
extern "C" bool sub_1409e1f40(SkyrimVM* vm, long long handle, void* seconds);
extern "C" bool sub_1409e2080(SkyrimVM* vm, void* handle, void* hours);
extern "C" void sub_1402e6a70(void* reference, void* functor);
extern "C" void MagicTarget_VisitEffects(MagicTarget* target, void* visitor);  // 1405d2ed0
extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void* functor);  // 141496d90
// 141496d90: destructor of the base class of the first one
namespace {
struct VirtualMachinePointer {  // BSTSmartPointer<BSScript::IVirtualMachine>
    BSScript__IVirtualMachine* vm = nullptr;

    __forceinline explicit VirtualMachinePointer(BSScript__IVirtualMachine* source) {
        if (source) {
            _InterlockedIncrement((volatile long*)&source->_refCount);
            vm = source;
        }
    }
    __forceinline VirtualMachinePointer(const VirtualMachinePointer& other) : VirtualMachinePointer(other.vm) {}
    __forceinline ~VirtualMachinePointer() {
        if (vm && _InterlockedDecrement((volatile long*)&vm->_refCount) == 0)
            delete vm;
    }
};

struct IForEachScriptObjectFunctor {
    void* vtable;
    __forceinline ~IForEachScriptObjectFunctor() { BSScript_IForEachScriptObjectFunctor_dtor(&vtable); }
};

struct PrintPapyrusObjectsToConsole : IForEachScriptObjectFunctor {
    VirtualMachinePointer vm;
    bool printedAny = false;
    __forceinline explicit PrintPapyrusObjectsToConsole(const VirtualMachinePointer& machine) : vm(machine) { vtable = vtbl_141840240; }
};

struct IAliasFunctor {
    void* vtable;
    __forceinline ~IAliasFunctor() { vtable = vtbl_141840150; }
};

struct PrintPapyrusObjectsOnAliasToConsole : IAliasFunctor {
    VirtualMachinePointer vm;
    __forceinline explicit PrintPapyrusObjectsOnAliasToConsole(const VirtualMachinePointer& machine) : vm(machine) { vtable = vtbl_1418402a0; }
};

struct PrintPapyrusObjectsOnMagicEffectToConsole {
    void* vtable = vtbl_141840380;
    VirtualMachinePointer vm;
    __forceinline explicit PrintPapyrusObjectsOnMagicEffectToConsole(const VirtualMachinePointer& machine) : vm(machine) {}
};

__forceinline unsigned long long HandleOf(BSScript__IVirtualMachine* vm, TESObjectREFR* reference) {
    auto* policy = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();
    return policy->GetHandleForObject(reference->formType, reference);
}

__forceinline void PrintUpdates(unsigned long long handle) {
    float interval = 0.0f;
    if (sub_1409e1f40(GameVM_pInstance, handle, &interval))
        g_pConsoleLog->PrintLine("\tRegistered for update every %.2f seconds", interval);
    if (sub_1409e2080(GameVM_pInstance, (void*)handle, &interval))
        g_pConsoleLog->PrintLine("\tRegistered for game-time update every %.2f hours", interval);
}
}
struct BGSDefaultObjectManager;
extern "C" unsigned int DAT_14325606c;
extern "C" int DAT_14219deb8;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* object);  // 14017ed00
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(TESObjectREFR* reference);  // 1402ffa40
extern "C" void TESObjectREFR_SetLinkedRef_ExtraList(TESObjectREFR* reference, TESObjectREFR* target, long long keyword);  // 140302060
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_ctor(void* self);  // 14031b830
extern "C" unsigned int* TESObjectREFR_DropItemsAroundRef(void* handle, TESObjectREFR* at, TESForm* base, int count, int unk5, int unk6, float unk7, unsigned char unk8);  // 140362ab0
extern "C" void sub_14173c080();
// destroys the default objects
namespace {
const int kDefaultObjects = 372;
const int kDefaultObject_FurnitureTestNPC = 0x162;  // src: EXE (the message of this command)

// BGSDefaultObjectManager with its objects; src: SHAPE
struct Struct_140374dc0_defaultObjects {
    unsigned char unk00[0x20];
    TESForm* objects[kDefaultObjects];  // 20
    bool objectInit[kDefaultObjects];   // BC0
    unsigned int padD34;                // D34
};
static_assert(sizeof(Struct_140374dc0_defaultObjects) == 0xD38, "Struct_140374dc0_defaultObjects layout");
}
extern "C" Struct_140374dc0_defaultObjects DAT_14219d180;
// BGSDefaultObjectManager::GetSingleton()'s static variable
namespace {
__forceinline TESForm* DefaultObject(int index) {
    InitStaticOnce(&Papyrus_ObjectReference_Say_guard, [] {
        BGSDefaultObjectManager_ctor(&g_BGSDefaultObjectManager);
        crt_atexit(sub_14173c080);
    });
    return g_BGSDefaultObjectManager.objectInit[index] ? g_BGSDefaultObjectManager.objects[index] : nullptr;
}

__forceinline void PlaceUser(TESForm* npc, TESObjectREFR* furniture, double* result) {
    unsigned int handle;
    refhandle::ReferencePointer reference;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(TESObjectREFR_DropItemsAroundRef(&handle, g_pPlayer, npc, 1, 0, 0, 1.0f, false), &reference.object);
    TESObjectREFR* placed = reference.object;
    if (!placed) {
        ConsoleLog_PrintLine(g_pConsoleLog, "The NPC %s (%08x) failed to instantiate.", npc->GetFormEditorID(), npc->formID);
        return;
    }
    Actor* actor = placed->formType == FormType::kActorCharacter ? static_cast<Actor*>(placed) : nullptr;
    if (!actor) {
        const unsigned int placedID = placed->formID, npcID = npc->formID;
        const char* placedName = placed->GetFormEditorID();
        ConsoleLog_PrintLine(g_pConsoleLog, "The NPC %s (%08x) was created as a ref %s (%08x) that was not an actor.", npc->GetFormEditorID(), npcID, placedName, placedID);
        return;
    }
    TESObjectREFR_SetLinkedRef_ExtraList(actor, furniture, (long long)(nullptr));
    *result = 1.0;
}

__forceinline void TestSelectedFurniture(TESForm* npc, double* result) {
    unsigned int selected = Console_hPickRef;
    refhandle::ReferencePointer furniture;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&selected, &furniture.object);
    if (!furniture.object) {
        ConsoleLog_PrintLine(g_pConsoleLog, "Please select or 'PRID' the furniture ref that you wish to test.");
        return;
    }
    if (!TESObjectREFR_IsFurniture_ffa40(furniture.object)) {
        ConsoleLog_PrintLine(g_pConsoleLog, "The target ref %s (%08x) is not furniture.", furniture.object->GetFormEditorID(), furniture.object->formID);
        return;
    }
    PlaceUser(npc, furniture.object, result);
}
}
extern "C" ImageSpaceManager* DAT_1433d40a0;
extern "C" float DAT_1420d7d08;
extern "C" float DAT_1420d7cd8;
extern "C" float DAT_1420d7cf0;
extern "C" float DAT_1420d7630;
extern "C" float DAT_1420d7d80;
extern "C" float DAT_1420d7d98;
// Opaque_140376c10_cameraRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140376c10_cameraRef;
extern "C" TESForm* TESForm_GetFormByEditorID(const char* name);  // 1401e5a30
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e66f8[];
extern "C" void* DAT_143252a30;
namespace {
// Struct_1403782e0_proc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403782e0_proc {
    unsigned char _pad_0[0x30];
    long long unk30;  // 30
    unsigned char _pad_38[0x124];
    unsigned int unk15C;                // 15C
    unsigned short unk160;              // 160
    unsigned char _pad_162[0x6];
};
static_assert(sizeof(Struct_1403782e0_proc) == 0x168, "Struct_1403782e0_proc layout");
}
namespace {
struct RefObj_1403782e0 {
    void** vtbl;
    volatile long rc;
};

struct BSString {
    char* data;
    unsigned int len;
    unsigned int pad;

    __forceinline BSString() : data(nullptr), len(0) {}
    __forceinline ~BSString();
};

struct Temp70 {
    void* p;
    __forceinline Temp70() : p(nullptr) {}
    __forceinline ~Temp70();
};

struct RefPtr {
    RefObj_1403782e0* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr();
};
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void NiPointer_Release_9adc0(void* p);  // 14019adc0
extern "C" void sub_1403c14a0(TESNPC* key);
extern "C" long long TESNPC_InitHead(TESNPC* self, RefObj_1403782e0** pp, void* arg);  // 1403c3b70
extern "C" void BSFaceGenNiNode_ResetFaceBaseMorphData(char* a1);  // 14043a310
extern "C" const char* BSFaceGenKeyframeMultiple_GetExpressionName(unsigned int idx);  // 14043aca0
extern "C" const char* BSFaceGenKeyframeMultiple_GetModifierName(unsigned int idx);  // 14043acc0
extern "C" const char* BSFaceGenKeyframeMultiple_GetPhonemeName(unsigned int idx);  // 14043ace0
extern "C" const char* BSFaceGenKeyframeMultiple_GetCustomName(unsigned int idx);  // 14043ad00
extern "C" void BSFaceGenUtils_CopyBaseVertsToBackBuffer(unsigned long long param_1);  // 14043d080
extern "C" void sub_14071fe60(char* a);
extern "C" void sub_140727b00(char* a, char* b);
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" void RecurseAndRemoveObjectsFromPalette(long long* param_1, long long* param_2);  // 140eff5f0
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_141b5be28;
extern "C" unsigned int DAT_14219e55c;
extern "C" char* DAT_14219e5e0;
namespace {
__forceinline BSString::~BSString() {
    char* p = data;
    if (p) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
}

__forceinline Temp70::~Temp70() {
    NiPointer_Release_9adc0(this);
}

__forceinline RefPtr::~RefPtr() {
    RefObj_1403782e0* obj = p;
    if (obj) {
        if (_InterlockedExchangeAdd(&obj->rc, -1) == 1) {
            ((NiRefObject*)obj)->DeleteThis();
        }
    }
}
}

// sub_14032fc30  name: Script::GetWeaponHealthPercConditionFunction  // src: FO4_PDB (Script::GetWeaponHealthPercConditionFunction, string sim 0.84)
// sub_14032fc30: if TLS flag +0x600 is set, log "GetWeaponHealthPerc >> %0.2f" with *a4; return 1.
// static
char Script::GetWeaponHealthPercConditionFunction(void* arg1__p, void* arg2__p, void* arg3__p, double* healthPerc /* src: GUESS (medium) */) {
    SKD_FN(14032fc30);
    Opaque_14032fc30_arg1* arg1 /* src: GUESS (low) */ = (Opaque_14032fc30_arg1*)arg1__p;
    Opaque_14032fc30_arg2* arg2 /* src: GUESS (low) */ = (Opaque_14032fc30_arg2*)arg2__p;
    Opaque_14032fc30_arg3* arg3 /* src: GUESS (low) */ = (Opaque_14032fc30_arg3*)arg3__p;
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + tlsIndex);  // src: GUESS (medium) per-thread data block
    if (tlsBlock->unk600)  // debug/log flag
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), str_GetWeaponHealthPercF, *healthPerc);
    return 1;
}

// sub_1403331e0  name: Script::GetAttackedConditionFunction  // src: LE_MAP (?GetAttackedConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetAttacked >> %0.2f"; was: Script_GetAttackedConditionFunction (src: FNV_XBOX_PDB))
// static
char Script::GetAttackedConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, void* a2__p, void* a3__p, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(1403331e0);
    Opaque_1403331e0_a2* a2 /* src: GUESS (low) */ = (Opaque_1403331e0_a2*)a2__p;
    Opaque_1403331e0_a3* a3 /* src: GUESS (low) */ = (Opaque_1403331e0_a3*)a3__p;
    if (self) {
        TESObjectREFR* obj = 0;  // only keep the reference if its type byte matches 0x3E (src: GUESS (low))
        if (self->formType == 0x3E)
            obj = self;
        if (obj)
            // vtable slot 0x7A8: value getter, result truncated to unsigned char before the double conversion
            *outValue = (double)(int)(unsigned char)((Actor*)obj)->HasBeenAttacked();
    }
    // TLS flag gate for the debug log
    if (*(char*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x600))
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "GetAttacked >> %0.2f", *outValue);
    return 1;
}

// sub_140334340  name: Script::GetRandomPercentConditionFunction  // src: LE_MAP (?GetRandomPercentConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetRandomPercent >> %0.2f"; was: Script_GetRandomPercentConditionFunction (src: FNV_XBOX_PDB))
// sub_140334340: GetRandomPercent condition/console function using a thread-safe static RNG
// static
char Script::GetRandomPercentConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (low) */, void* args__p, double* outPercent /* src: GUESS (high) */) {
    SKD_FN(140334340);
    Opaque_140334340_args* args /* src: GUESS (low) */ = (Opaque_140334340_args*)args__p;
    (void)((void*)self);
    (void)refr;
    (void)args;
    // one-time init of the static RNG guard (thread-safe statics)
    if (ImageSpaceEffectTemporalAA_Render_guard > boot_tls2a08) {
        try {
            ((void (*)(void* guard))crt_Init_thread_header)(&ImageSpaceEffectTemporalAA_Render_guard);
            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                MersenneTwister_ctor(g_MersenneTwister);
                ((int (*)(void (*func)(void)))crt_atexit)(AtExit_SharedRandomGenerator);
                ((void (*)(void* guard))crt_Init_thread_footer)(&ImageSpaceEffectTemporalAA_Render_guard);
            }
        } catch (...) {
            throw;
        }
    }
    unsigned rollResult = BSRandom_UnsignedInt(g_MersenneTwister, 100);  // src: GUESS (medium)
    double percent = (double)(int64_t)rollResult;  // src: GUESS (medium)
    *outPercent = percent;
    if (tls_flag_600) {
        ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "GetRandomPercent >> %0.2f", percent);
    }
    return 1;
}

// sub_140334410  name: Script::GetLevelConditionFunction  // src: LE_MAP (?GetLevelConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetLevel >> %0.2f"; was: Script_GetLevelConditionFunction (src: FNV_XBOX_PDB))
// static
char Script::GetLevelConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, void* ctx__p, void* extra__p, double* outLevel /* src: GUESS (medium) */) {
    SKD_FN(140334410);
    Opaque_140334410_ctx* ctx /* src: GUESS (low) */ = (Opaque_140334410_ctx*)ctx__p;
    Opaque_140334410_extra* extra /* src: GUESS (low) */ = (Opaque_140334410_extra*)extra__p;
    PlayerCharacter* actor /* src: GUESS (medium) */ = 0;
    *outLevel = 0.0;
    if (self && self->formType == 0x3e)
        actor = (PlayerCharacter*)self;
    double level /* src: GUESS (medium) */ = 0.0;
    if (actor) {
        typedef unsigned short (*fn_t)(char*);
        level = ((fn_t)Actor_GetLevel)((char*)actor);
        *outLevel = level;
    }
    // TLS block holds the per-thread debug flag used for the log below
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    if (tlsBlock->unk600)
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "GetLevel >> %0.2f", level);
    return 1;
}

// sub_140334590  name: Script::GetPlayerControlsDisabledConditionFunction  // src: LE_MAP (?GetPlayerControlsDisabledConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "     PlayerControls::bDisablePOVChange[%s] - %d"; was: Script_GetPlayerControlsDisabledConditionFunction (src: FNV_XBOX_PDB))
// sub_140334590: GetPlayerControlsDisabled debug dump; writes *a4 = 1.0 or 0 and returns 1
// static
char Script::GetPlayerControlsDisabledConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, unsigned int requiredMask /* src: GUESS (medium) */, void* reserved__p, double* outValue /* src: GUESS (high) */) {
    SKD_FN(140334590);
    Opaque_140334590_reserved* reserved /* src: GUESS (low) */ = (Opaque_140334590_reserved*)reserved__p;
    double printedValue = 0.0;  // src: GUESS (medium)
    *((unsigned long long*)outValue) = 0;
    if ((requiredMask & ((Struct_140334590_DAT_1431a5690*)ControlMap_pInstance)->unk120) == requiredMask) {
        printedValue = kDouble_1;
        *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;  // bit pattern of double 1.0
    }
    ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    if (threadBlock->unk600) {
        const char* controlNames[8];  // src: GUESS (high)
        controlNames[0] = "Movement";
        controlNames[1] = "Fighting";
        controlNames[2] = "POV Switch";
        controlNames[3] = "Looking";
        controlNames[4] = "Sneaking";
        controlNames[5] = "Menu";
        controlNames[6] = "Activate";
        // splitlocal_fix: retail stack record rsp+0x20..0x3c {si128 +0x0, flagMask0 +0x10, flagMask1 +0x14, flagMask2 +0x18} as ONE object (were separate locals)
        alignas(16) unsigned char slf_si128[0x0 + 0x20];  // src: GUESS (low)
        using slf_si128_t0 = __m128i;  // src: GUESS (low)
        slf_si128_t0& flagVector = *reinterpret_cast<slf_si128_t0*>(slf_si128 + 0x0 + 0x0);  // src: GUESS (medium)
        static_assert(sizeof(slf_si128_t0) <= 0x10, "splitlocal_fix: flagVector overruns its retail slot");
        using slf_si128_t1 = int;  // src: GUESS (low)
        slf_si128_t1& flagMask0 = *reinterpret_cast<slf_si128_t1*>(slf_si128 + 0x0 + 0x10);  // src: GUESS (medium)
        static_assert(sizeof(slf_si128_t1) <= 0x4, "splitlocal_fix: flagMask0 overruns its retail slot");
        using slf_si128_t2 = int;  // src: GUESS (low)
        slf_si128_t2& flagMask1 = *reinterpret_cast<slf_si128_t2*>(slf_si128 + 0x0 + 0x14);  // src: GUESS (medium)
        static_assert(sizeof(slf_si128_t2) <= 0x4, "splitlocal_fix: flagMask1 overruns its retail slot");
        using slf_si128_t3 = int;  // src: GUESS (low)
        slf_si128_t3& flagMask2 = *reinterpret_cast<slf_si128_t3*>(slf_si128 + 0x0 + 0x18);  // src: GUESS (medium)
        static_assert(sizeof(slf_si128_t3) <= 0x4, "splitlocal_fix: flagMask2 overruns its retail slot");
        flagVector = _mm_load_si128((const __m128i*)kInt4_1_40_20_2);
        flagMask0 = 0x80;
        flagMask1 = 0x100;
        flagMask2 = 4;
        ((ConsoleLog*)(*(void**)&g_pConsoleLog))->PrintLine("GetPlayerControlsDisabled: %0.2f", printedValue);
        const char** nameIt = controlNames;  // src: GUESS (medium)
        int nameRemaining = 7;  // src: GUESS (medium)
        char* flagPtr = (char*)&flagVector;  // src: GUESS (medium)
        do {
            const char* stateText = "Disabled";  // src: GUESS (medium)
            if ((*(int*)flagPtr & ((Struct_140334590_DAT_1431a5690*)ControlMap_pInstance)->unk120) == *(int*)flagPtr)
                stateText = "Enabled";
            ((void (*)(ConsoleLog* a, void* b, ...))ConsoleLog_PrintLine)((ConsoleLog*)(*(void**)&g_pConsoleLog), "     %s - %s", *nameIt, stateText);
            flagPtr += 4;
            ++nameIt;
            --nameRemaining;
        } while (nameRemaining);
        const char** povNameIt = pDisablePOVString;  // src: GUESS (medium)
        long long povIndex = 0;  // src: GUESS (medium)
        int povRemaining = 2;  // src: GUESS (medium)
        do {
            ((void (*)(ConsoleLog* a, void* b, ...))ConsoleLog_PrintLine)((ConsoleLog*)(*(void**)&g_pConsoleLog), "     PlayerControls::bDisablePOVChange[%s] - %d", *povNameIt, *(char*)(povIndex + (char*)&PlayerControls_pInstance->data.povScriptMode) != 0);
            ++povIndex;
            ++povNameIt;
            --povRemaining;
        } while (povRemaining);
        ConsoleLog* logStream = (ConsoleLog*)(*(void**)&g_pConsoleLog);  // src: GUESS (low)
        char activationDisabled = PlayerControls_IsActivateDisabled(PlayerControls_pInstance);  // src: GUESS (medium)
        const char* activationText = "true";  // src: GUESS (medium)
        const char* tabsText = "false";  // src: GUESS (medium)
        if (activationDisabled)
            activationText = "false";
        logStream->PrintLine("     PlayerControls::bActivationDisabled - %s", (void*)activationText);
        if (JournalMenu_bTabsDisabled)
            tabsText = "true";
        ((ConsoleLog*)(*(void**)&g_pConsoleLog))->PrintLine("     JournalMenu::bTabsDisabled - %s", (void*)tabsText);
    }
    return 1;
}

// sub_1403349c0  name: Script::IsWeaponInListConditionFunction  // src: LE_MAP (?IsWeaponInListConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "IsWeaponInList >> %0.2f"; was: Script_IsWeaponInListConditionFunction (src: FNV_XBOX_PDB))
// sub_1403349c0: weapon-in-list check; stores 1.0 to *a4 on success, logs under TLS debug flag, returns 1.
// static
char Script::IsWeaponInListConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, BGSListForm* weaponList /* src: GUESS (low) */, void* unused3__p, double* outResult /* src: GUESS (medium) */) {
    SKD_FN(1403349c0);
    Opaque_1403349c0_unused3* unused3 /* src: GUESS (high) */ = (Opaque_1403349c0_unused3*)unused3__p;
    Struct_1403349c0_actor* actor = 0;  // src: GUESS (low)
    *((unsigned long long*)outResult) = 0;
    if (self) {
        if (((char*)self)[0x1a] == 0x3e)  // form type check (0x3e = actor)
            actor = (Struct_1403349c0_actor*)self;
    }
    if (actor) {
        AIProcess* process = (AIProcess*)actor->unkF8;  // src: GUESS (low)
        if (process) {
            if (weaponList) {
                InventoryEntryData* currentWeaponInfo = process->GetCurrentWeapon(0);  // src: GUESS (medium)
                if (currentWeaponInfo) {
                    if (*(char**)currentWeaponInfo) {
                        TESBoundObject* weaponForm = (TESBoundObject*)*(char**)currentWeaponInfo;  // src: GUESS (medium)
                        // type 0x29 = weapon; list entry check must be >= 0
                        if ((char)weaponForm->formType == 0x29 && (int)weaponList->GetItemIndex(0) >= 0)
                            *((unsigned long long*)outResult) = 0x3ff0000000000000ULL;  // 1.0
                    }
                }
            }
        }
    }
    // per-thread data block indexed by TLS slot; byte 0x600 is the debug flag
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (tlsData->unk600)  // debug flag
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "IsWeaponInList >> %0.2f", *(double*)outResult);
    return 1;
}

// sub_140334e30  name: Script::GetKnockedStateConditionFunction  // src: LE_MAP (?GetKnockedStateConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "Get Knocked State >> %0.2f"; was: Script_GetKnockedStateConditionFunction (src: FNV_XBOX_PDB))
// sub_140334e30: knocked-state check; sets *a4 to 1.0 bits when flagged, logs "Get Knocked State" if TLS debug byte set, returns true
// static
char Script::GetKnockedStateConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, void* a2__p, void* a3__p, double* outValueBits /* src: GUESS (medium) */) {
    SKD_FN(140334e30);
    Opaque_140334e30_a2* a2 = (Opaque_140334e30_a2*)a2__p;
    Opaque_140334e30_a3* a3 = (Opaque_140334e30_a3*)a3__p;
    *((unsigned long long*)outValueBits) = 0;
    Struct_140334e30_ref* ref = 0;  // src: GUESS (medium)
    // formType byte at 0x1A must be 0x3E for the check to apply
    if (self && ((char*)self)[0x1a] == 0x3e)
        ref = (Struct_140334e30_ref*)self;
    double knockedValue = 0.0;  // src: GUESS (medium)
    if (ref) {
        unsigned int flags = ref->unkC8;  // src: GUESS (medium)
        unsigned int flagMask = flags & 0xe000000u;  // src: GUESS (medium)
        if (flagMask > 0x4000000u && flagMask <= 0x8000000u) {
            knockedValue = 1.0;
            *((unsigned long long*)outValueBits) = 0x3ff0000000000000ULL;
        }
    }
    // per-thread block (TLS slot index in DAT_14369a278); byte 0x600 is the debug-log flag
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (tls->unk600)
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "Get Knocked State >> %0.2f", knockedValue);
    return 1;
}

// sub_1403362f0  name: Script::GetDayOfWeekConditionFunction  // src: LE_MAP (?GetDayOfWeekConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetDayOfWeek >> %0.2f"; was: Script_GetDayOfWeekConditionFunction (src: FNV_XBOX_PDB))
// GetDayOfWeek debug trace: stores day value to *a4, logs it if TLS flag +0x600 is set, returns 1.
// static
char Script::GetDayOfWeekConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* refObj__p, void* param3__p, double* resultOut /* src: GUESS (medium) */) {
    SKD_FN(1403362f0);
    Opaque_1403362f0_refObj* refObj /* src: GUESS (low) */ = (Opaque_1403362f0_refObj*)refObj__p;
    Opaque_1403362f0_param3* param3 /* src: GUESS (low) */ = (Opaque_1403362f0_param3*)param3__p;
    *resultOut = 0.0;
    double dayValue = Calendar_GetDayOfTheWeek(Calendar_pInstance);  // src: GUESS (medium)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) (per-thread block indexed by TLS slot)
    *resultOut = dayValue;
    // debug logging gated by TLS flag at +0x600
    if (tls->unk600)
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "GetDayOfWeek >> %0.2f", dayValue);
    return 1;
}

// sub_140336950  name: Script::GetPCExpelledConditionFunction  // src: LE_MAP (?GetPCExpelledConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "PC is not expelled."; was: Script_GetPCExpelledConditionFunction (src: FNV_XBOX_PDB))
// static
char Script::GetPCExpelledConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, TESFaction* ref /* src: GUESS (medium) */, void* unusedArg__p, double* result /* src: GUESS (medium) */) {
    SKD_FN(140336950);
    Opaque_140336950_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_140336950_unusedArg*)unusedArg__p;
    double expelledFlag = 0.0;  // 1.0 when ref has flag bit 4 at 0x58 (src: GUESS (low))
    const char* message;  // src: GUESS (high)
    *((unsigned long long*)result) = 0;
    if (ref && (ref->data.flags & 4) != 0) {
        expelledFlag = 1.0;
        *((unsigned long long*)result) = 0x3FF0000000000000ULL;
    }
    if (*(char*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x600)) {
        message = "PC is expelled.";
        if (fabs(expelledFlag) <= 0.0001)
            message = "PC is not expelled.";
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), (void*)message);
    }
    return 1;
}

// sub_1403369e0  name: Script::GetPCFactionMurderConditionFunction  // src: LE_MAP (?GetPCFactionMurderConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "PC did not Murder a faction member."; was: Script_GetPCFactionMurderConditionFunction (src: FNV_XBOX_PDB))
// static
char Script::GetPCFactionMurderConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, TESFaction* ref /* src: GUESS (medium) */, void* unusedArg__p, double* outBits /* src: GUESS (high) */) {
    SKD_FN(1403369e0);
    Opaque_1403369e0_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_1403369e0_unusedArg*)unusedArg__p;
    double flagValue = 0.0;  // src: GUESS (high)
    *((unsigned long long*)outBits) = 0;
    if (ref && (ref->data.flags & 0x20) != 0) {
        flagValue = 1.0;
        *((unsigned long long*)outBits) = 0x3FF0000000000000ULL;
    }
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (tlsBlock->unk600) {
        const char* message = "PC murdered a faction member.";  // src: GUESS (high)
        if (!(fabs(flagValue) > 0.0001))
            message = "PC did not Murder a faction member.";
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), (void*)message);
    }
    return 1;
}

// sub_140336b90  name: Script::GetDestroyedConditionFunction  // src: LE_MAP (?GetDestroyedConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetDestroyed >> %.0f"; was: Script_GetDestroyedConditionFunction (src: FNV_XBOX_PDB))
// sub_140336b90: if a1 has flag 0x800000 set, store 1.0 to *a4; log "GetDestroyed" when the TLS debug byte is set; return 1.
// static
char Script::GetDestroyedConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, void* unused_a2__p, void* unused_a3__p, double* outBits /* src: GUESS (medium) */) {
    SKD_FN(140336b90);
    Opaque_140336b90_unused_a2* unused_a2 /* src: GUESS (low) */ = (Opaque_140336b90_unused_a2*)unused_a2__p;
    Opaque_140336b90_unused_a3* unused_a3 /* src: GUESS (low) */ = (Opaque_140336b90_unused_a3*)unused_a3__p;
    *((unsigned long long*)outBits) = 0;
    double destroyedValue = 0.0;  // src: GUESS (medium)
    if (self && (self->formFlags & 0x800000) != 0) {  // flag test on obj
        destroyedValue = 1.0;
        *((unsigned long long*)outBits) = 0x3FF0000000000000ULL;  // bit pattern of 1.0
    }
    ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsBlock = (char*)tlsBase[g_tls_index];  // src: GUESS (medium)
    if (tlsBlock[0x600])  // TLS debug byte
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "GetDestroyed >> %.0f", destroyedValue);
    return 1;
}

// sub_140336dc0  name: Script::GetSpellUsageNumberConditionFunction  // src: LE_MAP (?GetSpellUsageNumberConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetSpellUsageNum >> %0.2f"; was: Cmd_GetSpellUsageNum_Eval (src: FNV_DECOMP))
// static
char Script::GetSpellUsageNumberConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, MagicItem* query /* src: GUESS (low) */, void* ctx__p, double* outUsage /* src: GUESS (high) */) {
    SKD_FN(140336dc0);
    Opaque_140336dc0_ctx* ctx /* src: GUESS (low) */ = (Opaque_140336dc0_ctx*)ctx__p;
    TESObjectREFR* target = 0;  // src: GUESS (medium)
    *outUsage = 0.0;
    // Only accept self when the byte at +0x1a matches the expected type tag (0x3e).
    if (self && self->formType == 0x3e)
        target = self;
    double spellUsage = 0.0;  // src: GUESS (medium)
    if (target && query) {
        spellUsage = MagicTarget_GetUsageMonitorEffectMagnitude(((Struct_140336dc0_target*)target)->unkA0, query);
        *outUsage = spellUsage;
    }
    // Per-thread slot index for the TLS block that holds the debug/log state.
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* threadLocalBlock = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium)
    if (threadLocalBlock->unk600)
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "GetSpellUsageNum >> %0.2f", spellUsage);
    return 1;
}

// sub_140336e50  name: Script::GetVATSModeConditionFunction  // src: LE_MAP (?GetVATSModeConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "VATS Mode >> %0.2f"; was: Script_GetVATSModeConditionFunction (src: FNV_XBOX_PDB))
// VATS mode float query: writes *a4 = (double)global->int@+0x20, logs via sub_14090f1b0 if TLS flag +0x600 set; returns 1
// static
char Script::GetVATSModeConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* arg1__p, void* arg2__p, double* outValue /* src: GUESS (high) */) {
    SKD_FN(140336e50);
    Opaque_140336e50_arg1* arg1 /* src: GUESS (low) */ = (Opaque_140336e50_arg1*)arg1__p;
    Opaque_140336e50_arg2* arg2 /* src: GUESS (low) */ = (Opaque_140336e50_arg2*)arg2__p;
    unsigned int tlsIndex = g_tls_index;  // slot index into the thread-local table (src: GUESS (low))
    *outValue = 0.0;
    double vatsMode = ((Struct_140336e50_DAT_1431a5720*)VATS_pInstance)->unk20;  // src: GUESS (medium)
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)*((void**)__readgsqword(0x58) + tlsIndex);  // src: GUESS (medium)
    *outValue = vatsMode;
    if (tlsData->unk600)  // debug-log flag in the thread's data block
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "VATS Mode >> %0.2f", vatsMode);
    return 1;
}

// sub_1403377c0  name: Script::IsTimePassingConditionFunction  // src: LE_MAP (?IsTimePassingConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "Time is not passing"; was: Script_IsTimePassingConditionFunction (src: FNV_XBOX_PDB))
// sub_1403377c0: if sub_140741350(DAT_143230778) then *a4=1.0; if TLS+0x600 flag, log "Time is passing"/"Time is not passing" via sub_14090f1b0.
// static
char Script::IsTimePassingConditionFunction(TESObjectREFR* self, long long a2, long long a3, double* timeScale /* src: GUESS (medium) */) {
    SKD_FN(1403377c0);
    // Force the scale to 1.0 when the callee reports the condition is active.
    if (PlayerCharacter_IsSleepingorResting(g_pPlayer))
        *timeScale = 1.0;
    char* threadLocal = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    char* threadBase = *(char**)(threadLocal + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    if (*(threadBase + 0x600)) {
        const char* message = "Time is passing";  // src: GUESS (high)
        double value = *timeScale;  // src: GUESS (medium)
        if (!((value < 0 ? -value : value) > 0.0001))
            message = "Time is not passing";
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), (void*)message);
    }
    return 1;
}

// sub_140339600  name: Script::GetPlayerTeammateCountConditionFunction  // src: LE_MAP (?GetPlayerTeammateCountConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "Player teammate count  >> %d"; was: Script_GetPlayerTeammateCountConditionFunction (src: FNV_XBOX_PDB))
// sub_140339600: store teammate count as double into *a4; log via sub_14090f1b0 if TLS flag +0x600 set; return 1
// static
char Script::GetPlayerTeammateCountConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* refParam__p, void* extraParam__p, double* outCount /* src: GUESS (medium) */) {
    SKD_FN(140339600);
    Opaque_140339600_refParam* refParam /* src: GUESS (low) */ = (Opaque_140339600_refParam*)refParam__p;
    Opaque_140339600_extraParam* extraParam /* src: GUESS (low) */ = (Opaque_140339600_extraParam*)extraParam__p;
    *outCount = 0.0;
    double teammateCount = g_pPlayer->teammateCount;  // src: GUESS (medium)
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    *outCount = teammateCount;
    if (tlsData->unk600)  // debug log flag in thread-local data
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "Player teammate count  >> %d", (int)teammateCount);
    return 1;
}

// sub_140339730  name: Script::GetAggroRadiusViolatedConditionFunction  // src: LE_MAP (?GetAggroRadiusViolatedConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "%s does not have his aggro radius violated "; was: Cmd_GetActorAggroRadiusViolated_Eval (src: FNV_DECOMP))
// static
char Script::GetAggroRadiusViolatedConditionFunction(TESObjectREFR* package /* src: GUESS (medium) */, void* a2__p, void* a3__p, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140339730);
    Opaque_140339730_a2* a2 = (Opaque_140339730_a2*)a2__p;
    Opaque_140339730_a3* a3 = (Opaque_140339730_a3*)a3__p;
    TESPackage* pkg = 0;  // src: GUESS (medium)
    *outValue = 0.0;
    if (package) {
        // formType 0x3E identifies a package form
        if ((package->formType) == 0x3e)
            pkg = (TESPackage*)package;
        if (pkg) {
            // 0xF8 is past the end of the flattened TESPackage layout, so raw offsets are kept
            if (((Struct_140339730_pkg*)pkg)->unkF8 && AIProcess_GetRunOncePackage(((Struct_140339730_pkg*)pkg)->unkF8) &&
                *((char*)AIProcess_GetRunOncePackage(((Struct_140339730_pkg*)pkg)->unkF8) + 0x24) == 0xe) {
                *outValue = 1.0;
            }
            // TLS-gated debug logging
            ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
            char* tlsSlot = (char*)tlsBlock[g_tls_index];  // src: GUESS (medium)
            if (tlsSlot[0x600]) {
                ConsoleLog* logger = (ConsoleLog*)(*(void**)&g_pConsoleLog);  // src: GUESS (low)
                if (*outValue <= 0.0) {
                    void* packageName = TESObjectREFR_GetBaseFullName(package);  // src: GUESS (medium)
                    logger->PrintLine("%s does not have his aggro radius violated ", packageName);
                } else {
                    void* packageName = TESObjectREFR_GetBaseFullName(package);  // src: GUESS (medium)
                    logger->PrintLine("%s has his aggro radius violated ", packageName);
                }
            }
        }
    }
    return 1;
}

// sub_140339a80  name: Script::IsCombatTargetConditionFunction  // src: LE_MAP (?IsCombatTargetConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "IsCombatTarget >> %.2f"; was: Script_IsCombatTargetConditionFunction (src: FNV_XBOX_PDB))
// sub_140339a80: sets *a4 to 1.0 when a1 is a combat target (type 0x3e) and logs IsCombatTarget when the TLS debug byte is set; returns 1.
// static
char Script::IsCombatTargetConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, PlayerCharacter* target /* src: GUESS (low) */, void* unusedArg__p, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140339a80);
    Opaque_140339a80_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_140339a80_unusedArg*)unusedArg__p;
    TESObjectREFR* combatTarget = 0;  // src: GUESS (medium)
    *((unsigned long long*)outValue) = 0;
    if (self) {
        // type byte 0x3e marks a combat-capable form
        if (self->formType == 0x3e)
            combatTarget = self;
        if (combatTarget && ((unsigned char (*)(void*, void*))&Actor_IsInCombatWithActor)(combatTarget, target))
            *((unsigned long long*)outValue) = 0x3ff0000000000000ULL;
    }
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    if (tlsData->unk600)
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "IsCombatTarget >> %.2f", *(double*)outValue);
    return 1;
}

// sub_140339b10  name: Script::GetVATSRightAreaFreeConditionFunction  // src: LE_MAP (?GetVATSRightAreaFreeConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "VATSRightAreaFree >> %.2f"; was: Script_GetVATSRightAreaFreeConditionFunction (src: FNV_XBOX_PDB))
// static
char Script::GetVATSRightAreaFreeConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* unk2 /* src: GUESS (low) */, void* unk3__p, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140339b10);
    Opaque_140339b10_unk3* unk3 /* src: GUESS (low) */ = (Opaque_140339b10_unk3*)unk3__p;
    TESObjectREFR* target = 0;  // src: GUESS (medium) (set only when byte 0x1a of ref == 0x3e)
    *outValue = 0.0;
    double freeValue = 0.0;  // src: GUESS (medium) (value written to outValue and logged)
    if (self) {
        if (self->formType == 0x3e)
            target = self;
        if (target) {
            freeValue = Actor_GetVATSAreaFree(self, 0, 1.57079637f);
            *outValue = freeValue;
        }
    }
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (per-thread TLS block)
    // debug log gated by a per-thread flag
    if (tls->unk600)
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "VATSRightAreaFree >> %.2f", freeValue);
    return 1;
}

// sub_140339b90  name: Script::GetVATSLeftAreaFreeConditionFunction  // src: LE_MAP (?GetVATSLeftAreaFreeConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "VATSLeftAreaFree >> %.2f"; was: Script_GetVATSLeftAreaFreeConditionFunction (src: FNV_XBOX_PDB))
// static
char Script::GetVATSLeftAreaFreeConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* arg2 /* src: GUESS (low) */, void* arg3__p, double* outAreaFree /* src: GUESS (medium) */) {
    SKD_FN(140339b90);
    Opaque_140339b90_arg3* arg3 /* src: GUESS (low) */ = (Opaque_140339b90_arg3*)arg3__p;
    TESObjectREFR* validRef = 0;  // src: GUESS (medium) ref is kept only if its type byte at 0x1a is 0x3e
    double areaFree = 0.0;  // src: GUESS (medium) value returned by sub_1406a0470
    *outAreaFree = 0.0;
    if (self) {
        if (self->formType == 0x3e)
            validRef = self;
        if (validRef) {
            // sub_1406a0470 is Actor::GetVATSAreaFree (comment only)
            areaFree = Actor_GetVATSAreaFree(self, 0, 4.71238899f);
            *outAreaFree = areaFree;
        }
    }
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) per-thread block
    if (tlsBlock->unk600)
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "VATSLeftAreaFree >> %.2f", areaFree);
    return 1;
}

// sub_140339d10  name: Script::GetVATSRightTargetVisibleConditionFunction  // src: LE_MAP (?GetVATSRightTargetVisibleConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "VATSRightTargetVisible >> %.2f"; was: Script_GetVATSRightTargetVisibleConditionFunction (src: FNV_XBOX_PDB))
// sub_140339d10: VATS right-target visibility probe; stores distance as double, logs if TLS debug flag set, returns 1
// static
char Script::GetVATSRightTargetVisibleConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* arg2 /* src: GUESS (low) */, void* arg3__p, double* outDistance /* src: GUESS (medium) */) {
    SKD_FN(140339d10);
    Opaque_140339d10_arg3* arg3 /* src: GUESS (low) */ = (Opaque_140339d10_arg3*)arg3__p;
    TESObjectREFR* target = 0;  // src: GUESS (medium) set only when self has type byte 0x3e
    double distance = 0.0;  // src: GUESS (medium) value written to outDistance
    *outDistance = 0.0;
    if (self) {
        if (self->formType == 0x3e)
            target = self;
        if (target) {
            float angle = Actor_GetVATSTargetVisible(self, arg2, 1.57079637f);  // src: GUESS (low) pi/2 passed as float
            distance = angle;
            *outDistance = distance;
        }
    }
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) thread-local slot lookup
    if (tlsData->unk600)
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "VATSRightTargetVisible >> %.2f", distance);
    return 1;
}

// sub_140339e10  name: Script::GetVATSBackTargetVisibleConditionFunction  // src: LE_MAP (?GetVATSBackTargetVisibleConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "VATSBackTargetVisible >> %.2f"; was: Script_GetVATSBackTargetVisibleConditionFunction (src: FNV_XBOX_PDB))
// static
char Script::GetVATSBackTargetVisibleConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* probeCtx /* src: GUESS (low) */, void* unusedArg3__p, double* outVisibility /* src: GUESS (medium) */) {
    SKD_FN(140339e10);
    Opaque_140339e10_unusedArg3* unusedArg3 /* src: GUESS (low) */ = (Opaque_140339e10_unusedArg3*)unusedArg3__p;
    TESObjectREFR* targetRef = 0;  // src: GUESS (medium)
    *outVisibility = 0.0;
    double visibility = 0.0;  // src: GUESS (medium)
    if (self) {
        // only refs with type byte 0x3e (at +0x1a) are probed
        if (self->formType == 0x3e)
            targetRef = self;
        if (targetRef) {
            // 3.14159274f is pi, passed as the probe's float argument
            visibility = Actor_GetVATSTargetVisible(self, probeCtx, 3.14159274f);
            *outVisibility = visibility;
        }
    }
    // TLS block lookup via gs:[0x58] indexed by a global slot
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(unsigned long long)g_tls_index];  // src: GUESS (medium)
    // debug log gated by per-thread flag at +0x600
    if (tlsBlock->unk600)
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "VATSBackTargetVisible >> %.2f", visibility);
    return 1;
}

// sub_140339e90  name: Script::GetVATSFrontTargetVisibleConditionFunction  // src: LE_MAP (?GetVATSFrontTargetVisibleConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "VATSFrontTargetVisible >> %.2f"; was: Script_GetVATSFrontTargetVisibleConditionFunction (src: FNV_XBOX_PDB))
// static
char Script::GetVATSFrontTargetVisibleConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* targetCtx /* src: GUESS (low) */, void* unusedArg__p, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140339e90);
    Opaque_140339e90_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_140339e90_unusedArg*)unusedArg__p;
    TESObjectREFR* visibleTarget = 0;  // src: GUESS (medium)
    *(unsigned long long*)outValue = 0;
    double visibility = 0.0;  // src: GUESS (medium)
    if (self) {
        // Only refs of type 0x3e count as the front target.
        if (self->formType == 0x3e)
            visibleTarget = self;
        if (visibleTarget) {
            visibility = Actor_GetVATSTargetVisible(self, targetCtx, 0);
            *outValue = visibility;
        }
    }
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (low)
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (low)
    // Debug logging is gated by a flag in the thread's TLS block.
    if (tlsData->unk600)
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "VATSFrontTargetVisible >> %.2f", visibility);
    return 1;
}

// sub_140342b90  name: Script::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_140342b90 — initializes object fields and clears TLS byte at +0x600
void Script::InitializeData() {
    SKD_FN(140342b90);
    Struct_140342b90_self* self = (Struct_140342b90_self*)this;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    self->unk40 = 0;
    self->unk38 = 0;
    flag_tls600 = 0;
    self->unk58 = 0;
    self->unk48 = 0;
    self->unk50 = 0;
    self->unk1A = 0x13;
}

// sub_140342fd0  name: Script::CopyResultScript  // src: FO4_PDB (Script::CopyResultScript, obj order: same position between paired neighbours, sim 0.85)
// sub_140342fd0: copy 0x20-byte record from src into self, re-init sub-objects, release/clear +0x38, tail-call sub_1401e60b0.
unsigned int Script::CopyResultScript(Script* apScriptToCopy /* name src: FO4_PDB */) {
    SKD_FN(140342fd0);
    if (!apScriptToCopy)
        return 0;
    _mm_storeu_si128((__m128i*)&this->header, _mm_loadu_si128((const __m128i*)&apScriptToCopy->header));
    *(unsigned int*)&this->header.isQuestScript = *(unsigned int*)&apScriptToCopy->header.isQuestScript;
    this->header.variableCount = 0;
    this->SetCompileData(this->header.dataSize, apScriptToCopy->data);
    sub_140346560(this);
    Script_CopyVariableList(&apScriptToCopy->refObjects, &this->refObjects, this);
    this->ClearVariables();
    Script_CopyRecordList(&apScriptToCopy->variables, &this->variables, this);
    if (apScriptToCopy->text) {
        this->SetText(apScriptToCopy->text);
    } else {
        // release the previous text buffer before clearing it
        char* oldText = this->text;  // src: GUESS (medium)
        if (oldText) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldText, 0);
        }
        this->text = nullptr;
    }
    return TESForm_SetInitialized(this, (char*)(size_t)((apScriptToCopy->formFlags >> 3) & 1));
}

// sub_140343bb0  name: Script::RunScriptEffectStart  // src: FO4_PDB (Script::RunScriptEffectStart, obj order: same position between paired neighbours, sim 0.88)
// Wrapper: sub_140386ea0 result feeds sub_140386f20 with constant tail args (0,false,true,false,0.0f).
bool Script::RunScriptEffectStart(TESObjectREFR* source /* src: GUESS (low) */, ScriptLocals* context /* src: GUESS (low) */) {
    SKD_FN(140343bb0);
    Struct_140386f20* lookupResult = (Struct_140386f20*)ScriptRunManager_Instance(this, source, context);  // src: GUESS (medium)
    return ScriptRunManager_Run(lookupResult, this, source, context, nullptr, false, true, false, 0.0f);
}

// sub_140343c90  name: Script::RunScriptEffectUpdate  // src: LE_MAP (?RunScriptEffectUpdate@Script@@QAEXPAVTESObjectREFR@@PAVScriptLocals@@M@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140343c90: calls sub_140386ea0() for a handle, then sub_140386f20(handle, a1, a2, a3, 0, 0, 0, 0, a4).
__int64 Script::RunScriptEffectUpdate(TESObjectREFR* payload /* src: GUESS (low) */, ScriptLocals* extra /* src: GUESS (low) */, float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(140343c90);
    Struct_140386f20* handle = (Struct_140386f20*)((void* (*)())ScriptRunManager_Instance)();  // src: GUESS (medium) (name from the comment's "handle")
    return ((__int64 (*)(Struct_140386f20* p, Script*, __int64, __int64, long long z, bool b1, bool b2, bool b3, float f))ScriptRunManager_Run)(handle, this, (long long)payload, (long long)extra, 0, false, false, false, deltaTime);
}

// sub_140343e70  name: Script::RunPartialScript  // src: FO4_PDB (Script::RunPartialScript, Diaphora partial match (Local affinity, ratio 0.766), agrees with candidate rank 1)
// sub_140343e70: sets TLS +0x600 flag when a2 == 1, calls sub_140343960, clears the flag, and returns 1.
char Script::RunPartialScript(int a2, TESForm* form, long long a4) {
    SKD_FN(140343e70);
    if (a2 == 1) {
        flag_tls600 = 1;
    }
    Script_Run(this, form, a4, 0, 1);
    flag_tls600 = 0;
    return 1;
}

// sub_140344af0  name: Script::CheckParentQuest  // src: FO4_PDB (Script::CheckParentQuest, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140344af0: returns true if a1->[0x58] is null or equals a2; false if flag 8 in a1->[0x10] set; else compares helper-resolved value with a2->[0x14].
bool Script::CheckParentQuest(Script* other /* src: GUESS (medium) */) {
    SKD_FN(140344af0);
    long long parentQuestRef = (long long)this->parentQuest;  // src: GUESS (medium)
    bool matchesParentQuest = false;  // src: GUESS (medium)
    if (!parentQuestRef || parentQuestRef == (long long)other)
        return true;
    // flag bit 3 of formFlags short-circuits to false
    if ((unsigned char)(this->formFlags >> 3) & 1)
        return matchesParentQuest;  // src: GUESS (low)
    unsigned uitempint /* name src: FO4_PDB */ = parentQuestRef;  // name was: parentQuestId (GUESS low)
    TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (low)
    TESForm_AddCompileIndex(&uitempint, ctx);
    matchesParentQuest = (uitempint == other->formID);
    return matchesParentQuest;  // src: GUESS (low)
}

// sub_1403455a0  name: Script::GetValue  // src: FO4_PDB (Script::GetValue, Diaphora partial match (Local affinity, ratio 0.729), agrees with candidate rank 1)
// sub_1403455a0 -- evaluate one numeric operand from the packed script stream into *out (double).
// Operand tag byte: 'n' int32 literal, 'z' double literal, 'r' form/ref (+index), 'G'/'Z' ref
// property reads, 'X' function-call operand, 'f'/'l'/'s' local-variable reads.
// static
bool Script::GetValue(double* out, char* data, unsigned* off, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* ctx, char flag) {
    SKD_FN(1403455a0);
    if (ctx == 0) return false;
    ScriptVariableEntry* ref = 0;  // src: GUESS (medium) resolved form/ref object
    if (flag && ((apScript->formFlags >> 3) & 1)) flag = 0;
    unsigned tagPos = *off;  // src: GUESS (medium) stream position of the operand tag byte
    char c = data[tagPos];  // src: GUESS (medium) operand tag byte
    unsigned long long payloadPos = tagPos + 1;  // src: GUESS (medium) operand payload position
    *off = tagPos + 1;
    if (c == 'G' || c == 'Z') {
    ref_operand:
        short idx = *(short*)(data + payloadPos);  // src: GUESS (medium) ref index
        *off = tagPos + 3;
        ref = apScript->GetVariable(idx, ctx);
        if (!ref) return false;
        Opaque_1403455a0_form* form = (Opaque_1403455a0_form*)FLD<char*>(ref, 0x10);  // src: GUESS (medium) base form of ref
        if (!form && !flag) {
            if (FLD<int>(ref, 0x18) == 0) return false;
            *out = 0.0;
            return true;
        }
        if (c == 'G') {
            *out = FLD<float>(form, 0x34);
            return true;
        }
        if (c == 'Z') {
            *(int*)out = FLD<int>(form, 0x14);
            return true;
        }
        c = data[*off];
        tagPos = *off + 1;
        payloadPos = tagPos;
        *off = tagPos;
        if (c == 'X') goto call_operand;
    } else {
        if (c == 'n') {
            *out = *(int*)(data + payloadPos);
            *off += 4;
            return true;
        }
        if (c == 'r') goto ref_operand;
        if (c == 'z') {
            *out = *(double*)(data + payloadPos);
            *off += 8;
            return true;
        }
    }
    if (c != 'X') {
        short idx = *(short*)(data + payloadPos);  // src: GUESS (medium) local-variable index
        *off = (unsigned)payloadPos + 2;
        unsigned char d = c - 0x66;  // src: GUESS (low) tag class index
        if (d > 0xd) return false;
        if (((0x2041u >> d) & 1) == 0) return false;
        *out = ScriptLocals_GetVariable((long long)ctx, idx, apScript);
        return true;
    }
call_operand: {
    short idx = *(short*)(data + payloadPos);  // src: GUESS (medium) function index
    *off = (unsigned)payloadPos + 4;
    ScriptCommandDefinition* fn = ScriptCompiler::GetFunctionDef(idx);  // src: GUESS (medium) script function record
    if (fn) {
        TESObjectREFR* tgt = (TESObjectREFR*)(ref ? FLD<char*>(ref, 0x10) : 0);  // src: GUESS (medium) call target
        if (tgt && (unsigned char)((char)tgt->formType - 0x3d) < 10)
            apRefObject = tgt;
        else
            apRefObject = 0;
        Script* params = (Script*)(FLD<void*>(fn, 0x28));  // src: GUESS (medium) parameter block
        if (!flag) {
            OpFn cb = FLD<OpFn>(fn, 0x30);  // src: GUESS (medium) native operand handler
            if ((FLD<char>(fn, 0x20) == 0 || apRefObject != 0) && cb &&
                cb(params, data, (long long)apRefObject, (long long)apContainer, apScript, (long long)ctx, out, off))
                return true;
        } else if (params) {
            Script_ParseParameters(params, data, off, (long long)apRefObject, (long long)apContainer, apScript, (long long)ctx);
        }
    }
}
    return false;
}

// sub_140346440  name: Script::ClearOptimizations  // src: FO4_PDB (order: between 1403455a0 and 140346a60; same size, bytes alike, no other candidate close; FO4 size 61, here 61)
// sub_140346440: reset thread-local state slots at TLS +0x608..+0x628
// static
void Script::ClearOptimizations() {
    SKD_FN(140346440);
    tls_slot_tls608 = 0;
    tls_slot_tls628 = 0;
    tls_slot_tls610 = 0xFFFFFFFFu;
    tls_slot_tls618 = 0;
}

// sub_14034ceb0  name: Script::GetButtonPressedFunction  // src: FO4_PDB (?GetButtonPressedFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 8.5 above the next one)
// sub_14034ceb0: picks a form id from one of two form records, then compares it with a cached id. On a match it returns the cached
// slot as a double and clears the slot; otherwise it returns -1.0. Returns false only when no form record is available.
// static
bool Script::GetButtonPressedFunction(void* a1 /* src: GUESS (high) (unused) */, void* a2 /* src: GUESS (high) (unused) */, void* form__p, void* a4 /* src: GUESS (high) (unused) */, void* fallback__p, void* a6 /* src: GUESS (high) (unused) */, double* out /* src: GUESS (medium) (receives the cached slot or -1.0) */) {
    SKD_FN(14034ceb0);
    Struct_14034ceb0_form* form /* src: GUESS (medium) (form whose id is looked up first) */ = (Struct_14034ceb0_form*)form__p;
    Struct_14034ceb0_form* fallback /* src: GUESS (medium) (form used when the first one is missing or flagged) */ = (Struct_14034ceb0_form*)fallback__p;
    unsigned int id;
    if (form && !((form->flags >> 14) & 1)) {
        id = form->formId;
    } else {
        if (!fallback)
            return false;
        id = fallback->formId;
    }

    // The slot counts as held only when its signed value is not negative (0xFF means empty).
    if ((signed char)g_ShowMessage_Execute_byte >= 0 && id == g_ShowMessage_Execute_int) {
        *out = (double)(signed char)g_ShowMessage_Execute_byte;
        g_ShowMessage_Execute_byte = 0xFF;
        g_ShowMessage_Execute_int = 0;
        return true;
    }

    *out = -1.0;
    return true;
}

// sub_14034dcc0  name: Script::OnDestructionStageChangeFunction  // src: FO4_PDB (Script::OnDestructionStageChangeFunction, Diaphora partial match (Same KOKA hash and constants, ratio 0.812), agrees with candidate rank 1)
// sub_14034dcc0: forwards to sub_140344ca0 with a 0x80000000 flag word; on success stores 0 or 1.0 through a7.
// static
char Script::OnDestructionStageChangeFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, long long data /* src: GUESS (medium) */, TESObjectREFR* arg3 /* src: GUESS (low) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* arg5 /* src: GUESS (low) */, ScriptLocals* script /* src: GUESS (medium) */, u64* outValue /* src: GUESS (medium) */, int* offset /* src: GUESS (medium) */) {
    SKD_FN(14034dcc0);
    unsigned flags = 0x80000000u;  // src: GUESS (high) flag word passed to the parser
    *outValue = 0;
    char parsed = ((bool (*)(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*))Script_ParseParameters)(self, (char*)data, offset, arg3, arg4, arg5, script, &flags);  // src: GUESS (medium)
    if (parsed) {
        *outValue = 0;
        // Stores 1.0 only when the owner check passes.
        if (arg3 && script && ScriptLocals_CheckActionFlag(script, 0, 0x200000u))
            *outValue = 0x3FF0000000000000ULL;
        return 1;
    }
    return parsed;  // src: GUESS (low)
}

// sub_14034e050  name: Script::ToggleMapMarkersFunction  // src: LE_MAP (?ToggleMapMarkersFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "All map markers %s"; was: Cmd_ShowAllMapMarkers_Execute (src: FNV_DECOMP))
// sub_14034e050: ToggleMapMarkers (tmm) script command handler
// static
bool Script::ToggleMapMarkersFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    SKD_FN(14034e050);
    int iturnon /* name src: FO4_PDB */ = 1;  // name was: show (GUESS medium) (ParseParameters out-arg, shown flag)
    int all = 1;  // src: GUESS (medium) (ParseParameters out-arg, all-markers flag)
    int known = 1;  // src: GUESS (medium) (ParseParameters out-arg, known-only flag)
    if (!((bool (*)(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...))Script_ParseParameters)((char*)apParameters, (char*)data, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &iturnon, &known, &all)) {
        return false;
    }

    MapMarkerVisitor visitor(iturnon, all, known);  // src: GUESS (medium) (visitor built from parsed flags)
    ModifyMapMarkerFunctor_call(g_pTESDataHandler, 0x47, &visitor);

    InterfaceStrings* strHolder = g_pInterfaceStrings;  // src: GUESS (medium) (source of message strings)
    Struct_14034e050_queue* queue = (Struct_14034e050_queue*)g_pUIMessageQueue;  // src: GUESS (medium) (UI message queue)
    unsigned int count = queue->unk378;
    UIMessageNode* nodeSlot;  // src: GUESS (medium) (queue slot being filled)

    if (count < 0x40) {
        UIMessageNode* poolNode = (UIMessageNode*)((char*)queue + ((unsigned long long)(count + 0x1C) << 5));  // src: GUESS (medium) (node in inline pool)
        BSFixedString_assign_b11e0((char**)poolNode, (char**)&strHolder->mapMenu);
        poolNode->type = 0;
        poolNode->data = nullptr;
        poolNode->flags = 1;
        nodeSlot = (UIMessageNode*)((char*)queue + ((unsigned long long)(queue->unk378 + 0x1C) << 5));
        BSTCommonStaticMessageQueue* qInterface = (BSTCommonStaticMessageQueue*)&queue->unk08;  // src: GUESS (low) (queue sub-interface) [retyped qInterface -> BSTCommonStaticMessageQueue: GUESS (confidence: medium), read off the code]
        (unsigned char)qInterface->Push(&nodeSlot);
        ++queue->unk378;
    } else {
        UIMessageNode* heapNode = new UIMessageNode();  // src: GUESS (medium) (overflow node on heap)
        nodeSlot = heapNode;
        BSFixedString_assign_b11e0((char**)heapNode, (char**)&strHolder->mapMenu);
        heapNode->type = 0;
        heapNode->data = nullptr;
        heapNode->flags = 0;
        BSTCommonStaticMessageQueue* qInterface = (BSTCommonStaticMessageQueue*)&queue->unk08;  // src: GUESS (low) (queue sub-interface)
        if (!qInterface->Push(&nodeSlot)) {
            UIMessageNode* dead = nodeSlot;  // src: GUESS (medium) (node rejected by queue)
            if (dead) {
                BSFixedString_Release(dead);
                operator_delete_sized(dead, 0x20);
            }
        }
    }

    char* tlsBase = ((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium) (thread-local block)
    if (tlsBase[0x600] != 0) {
        const char* status = (iturnon > 0) ? "shown." : "hidden.";  // src: GUESS (high) (message text choice)
        ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "All map markers %s", status);
    }

    return true;
}

// sub_14034e2e0  name: Script::ToggleDialogSubtitle  // src: FO4_PDB (Script::ToggleDialogSubtitle, Diaphora partial match (Local affinity, ratio 0.817), agrees with candidate rank 1)
// sub_14034e2e0: forwards to sub_140344ca0 and, on success, stores (out != 0) into the global's +0xD byte and returns 1.
// static
char Script::ToggleDialogSubtitle(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    SKD_FN(14034e2e0);
    unsigned outValue[6];  // src: GUESS (medium)
    outValue[0] = 0;
    bool parsed = ((bool (*)(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*))Script_ParseParameters)(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outValue);  // src: GUESS (medium)
    if (parsed) {
        // store the parsed bool into the global's flag byte at +0xD
        ProcessLists_pInstance[0xd] = outValue[0] != 0;
        return 1;
    }
    return 0;
}

// sub_140350b10  name: Script::SetRigidBodyMassBase  // src: FO4_PDB (order: between 140350ae0 and 140350db0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 66, here 66)
// sub_140350b10 -- builds a small request record {0, true, 0x13, value} and submits it with
// callback sub_14036c9d0 against the object returned by virtual(+0x380).
// static
void Script::SetRigidBodyMassBase(void* self__p, float val /* src: GUESS (medium) */) {
    SKD_FN(140350b10);
    Struct_140350b10_self* self = (Struct_140350b10_self*)self__p;
    Req r;  // src: GUESS (medium)
    r.p = 0;
    r.kind = 0x13;
    r.b = true;
    r.val = val;
    // slot 0x380 of *self's vtable yields the submission target
    NiAVObject* target = (NiAVObject*)(((void* (*)(void*))((void**)self->unk00)[0x380 / 8])(self));  // src: GUESS (medium)
    bhkWorld_DoObjects(target, &r, (void*)sub_14036c9d0);
}

// sub_140354640  name: Script::StopQuestFunction  // src: FO4_PDB (Script::StopQuestFunction, tufill sim 1.00)
// sub_140354640: call sub_140344ca0 with out-ptr v9; if ok and v9[0]->+0xDC&1, call sub_1403d0390(v9[0],0); return 1
// static
char Script::StopQuestFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    SKD_FN(140354640);
    unsigned long long parsed[3];  // src: GUESS (medium) (out-ptr filled by ParseParameters)
    char result;  // src: GUESS (medium) (ParseParameters return)
    parsed[0] = 0;
    result = ((bool (*)(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*))Script_ParseParameters)(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsed);
    if (result) {
        if (parsed[0]) {
            // flag bit 0 at +0xDC gates the follow-up call
            if ((*((unsigned char*)parsed[0] + 0xDC) & 1) != 0)
                TESQuest_SetEnabled_d0390((TESQuest*)parsed[0], 0);
        }
        return 1;
    }
    return result;
}

// sub_1403570a0  name: Script::CheckFlagFunction  // src: FO4_PDB (order: between 140356ea0 and 140358480; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 60, here 68)
// static
bool Script::CheckFlagFunction(int flags /* src: GUESS (low) */, s64 gate /* src: GUESS (low) */, s64 key /* src: GUESS (medium) */, long long obj /* src: GUESS (medium) */, u64* outValue /* src: GUESS (medium) */) {
    SKD_FN(1403570a0);
    bool result = key;  // src: GUESS (medium)
    *outValue = 0;
    if (gate && obj) {
        result = ScriptLocals_CheckActionFlag((ScriptLocals*)obj, (TESForm*)key, flags);
        if (result) {
            // 1.0 as IEEE-754 double bits
            *outValue = 0x3FF0000000000000ULL;
            return 0;
        }
    }
    return result;
}

// sub_1403573f0  name: Script::OnHitFunction  // src: FO4_PDB (?OnHitFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 14.8, 2.1 above the next one)
// sub_1403573f0: wrapper over sub_140344ca0; on success writes *a7 = 0 and, if a3&&a6&&sub_140341cb0(a6,v10,0x80), *a7 = 1.0.
// static
bool Script::OnHitFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, TESObjectREFR* a3 /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, s64* outFlag /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */) {
    SKD_FN(1403573f0);
    long long key = 0;  // src: GUESS (medium)
    bool result = ((bool (*)(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*))Script_ParseParameters)(self, data, off, a3, a4, script, ctx, &key);
    if (result) {
        *outFlag = 0;
        // 0x80 is the owner-check mask; only a set owner grants the 1.0 flag
        if (a3 && ctx && ScriptLocals_CheckActionFlag(ctx, (TESForm*)key, 0x80))
            *outFlag = 0x3FF0000000000000LL;
        return true;
    }
    return result;
}

// sub_140357720  name: Script::OnMurderFunction  // src: FO4_PDB (?OnMurderFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 14.8, 2.1 above the next one)
// sub_140357720: call sub_140344ca0 into a local; on success write *a7 = 0 or 1.0 (via sub_140341cb0 check), return 1.
// static
char Script::OnMurderFunction(SCRIPT_PARAMETER* self /* src: GUESS (high) */, char* data /* src: GUESS (low) */, TESObjectREFR* flagsArg /* src: GUESS (low) */, TESObjectREFR* extra /* src: GUESS (low) */, Script* a5 /* src: GUESS (low) */, void* owner__p, s64* outValue /* src: GUESS (medium) */, int* offset /* src: GUESS (medium) */) {
    SKD_FN(140357720);
    Owner* owner /* src: GUESS (medium) */ = (Owner*)owner__p;
    long long key[3];  // src: GUESS (medium) (passed to sub_140341cb0 as key)
    key[0] = 0;
    char parsed = ((bool (*)(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*))Script_ParseParameters)(self, data, offset, flagsArg, extra, a5, owner, key);  // src: GUESS (high) (callee is Script::ParseParameters)
    if (parsed) {
        *outValue = 0;
        if (flagsArg && owner && ScriptLocals_CheckActionFlag((ScriptLocals*)owner, (TESForm*)key[0], 0x20))
            *outValue = 0x3FF0000000000000LL;  // 1.0 as double bits
        return 1;
    }
    return parsed;  // src: GUESS (low)
}

// sub_140357830  name: Script::OnPackageStartFunction  // src: FO4_PDB (?OnPackageStartFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 14.8, 2.1 above the next one)
// Wrapper: calls sub_140344ca0 (Script::ParseParameters) with a local key slot; on success zeroes *outResult, stores 1.0 if the ctx check passes.
// static
char Script::OnPackageStartFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, TESObjectREFR* checkEnabled /* src: GUESS (low) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, s64* outResult /* src: GUESS (medium) */, unsigned* offset /* src: GUESS (medium) */) {
    SKD_FN(140357830);
    long long key[3];  // src: GUESS (medium)
    key[0] = 0;
    char parsed = ((bool (*)(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*))Script_ParseParameters)(self, data, offset, checkEnabled, extra4, script, ctx, key);  // src: GUESS (medium)
    if (parsed) {
        *outResult = 0;
        // Set 1.0 (double bits) only when the ctx-owner check succeeds.
        if (checkEnabled && ctx && ScriptLocals_CheckActionFlag(ctx, (TESForm*)key[0], 0x200u))
            *outResult = 0x3FF0000000000000LL;
        return 1;
    }
    return parsed;  // src: GUESS (low)
}

// sub_1403578f0  name: Script::OnPackageEndFunction  // src: FO4_PDB (?OnPackageEndFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 14.8, 2.1 above the next one)
// sub_1403578f0: calls sub_140344ca0 with a local out-slot, then on success writes *outValue = 0 or 1.0 (if a3 && a6 && sub_140341cb0 passes).
// static
char Script::OnPackageEndFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, TESObjectREFR* gateFlag /* src: GUESS (low) */, TESObjectREFR* aux4 /* src: GUESS (low) */, Script* aux5 /* src: GUESS (low) */, ScriptLocals* ownerCtx /* src: GUESS (medium) */, u64* outValue /* src: GUESS (medium) */, int* off /* src: GUESS (low) */) {
    SKD_FN(1403578f0);
    long long scratch[3];  // src: GUESS (low) out-slot passed to the parser
    char parsed;  // src: GUESS (medium) parser success flag
    scratch[0] = 0;
    parsed = ((bool (*)(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*))Script_ParseParameters)(self, data, off, gateFlag, aux4, aux5, ownerCtx, scratch);  // src: GUESS (low)
    if (parsed) {
        *outValue = 0;
        // Set 1.0 only when the owner check passes on the parsed key.
        if (gateFlag && ownerCtx && ScriptLocals_CheckActionFlag(ownerCtx, (TESForm*)scratch[0], 0x400))
            *outValue = 0x3FF0000000000000ULL;
        return 1;
    }
    return parsed;  // src: GUESS (low)
}

// sub_1403579b0  name: Script::OnPackageChangeFunction  // src: FO4_PDB (?OnPackageChangeFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 14.8, 2.1 above the next one)
// Calls sub_140344ca0 to fetch a key into a local; on success writes *outFlag = 0 or 1.0 depending on sub_140341cb0(ctx, key, 0x800).
// static
char Script::OnPackageChangeFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, long long data /* src: GUESS (low) */, TESObjectREFR* arg3 /* src: GUESS (low) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, u64* outFlag /* src: GUESS (medium) */, int* offset /* src: GUESS (medium) */) {
    SKD_FN(1403579b0);
    long long key[3];  // src: GUESS (medium) (key slot filled by the parser)
    key[0] = 0;
    // Parser fills key[0] through the last argument; the rest of the args are passed through unchanged.
    char parsed = ((bool (*)(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*))Script_ParseParameters)(self, (char*)data, offset, arg3, arg4, script, ctx, &key[0]);
    if (parsed) {
        *outFlag = 0;
        // Flag is set only when the context passes the 0x800 check.
        if (arg3 && ctx && ScriptLocals_CheckActionFlag(ctx, (TESForm*)key[0], 0x800))
            *outFlag = 0x3FF0000000000000ULL;
        return 1;
    }
    // Parse failed; return the parser's zero result unchanged.
    return parsed;
}

// sub_140357a70  name: Script::OnLoadFunction  // src: FO4_PDB (?OnLoadFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 2.1 above the next one)
// static
char Script::OnLoadFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, s64 a2 /* src: GUESS (low) */, TESObjectREFR* handle /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, int a5 /* src: GUESS (low) */, void* owner__p, u64* outValue /* src: GUESS (high) */) {
    SKD_FN(140357a70);
    Owner* owner /* src: GUESS (medium) */ = (Owner*)owner__p;
    *outValue = 0;
    // 1.0 as IEEE-754 double bits; only set when both pointers pass and the owner check succeeds
    // sub_140341cb0 is TestOrRegisterKeyFlags; called here with key 0 and mask 0x1000
    if (((long long)handle) && owner && ((bool (*)(Owner* self, long long key, unsigned mask))ScriptLocals_CheckActionFlag)(owner, 0, 0x1000))
        *outValue = 0x3FF0000000000000ULL;
    return 1;
}

// sub_140357ac0  name: Script::OnMagicEffectHitFunction  // src: FO4_PDB (?OnMagicEffectHitFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 14.8, 2.1 above the next one)
// sub_140357ac0: wrapper over sub_140344ca0 that stores 0 / 1.0 into *a7 on success.
// static
char Script::OnMagicEffectHitFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, TESObjectREFR* hasTarget /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, Script* a5 /* src: GUESS (low) */, void* owner__p, s64* outValue /* src: GUESS (medium) */, unsigned* offset /* src: GUESS (medium) */) {
    SKD_FN(140357ac0);
    Owner* owner /* src: GUESS (medium) */ = (Owner*)owner__p;
    long long scratch[3];  // src: GUESS (medium) scratch slots filled by the parser
    scratch[0] = 0;
    char parsed = ((bool (*)(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*))Script_ParseParameters)(self, data, offset, hasTarget, a4, a5, owner, scratch);  // src: GUESS (medium)
    if (parsed) {
        *outValue = 0;
        // Store 1.0 only when a target exists and the owner check passes.
        if (hasTarget && owner && ScriptLocals_CheckActionFlag((ScriptLocals*)owner, (TESForm*)scratch[0], 0x2000))
            *outValue = 0x3FF0000000000000LL;
        return 1;
    }
    return parsed;  // src: GUESS (low)
}

// sub_140357b80  name: Script::OnSellFunction  // src: FO4_PDB (?OnSellFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 14.8, 2.1 above the next one)
// sub_140357b80: calls sub_140344ca0; on success writes *a7 = 0 or 1.0 (0x3FF0...) and returns 1.
// static
char Script::OnSellFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, s64* outFlag /* src: GUESS (high) */, unsigned* off /* src: GUESS (high) */) {
    SKD_FN(140357b80);
    long long parsed[3];  // src: GUESS (medium) out-buffer for ParseParameters
    parsed[0] = 0;
    char result = ((bool (*)(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*))Script_ParseParameters)(self, data, off, owner, a4, script, ctx, parsed);  // src: GUESS (medium) result of ParseParameters
    if (result) {
        *outFlag = 0;
        // Flag is set only when an owner and ctx are present and the key check passes.
        if (owner && ctx && ScriptLocals_CheckActionFlag(ctx, (TESForm*)parsed[0], 0x4000))
            *outFlag = 0x3FF0000000000000LL;
        return 1;
    }
    return result;
}

// sub_140357c40  name: Script::OnTriggerFunction  // src: FO4_PDB (?OnTriggerFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 14.8, 2.1 above the next one)
// sub_140357c40: calls sub_140344ca0 to resolve a key; on success stores 0 (or 1.0 if sub_140341cb0 confirms it) to *a7 and returns 1.
// static
char Script::OnTriggerFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, long long data /* src: GUESS (medium) */, TESObjectREFR* a3 /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, Script* a5 /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, s64* outValue /* src: GUESS (medium) */, int* off /* src: GUESS (medium) */) {
    SKD_FN(140357c40);
    long long resolvedKey[3];  // src: GUESS (medium)
    resolvedKey[0] = 0;
    bool parsed = ((bool (*)(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*))Script_ParseParameters)(self, (char*)data, off, a3, a4, a5, ctx, resolvedKey);  // src: GUESS (high)
    if (parsed) {
        *outValue = 0;
        // Only confirm the key when the owner context is present.
        if (a3 && ctx && ScriptLocals_CheckActionFlag(ctx, (TESForm*)resolvedKey[0], 0x10000000))
            *outValue = 0x3FF0000000000000LL;
        return 1;
    }
    return parsed;  // src: GUESS (low)
}

// sub_140357d00  name: Script::OnTriggerEnterFunction  // src: FO4_PDB (?OnTriggerEnterFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 14.8, 2.1 above the next one)
// sub_140357d00: resolves a param/data pair via sub_140344ca0; on success writes *outValue (0 or 1.0) and returns 1.
// static
char Script::OnTriggerEnterFunction(SCRIPT_PARAMETER* self /* src: GUESS (high) */, char* data /* src: GUESS (high) */, TESObjectREFR* target /* src: GUESS (low) */, TESObjectREFR* extra /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, s64* outValue /* src: GUESS (high) */, unsigned* off /* src: GUESS (medium) */) {
    SKD_FN(140357d00);
    long long lookupKey[3];  // src: GUESS (medium) key passed to sub_140341cb0
    lookupKey[0] = 0;
    // ParseParameters resolves the param/data pair into lookupKey
    char ok = ((bool (*)(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*))Script_ParseParameters)(self, data, off, target, extra, script, ctx, lookupKey);  // src: GUESS (low)
    if (ok) {
        *outValue = 0;
        // 0x3FF0000000000000 is 1.0 as a double; set when the owner's flag test (mask 0x20000000) passes
        if (target && ctx && ScriptLocals_CheckActionFlag(ctx, (TESForm*)lookupKey[0], 0x20000000))
            *outValue = 0x3FF0000000000000LL;
        return 1;
    }
    return ok;  // src: GUESS (low)
}

// sub_140357dc0  name: Script::OnTriggerLeaveFunction  // src: FO4_PDB (?OnTriggerLeaveFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 14.8, 2.1 above the next one)
// sub_140357dc0: call sub_140344ca0 with a local slot; on success zero *outValue and store 1.0 if sub_140341cb0 succeeds.
// static
char Script::OnTriggerLeaveFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, TESObjectREFR* flagA /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, Script* a5 /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, s64* outValue /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */) {
    SKD_FN(140357dc0);
    long long parsedSlots[3];  // src: GUESS (medium) scratch slots passed to the parser
    parsedSlots[0] = 0;
    char parseResult = ((bool (*)(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*))Script_ParseParameters)(self, data, off, flagA, a4, a5, ctx, parsedSlots);  // src: GUESS (medium) parse result
    if (parseResult) {
        *outValue = 0;
        // 0x3FF0000000000000 is the IEEE-754 bit pattern of 1.0 (double).
        // Only set 1.0 when both the flag and the context are present and the check passes.
        if (flagA && ctx && ScriptLocals_CheckActionFlag(ctx, (TESForm*)parsedSlots[0], 0x40000000))
            *outValue = 0x3FF0000000000000LL;
        return 1;
    }
    return parseResult;  // src: GUESS (low)
}

// sub_140357e80  name: Script::OnStartCombatFunction  // src: FO4_PDB (?OnStartCombatFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 14.8, 2.1 above the next one)
// sub_140357e80: calls sub_140344ca0 with a 3-slot local; on success zeroes *a7 and stores 1.0 if a3, a6 and sub_140341cb0 pass; returns the result.
// static
char Script::OnStartCombatFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, TESObjectREFR* flag /* src: GUESS (low) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* extra5 /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, s64* outValue /* src: GUESS (medium) */, unsigned* outOffset /* src: GUESS (medium) */) {
    SKD_FN(140357e80);
    long long scratch[3];  // src: GUESS (medium) parser output slots
    scratch[0] = 0;
    char parsed = ((bool (*)(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*))Script_ParseParameters)(self, data, outOffset, flag, extra4, extra5, ctx, scratch);  // src: GUESS (low)
    if (parsed) {
        *outValue = 0;
        // store 1.0 only when the owner check passes
        if (flag && ctx && ScriptLocals_CheckActionFlag(ctx, (TESForm*)scratch[0], 0x8000))
            *outValue = 0x3FF0000000000000LL;
        return 1;
    }
    return parsed;  // src: GUESS (low)
}

// sub_1403580c0  name: Script::OnResetFunction  // src: FO4_PDB (?OnResetFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 2.1 above the next one)
// sub_1403580c0: zero out-qword *a7; if a3 && a6 && sub_140341cb0(a6,0,0x80000000) set *a7 = 1.0; return 1
// static
char Script::OnResetFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, void* arg2__p, TESObjectREFR* gate /* src: GUESS (medium) */, TESObjectREFR* arg4 /* src: GUESS (low) */, int arg5 /* src: GUESS (low) */, void* owner__p, u64* outValue /* src: GUESS (high) */) {
    SKD_FN(1403580c0);
    Opaque_1403580c0_arg2* arg2 /* src: GUESS (low) */ = (Opaque_1403580c0_arg2*)arg2__p;
    Owner* owner /* src: GUESS (medium) */ = (Owner*)owner__p;
    *outValue = 0;
    // outValue is set to the double 1.0 bit pattern only when gate and owner are valid and the check passes
    if (gate && owner && ((bool (*)(Owner* self, long long key, unsigned mask))ScriptLocals_CheckActionFlag)(owner, 0, 0x80000000u))
        *outValue = 0x3FF0000000000000ULL;
    return 1;
}

// sub_14035af90  name: Script::GetDestroyedFunction  // src: LE_MAP (?GetDestroyedFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_14035af90: forwards (a3, 0, 0, a7) to sub_140336b90 and returns 1.
// static
char Script::GetDestroyedFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* a2 /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* a4 /* src: GUESS (low) */, Script* a5 /* src: GUESS (low) */, ScriptLocals* a6 /* src: GUESS (low) */, double* arg7 /* src: GUESS (medium) */) {
    SKD_FN(14035af90);
    // Only the 3rd and 7th arguments are used; the forwarded call passes 0, 0 for the middle ints.
    Script_GetDestroyedConditionFunction(ref, 0, 0, arg7);
    return 1;
}

// sub_14035b5a0  name: Script::GetLinkedRefFunction  // src: LE_MAP (?GetLinkedRefFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "GetLinkedRef >> (%08x)"; was: Script_GetLinkedRefFunction (src: FNV_XBOX_PDB))
// GetLinkedRef lookup: resolves a linked ref into *a7, logs the result when the TLS debug flag at +0x600 is set.
// static
char Script::GetLinkedRefFunction(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* refHandle /* src: GUESS (low) */, TESObjectREFR* extraA /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, s64* outRef /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */) {
    SKD_FN(14035b5a0);
    s64* outPtr = outRef;  // src: GUESS (high) copy of the out parameter
    *outRef = 0;
    long long linkedHandle = 0;  // src: GUESS (medium) filled by the parse callee
    char parsed = ((bool (*)(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*))Script_ParseParameters)(self, (char*)data, off, refHandle, extraA, script, ctx, &linkedHandle);  // src: GUESS (high) parse result
    if (parsed) {
        *(unsigned int*)&outRef = 0;
        if (refHandle) {
            Struct_14035b5a0_linkedRefData* linkedRefData = (Struct_14035b5a0_linkedRefData*)((char* (*)(char*, long long))TESObjectREFR_GetLinkedRef)((char*)refHandle, linkedHandle);  // src: GUESS (medium)
            if (linkedRefData) {
                *(unsigned int*)&outRef = linkedRefData->unk14;
                Script_PutNumericIDInFloat(&outRef, outPtr);
            }
        }
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (high) thread-local block
        if (tlsBlock->unk600)
            ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "GetLinkedRef >> (%08x)", *(unsigned int*)&outRef);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}

// sub_140360820  name: Script::GetHitLocationFunction  // src: LE_MAP (?GetHitLocationFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "GetHitLocation >> %0.2f"; was: Script_GetHitLocationFunction (src: FNV_XBOX_PDB))
// GetHitLocation: calls helper, optionally logs the double at *a7 when TLS debug flag (+0x600) set; returns 1.
// static
char Script::GetHitLocationFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedA2 /* src: GUESS (low) */, TESObjectREFR* hitSource /* src: GUESS (low) */, TESObjectREFR* unusedA4 /* src: GUESS (low) */, Script* unusedA5 /* src: GUESS (low) */, ScriptLocals* unusedA6 /* src: GUESS (low) */, double* hitPos /* src: GUESS (medium) */) {
    SKD_FN(140360820);
    GetHitLocation_Condition(hitSource, 0, 0, hitPos);
    Struct_140360820_tlsData* tlsData = (Struct_140360820_tlsData*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
    if (tlsData->unk600) {  // debug flag in TLS block
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "GetHitLocation >> %0.2f", *hitPos);
    }
    return 1;
}

// sub_140361190  name: Script::GetIsMovingFunction  // src: LE_MAP (?GetIsMovingFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "IsMoving >> %0.0f"; was: Cmd_IsMoving_Execute (src: FNV_DECOMP))
// sub_140361190: call sub_140338e30(a3,0,0,a7); if TLS flag +0x600 set, debug-print "IsMoving" with *a7; return 1.
// static
char Script::GetIsMovingFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedArg2 /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (low) */, TESObjectREFR* unusedArg4 /* src: GUESS (low) */, Script* unusedArg5 /* src: GUESS (low) */, ScriptLocals* unusedArg6 /* src: GUESS (low) */, double* speed /* src: GUESS (low) */) {
    SKD_FN(140361190);
    IsMoving_Condition((Actor*)target, 0, 0, speed);
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    // debug print gated by a per-thread flag at +0x600
    if (tlsData->unk600)
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "IsMoving >> %0.0f", *speed);
    return 1;
}

// sub_140361200  name: Script::GetIsTurningFunction  // src: LE_MAP (?GetIsTurningFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "IsTurning >> %0.0f"; was: Cmd_IsTurning_Execute (src: FNV_DECOMP))
// sub_140361200: calls sub_140338fc0(a3,0,0,a7); if TLS flag +0x600 is set, logs "IsTurning >> %0.0f" with *a7; returns 1.
// static
char Script::GetIsTurningFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedArg1 /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (medium) */, TESObjectREFR* unusedArg2 /* src: GUESS (low) */, Script* unusedArg3 /* src: GUESS (low) */, ScriptLocals* unusedArg4 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140361200);
    IsTurning_Condition(target, 0, 0, outValue);
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsBlock = *(char**)(tlsBase + (unsigned)(*(int*)&g_tls_index) * 8);  // src: GUESS (medium)
    // Debug flag at +0x600 gates the trace output.
    if (*(tlsBlock + 0x600)) {
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "IsTurning >> %0.0f", *outValue);
    }
    return 1;
}

// sub_140361270  name: Script::GetAnimActionFunction  // src: LE_MAP (?GetAnimActionFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "GetAnimAction >> %0.0f"; was: Script_GetAnimActionFunction (src: FNV_XBOX_PDB))
// static
char Script::GetAnimActionFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* scriptVM /* src: GUESS (low) */, TESObjectREFR* animAction /* src: GUESS (medium) */, TESObjectREFR* stackArgs /* src: GUESS (low) */, Script* argCount /* src: GUESS (low) */, ScriptLocals* resultSlot /* src: GUESS (low) */, double* actionValue /* src: GUESS (medium) */) {
    SKD_FN(140361270);
    // Fill the output value from the animation action before the optional debug print.
    GetAnimAction_Condition(animAction, 0, 0, actionValue);
    // Debug log is gated by a per-thread console/debug flag at TLS offset 0x600.
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "GetAnimAction >> %0.0f", *actionValue);
    return 1;
}

// sub_14036e060  name: Script::PlayerSpellBook  // src: LE_MAP (matched by the unique string "%d spells, %d shouts, %d words added to Player Character"; FO4_PDB has the same name)
// sub_14036e060: the console command PlayerSpellBook (psb): gives the player every spell and shout and all words of power.
// static
bool Script::PlayerSpellBook() {
    SKD_FN(14036e060);
    int spells = 0, shouts = 0, words = 0;  // src: GUESS (high)
    console::ForEachForm(FormType::kSpell, [&](TESForm* form) {
        SpellItem* spell = (SpellItem*)form;
        if (IsCastable(spell->GetSpellType()) && Actor_AddSpell(g_pPlayer, spell))
            ++spells;
        return console::kForEach_Continue;
    });
    console::ForEachForm(FormType::kShout, [&](TESForm* form) {
        if (form && (bool)(unsigned char)g_pPlayer->AddShout((TESShout*)form))
            ++shouts;
        return console::kForEach_Continue;
    });
    console::ForEachForm(FormType::kWordOfPower, [&](TESForm* form) {
        if (!form->GetKnown()) {
            TESForm_SetPlayerKnows(form, true);
            ++words;
        }
        return console::kForEach_Continue;
    });
    ConsoleLog_PrintLine(g_pConsoleLog, "%d spells, %d shouts, %d words added to Player Character", spells, shouts, words);
    return true;
}

// sub_14036e2f0  name: Script::ToggleGodModeFunction  // src: LE_MAP (?ToggleGodModeFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "God Mode %s"; was: Cmd_ToggleGodMode_Execute (src: FNV_DECOMP))
// sub_14036e2f0: toggles God Mode via sub_14074a4c0 and prints its new state; always returns 1.
// static
char Script::ToggleGodModeFunction() {
    SKD_FN(14036e2f0);
    unsigned char newState = (unsigned char)GetGlobal_4a4d0() == 0;  // src: GUESS (medium) inverted current god mode flag
    SetGlobal_4a4c0(newState);
    ConsoleLog* console = (ConsoleLog*)(*(void**)&g_pConsoleLog);  // src: GUESS (low) console/output object passed to the print call
    const char* stateText = (unsigned char)GetGlobal_4a4d0() ? "enabled." : "disabled.";  // src: GUESS (high) selects the on/off word
    console->PrintLine("God Mode %s", stateText);
    return 1;
}

// sub_14036e5d0  name: Script::ToggleMenusFunction  // src: LE_MAP (?ToggleMenusFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "Menus -> %s"; was: Cmd_ToggleMenus_Execute (src: FNV_DECOMP))
// Toggle menu-debug flag at g+0x1c0; if TLS tag +0x600 is set, log "Menus -> On/Off"; return 1.
// static
char Script::ToggleMenusFunction() {
    SKD_FN(14036e5d0);
    Struct_140352f10* menuState = (Struct_140352f10*)UI_pInstance;  // src: GUESS (medium) global holding the menu-debug flag at +0x1c0
    menuState->unk1C0 = (menuState->unk1C0 == 0);
    unsigned tlsSlot = (*(unsigned*)&g_tls_index);  // src: GUESS (medium) TLS slot index for this thread's data
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + tlsSlot);  // src: GUESS (medium) per-thread data block
    if (tlsData->unk600) {  // logging enabled flag
        const char* stateText = "Off";  // src: GUESS (high) log text for flag value
        if (menuState->unk1C0)
            stateText = "On";
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "Menus -> %s", (void*)stateText);
    }
    return 1;
}

// sub_1403707a0  name: Script::ToggleAiDetection  // src: LE_MAP (matched by the unique string "AI Detection is  %s"; FO4_PDB has the same name)
// sub_1403707a0: the console command ToggleDetection (tdetect): nobody notices anybody any more. Switching it off also makes all the actors
// near the player, and the player, forget whom they have noticed.
// static
bool Script::ToggleAiDetection() {
    SKD_FN(1403707a0);
    (*(ProcessLists**)&ProcessLists_pInstance)->runDetection = !(*(ProcessLists**)&ProcessLists_pInstance)->runDetection;
    const ProcessLists* lists = (*(ProcessLists**)&ProcessLists_pInstance);  // src: GUESS (high)
    if (!lists->runDetection) {
        for (unsigned int i = 0; i < lists->highActorHandles.size; ++i)
            ForgetDetection(lists->highActorHandles.items[i]);
        AIProcess* process = g_pPlayer->currentProcess;  // src: GUESS (high)
        if (process->high)
            ForgetDetection(process);
    }
    if (flag_tls600)
        g_pConsoleLog->PrintLine("AI Detection is  %s", (*(ProcessLists**)&ProcessLists_pInstance)->runDetection ? "On" : "Off");
    return true;
}

// sub_140370d70  name: Script::ToggleHighProcess  // src: LE_MAP (?ToggleHighProcess@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "AI Processing for actors in high is  %s"; was: Script_ToggleHighProcess (src: FNV_XBOX_PDB))
// static
char Script::ToggleHighProcess() {
    SKD_FN(140370d70);
    ProcessLists* toggleState = (*(ProcessLists**)&ProcessLists_pInstance);  // src: GUESS (medium)
    toggleState->processHigh = (char)((char)toggleState->processHigh == 0);
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (low)
    ModuleTlsBlock* threadState = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (low)
    if (threadState->unk600) {
        const char* stateText = "Off";  // src: GUESS (high)
        if (((char*)(*(ProcessLists**)&ProcessLists_pInstance))[8])
            stateText = "On";
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "AI Processing for actors in high is  %s", stateText);
    }
    if (!((char*)(*(ProcessLists**)&ProcessLists_pInstance))[8])
        ProcessLists_TurnOffMovementinHigh((*(ProcessLists**)&ProcessLists_pInstance));  // retail passes it (Hex-Rays dropped the argument, 2026-11-11)
    return 1;
}

// sub_140370e70  name: Script::ToggleMiddleLowProcess  // src: LE_MAP (?ToggleMiddleLowProcess@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "AI Processing for actors in Middle Low is  %s"; was: Script_ToggleMiddleLowProcess (src: FNV_XBOX_PDB))
// AI-processing debug toggle: flips flag, logs state if TLS debug byte set, returns 1
// static
char Script::ToggleMiddleLowProcess() {
    SKD_FN(140370e70);
    ProcessLists* middleLowState = (*(ProcessLists**)&ProcessLists_pInstance);  // src: GUESS (low)
    middleLowState->processMLow = (unsigned char)((unsigned char)middleLowState->processMLow == 0);  // flip the enable flag
    Struct_140370e70_tlsBlock* tlsBlock = (Struct_140370e70_tlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
    if (tlsBlock->unk600) {  // TLS debug byte gates logging
        const char* stateText = "Off";  // src: GUESS (high)
        if (middleLowState->processMLow)
            stateText = "On";
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "AI Processing for actors in Middle Low is  %s", stateText);
    }
    return 1;
}

// sub_140370fc0  name: Script::SpeakSoundFunction  // src: LE_MAP (?SpeakSoundFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "The NPC will speak the sound now."; was: Script_SpeakSoundFunction (src: FNV_XBOX_PDB))
// sub_140370fc0: Script command handler to make an Actor speak a sound file
// static
bool Script::SpeakSoundFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedDouble /* src: GUESS (low) */, unsigned int* auiOffset /* name src: FO4_PDB */) {
    SKD_FN(140370fc0);
    SoundHandle sound;  // src: GUESS (medium)
    DummyEH fmtBuf;  // src: GUESS (medium)
    int emotionType = 0;  // src: GUESS (high)
    int emotionVal = 50;  // src: GUESS (high)
    char input[512] /* name src: FO4_PDB */;  // name was: source (GUESS high)
    char dest[512];  // src: GUESS (medium)

    if (!((bool (*)(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...))Script_ParseParameters)((char*)apParameters, (char*)data, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, input, &emotionType, &emotionVal))
        return false;

    strcpy_s(dest, 0x200u, input);

    if (!apRefObject)
        return false;

    // Resolve the speaker reference; it must be a live actor with a process
    Actor* actor = (Actor*)RTDynamicCast_a97da(apRefObject, 0, desc_1420de278, desc_1420df628, 0);  // src: GUESS (medium)
    if (!actor || !actor->currentProcess || Actor_GetCurrentProcessType(actor) != 0)
        return false;

    int et = emotionType;  // src: GUESS (high)
    if (et < 0) {
        emotionType = 0;
    } else {
        if (et >= 8)
            et = 0;
        emotionType = et;
    }

    int ev = emotionVal;  // src: GUESS (high)
    if (ev < 0) {
        emotionVal = 0;
    } else {
        if (ev > 100)
            ev = 100;
        emotionVal = ev;
    }

    BSString_Format_c9390(fmtBuf.buf, "%s", input);
    const char* strPtr = fmtBuf.data ? fmtBuf.data : str_Empty_19;  // src: GUESS (medium)

    float duration = actor->SpeakSoundFunction((char*)strPtr, (int*)&sound, emotionType, emotionVal, 0, (long long)nullptr, (long long)nullptr, nullptr, false, nullptr, false, true, true);  // src: GUESS (low)

    AIProcess_SetGreetingFlag(actor->currentProcess, (char*)1);
    AIProcess_SetSoundDelay((char*)actor->currentProcess, duration);

    if (console_tls600)
        ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "The NPC will speak the sound now.");

    return true;
}

// sub_1403711f0  name: Script::ToggleScriptsFunction  // src: LE_MAP (?ToggleScriptsFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "Script processing %s"; was: Cmd_ToggleScripts_Execute (src: FNV_DECOMP))
// sub_1403711f0: sets script-processing state from two flags and logs enabled/disabled status, returns 1.
// static
char Script::ToggleScriptsFunction() {
    SKD_FN(1403711f0);
    char processScriptsState = Script_GetProcessScripts();  // src: GUESS (medium) current process-scripts state, inverted when set
    Script_SetProcessScripts(processScriptsState == 0);
    SkyrimVM* settingsObj = GameVM_pInstance;  // src: GUESS (low) global whose flag is toggled
    unsigned char newFlag = sub_1409daf60(settingsObj) == 0;  // src: GUESS (low) inverted current flag
    settingsObj->Freeze(newFlag);
    ConsoleLog* logger = (ConsoleLog*)(*(void**)&g_pConsoleLog);  // src: GUESS (medium) log sink passed to the printf-style call
    char processScriptsOn = Script_GetProcessScripts();  // src: GUESS (medium) state re-read for the message
    const char* statusText = processScriptsOn ? "enabled." : "disabled.";  // src: GUESS (high) message suffix
    logger->PrintLine("Script processing %s", statusText);
    return 1;
}

// sub_140371e80  name: Script::OutputMemContexts  // src: LE_MAP (?OutputMemContexts@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "OutputMemContexts is no longer supported.  Use S...")
// sub_140371e80: logs the removed-OutputMemContexts notice via sub_14090f1b0 and returns true.
// static
char Script::OutputMemContexts() {
    SKD_FN(140371e80);
    ((void (*)(void* logger /* src: GUESS (low) */, void* message /* src: GUESS (medium) */, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog),
                                                                                                                        "OutputMemContexts is no longer supported.  Use Sherlock or OutputMemStats for context info.");
    return 1;
}

// sub_140371eb0  name: Script::ResetMemContexts  // src: FO4_PDB (Script::ResetMemContexts, string sim 1.00)
// sub_140371eb0: logs "This function deprecated" via sub_14090f1b0 and returns true.
// static
char Script::ResetMemContexts() {
    SKD_FN(140371eb0);
    ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "This function deprecated");
    return 1;
}

// sub_140372170  name: Script::OutputTextureUseMap  // src: LE_MAP (?OutputTextureUseMap@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "map written to file '%s'"; was: Script_OutputTextureUseMap (src: FNV_XBOX_PDB))
// sub_140372170: dumps the texture use map to a file (default "TextureUseMap.txt") and logs total texture usage
// static
bool Script::OutputTextureUseMap(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    SKD_FN(140372170);
    char dest[512];  // src: GUESS (medium) (output file name, defaults to "TextureUseMap.txt")
    memset(dest, 0, sizeof(dest));
    strcpy_s(dest, 0x200, "TextureUseMap.txt");
    if (!((bool (*)(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*))Script_ParseParameters)(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, dest)) {
        strcpy_s(dest, 0x200, "TextureUseMap.txt");
    }

    TextureUseMap texMap;  // src: GUESS (high) (texture use map filled from the object's 3D or the cell)
    if (apRefObject && apRefObject->Get3D2()) {
        NiAVObject* node = apRefObject->Get3D2();  // src: GUESS (medium) (root 3D node used as the map source)
        BGSTextureUseMap_CollectTexUseDataRecursive(&texMap, node, true);
    } else {
        sub_140217720(&texMap, 1);
    }

    bool written = TexUseMap_BGSTextureUseMap_WriteToFile(&texMap, dest);  // src: GUESS (high) (result of the file write)
    const char* fmt = "map written to file '%s'";  // src: GUESS (high) (log format for success or failure)
    if (!written) {
        fmt = "FAILED to write to '%s'";
    }
    ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), (void*)fmt, dest);

    TempBSString str;
    unsigned int totalBytes = sub_140217020(&texMap);  // src: GUESS (medium) (total texture bytes in use)
    if (totalBytes > 0x100000) {
        FormatString_27190(&str, "%d MB", totalBytes >> 20);
    } else if (totalBytes > 0x400) {
        FormatString_27190(&str, "%d KB", totalBytes >> 10);
    } else {
        FormatString_27190(&str, "%d bytes", totalBytes);
    }

    BSString_Append_497e0(&str, " textures in use.");
    const char* msg = str_Empty_19;  // src: GUESS (medium) (log message, falls back to the global string)
    if (str.data) {
        msg = str.data;
    }
    ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), (void*)msg);

    return true;
}

// sub_140372bb0  name: Script::ToggleCombatAI  // src: LE_MAP (?ToggleCombatAI@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "All Combat AI processing is %s"; was: Script_ToggleCombatAI (src: FNV_XBOX_PDB))
// sub_140372bb0: toggle combat-AI byte; if TLS flag +0x600 set, log On/Off state; return true.
// static
char Script::ToggleCombatAI() {
    SKD_FN(140372bb0);
    bool combatAIOn = CombatController_bProcessCombat == 0;  // src: GUESS (medium) new state after toggle
    CombatController_bProcessCombat = combatAIOn;
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) per-thread data block
    if (tlsBlock->unk600) {
        const char* stateText = combatAIOn ? "On" : "Off";  // src: GUESS (medium) log label
        ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "All Combat AI processing is %s", (void*)stateText);
    }
    return 1;
}

// sub_140373110  name: Script::SetGlobalRadialBlur  // src: LE_MAP (?SetGlobalRadialBlur@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "SetGlobalRadialBlur strength rampup start rampdo..."; was: Cmd_SetGlobalRadialBlur_Execute (src: FNV_DECOMP))
// SetGlobalRadialBlur: release old handle, parse radial-blur params, create new blur instance, else log+fail.
// static
char Script::SetGlobalRadialBlur(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (high) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    SKD_FN(140373110);
    float blurParams[7];  // src: GUESS (medium) radial blur values, indices 0-4 parsed, 5-6 defaults
    if (Script_SetGlobalRadialBlur_pmod) {
        sub_1402a33f0((ImageSpaceModifierInstanceDOF*)Script_SetGlobalRadialBlur_pmod);
        Script_SetGlobalRadialBlur_pmod = 0;
    }
    if (((bool (*)(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...))Script_ParseParameters)((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &blurParams[4], &blurParams[3], &blurParams[2], &blurParams[1], &blurParams[0])) {
        blurParams[5] = 0.5f;
        blurParams[6] = 0.5f;
        Obj* blurInstance = ImageSpaceModifierInstanceRB_Trigger_a5020(blurParams[4], blurParams[3], blurParams[2], blurParams[1], blurParams[0], (int*)&blurParams[5], 0.0f);  // src: GUESS (medium)
        Script_SetGlobalRadialBlur_pmod = blurInstance;
        if (blurInstance)
            ((Struct_140373110_blurInstance*)blurInstance)->unk24 |= 1u;
        return 1;
    } else {
        ModuleTlsBlock* threadLocal = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(*(unsigned*)&g_tls_index)];  // src: GUESS (low)
        if (threadLocal->unk600)
            ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "SetGlobalRadialBlur strength rampup start rampdown downstart");
        return 0;
    }
}

// sub_1403732a0  name: Script::SetInputLerpGraph  // src: LE_MAP (matched by the unique string "Invalid value in pair %i.  Values must be between 0 and 1.")
// sub_1403732a0: the console commands that set how a gamepad's stick answers: "x,y" pairs of numbers from 0 to 1, up to eight of them. One
// command is for the left stick (walking), the other for the right one (looking).
// static
bool Script::SetInputLerpGraph(const SCRIPT_PARAMETER* parameters /* src: FO4_PDB */, const char* data /* src: FO4_PDB */, TESObjectREFR* reference /* src: FO4_PDB */, TESObjectREFR* container /* src: FO4_PDB */, Script* script /* src: FO4_PDB */, ScriptLocals* locals /* src: FO4_PDB */, float* /*result*/, unsigned int* offset /* src: FO4_PDB */) {
    SKD_FN(1403732a0);
    const Graph graph = GraphOf(script);  // src: GUESS (high)
    char text[kTextSize];  // src: GUESS (high)
    if (!((bool (*)(const SCRIPT_PARAMETER* parameters, const char* data, unsigned int* offset, TESObjectREFR* reference, TESObjectREFR* container, Script* script, ScriptLocals* locals, ...))Script_ParseParameters)(parameters, data, offset, reference, container, script, locals, text))
        return false;
    if (!ReadGraph(text, graph))
        return false;
    ConsoleLog_PrintLine(g_pConsoleLog, graph == kRightStick ? "Right Stick looking graph updated." : "Left Stick movement graph updated.");
    return true;
}

// sub_140373d30  name: Script::ShowVarsFunction  // src: FO4_PDB (the console command next to Script::ShowQuestVarsFunction, with the same texts)
// sub_140373d30: the console command ShowVars (svf): prints the Papyrus scripts of the selected reference with their variables, then those of
// the aliases and the magic effects on it.
// static
bool Script::ShowVarsFunction(const SCRIPT_PARAMETER* /*parameters*/, const char* /*data*/, TESObjectREFR* reference /* src: GUESS (high) */) {
    SKD_FN(140373d30);
    if (!reference)
        return true;
    ConsoleLog_PrintLine(g_pConsoleLog, "--- Papyrus ---------------------------------");
    VirtualMachinePointer vm(GameVM_pInstance->impl);
    const unsigned long long handle = HandleOf(vm.vm, reference);  // src: GUESS (high)
    PrintUpdates(handle);
    PrintPapyrusObjectsToConsole onReference(vm);
    vm.vm->ForEachBoundObject(handle, &onReference);
    if (!onReference.printedAny)
        ConsoleLog_PrintLine(g_pConsoleLog, "No papyrus scripts attached");
    PrintPapyrusObjectsOnAliasToConsole onAliases(vm);
    sub_1402e6a70(reference, &onAliases);
    Actor* actor = reference->formType == FormType::kActorCharacter ? static_cast<Actor*>(reference) : nullptr;  // src: GUESS (high)
    if (actor) {
        PrintPapyrusObjectsOnMagicEffectToConsole onEffects(vm);
        MagicTarget_VisitEffects(actor, &onEffects);
    }
    return true;
}

// sub_140374dc0  name: Script::PlaceFurnTestFunction  // src: FO4_PDB (matched by its messages)
// sub_140374dc0: the console command PlaceFurnitureTest: places an NPC next to the player who goes to use the selected piece of furniture. The
// NPC is the command's parameter, or the game's "Furniture Test NPC".
// static
bool Script::PlaceFurnTestFunction(const SCRIPT_PARAMETER* parameters, const char* data, TESObjectREFR* reference /* src: GUESS (high) */, TESObjectREFR* container, Script* script, ScriptLocals* locals, double* result, unsigned int* offset) {
    SKD_FN(140374dc0);
    *result = 0.0;
    TESForm* npc = nullptr;  // src: GUESS (high)
    if (!((bool (*)(void* parameters, const char* data, void* offset, TESObjectREFR* reference, TESObjectREFR* container, void* script, void* locals, void*))Script_ParseParameters)((void*)parameters, data, offset, reference, container, script, locals, &npc))
        return false;
    if (!npc)
        npc = DefaultObject(kDefaultObject_FurnitureTestNPC);
    if (!npc) {
        ConsoleLog_PrintLine(g_pConsoleLog, "PlaceFurnitureTest: the default 'Furniture Test NPC' is unset.  Please specify an NPC.");
        return true;
    }
    if (npc->formType != FormType::kNPC) {
        ConsoleLog_PrintLine(g_pConsoleLog, "PlaceFurnitureTest: the parameter %s (%08x) should either have been an NPC, or left blank (to use the default NPC).",
                             npc->GetFormEditorID(), npc->formID);
        return true;
    }
    TestSelectedFurniture(npc, result);
    return true;
}

// sub_1403769c0  name: Script::PrintHDRParamFunction  // src: LE_MAP (?PrintHDRParamFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "     Bloom Radius: %f    Bloom Threshold: %f   B...")
// static
char Script::PrintHDRParamFunction() {
    SKD_FN(1403769c0);
    // Image-space settings block; falls back to the secondary block when the primary is null.
    float* hdrParams = ((float*)ImageSpaceManager_pInstance->overrideBaseData);  // src: GUESS (medium)
    if (!hdrParams)
        hdrParams = ((float*)ImageSpaceManager_pInstance->currentBaseData);
    ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "*HDR*  Eye Adapt Speed: %f    Eye Adapt Strength: %f", hdrParams[0], hdrParams[8]);
    ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "     Bloom Radius: %f    Bloom Threshold: %f   Bloom Scale: %f", hdrParams[1], hdrParams[2], hdrParams[3]);
    ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "     Target Luminance: %f %f", hdrParams[4], hdrParams[5]);
    ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "     Sunlight Scale: %f    Sky Scale: %f", hdrParams[6], hdrParams[7]);
    ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "*Cinematic*  Saturation: %f   Brightness: %f   Contrast: %f", hdrParams[9], hdrParams[10], hdrParams[11]);
    ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "*Tint*  R: %f   G: %f   B: %f   Amount: %f", hdrParams[13], hdrParams[14], hdrParams[15], hdrParams[12]);
    ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "*Global boost*    Bloom threshold: %f", fGlobalBloomThresholdBoost_Display);
    ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "*Global boost*    Saturation: %f   Brightness: %f   Contrast: %f",
                                                            fGlobalSaturationBoost_Display, fGlobalBrightnessBoost_Display, fGlobalContrastBoost_Display);
    ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "*Global scale*    Eye Adapt Speed: %f    Eye Adapt Strength: %f",
                                                            fGlobalEyeAdaptSpeedScale_Display, fGlobalEyeAdaptStrengthScale_Display);
    return 1;
}

// sub_140376c10  name: Script::PlayVATSCamerasFunction  // src: LE_MAP (?PlayVATSCamerasFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "PlayVATSCameras '%s' queued for next VATS playba..."; was: Script_PlayVATSCamerasFunction (src: FNV_XBOX_PDB))
// sub_140376c10: PlayVATSCameras script function; parses args, resolves BGSCameraPath, queues/logs result.
// static
char Script::PlayVATSCamerasFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* ctxA /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    SKD_FN(140376c10);
    char nameBuf[520];  // src: GUESS (medium) parsed script argument string
    char result = ((bool (*)(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*))Script_ParseParameters)(apParameters, (char*)apCompiledParams, auiOffset, ctxA, apContainer, apScript, apScriptLocals, nameBuf);
    if (result) {
        // resolve the camera path named by the first argument
        TESForm* cameraPath = TESForm_GetFormByEditorID(nameBuf);  // src: GUESS (medium) BGSCameraPath lookup result
        Opaque_140376c10_cameraRef* cameraRef = (Opaque_140376c10_cameraRef*)RTDynamicCast_a97da(cameraPath, 0, TESForm_TypeDescriptor, BGSCameraPath_TypeDescriptor, 0);  // src: GUESS (low) RTDynamicCast result
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(*(unsigned*)&g_tls_index)];
        pForceCameraPath = cameraRef;
        // log only when the per-thread console flag is set
        if (tls->unk600) {
            const char* msg = "PlayVATSCameras '%s' queued for next VATS playback.";  // src: GUESS (medium) log text
            if (!cameraRef)
                msg = "PlayVATSCameras '%s' not found.";
            ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), (void*)msg, nameBuf);
        }
        return 1;
    }
    return result;
}

// sub_1403782e0  name: Script::ModifyFaceGen  // src: LE_MAP (?ModifyFaceGen@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "expression"; was: Script_ModifyFaceGen (src: FNV_XBOX_PDB))
// FaceGen console command handler (expression, phoneme, modifier, custom, reset, coord, swap)
// static
char Script::ModifyFaceGen(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, PlayerCharacter* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* a7, unsigned* auiOffset /* name src: FO4_PDB */) {
    SKD_FN(1403782e0);
    char input[512] /* name src: FO4_PDB */;  // name was: String1 (GUESS high) - subcommand name compared below
    memset(input, 0, sizeof(input));
    int idx = -1;  // src: GUESS (medium) - -1 means "list all"
    int val = 0;  // src: GUESS (medium) - value argument

    if (!((bool (*)(char* params, char* data, unsigned* off, long long a4, long long a5, Script* script, long long ctx, ...))Script_ParseParameters)((char*)apParameters, (char*)data, auiOffset, (long long)apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, input, &idx, &val))
        return 0;

    if (!apRefObject)
        apRefObject = g_pPlayer;

    if (!input[0]) {
        ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), "expression");
        return 1;
    }

    if (!apRefObject)
        return 1;

    BSFaceGenAnimationData* fg = apRefObject->GetFaceGenAnimationData();  // src: GUESS (medium) - FaceGen data from refr vfunc
    if (!fg)
        return 1;

    if (!_stricmp(input, "expression")) {
        if (idx == -1) {
            BSString str;  // src: GUESS (medium) - accumulated listing text
            int i = 0;  // src: GUESS (high) - loop counter
            do {
                char buf[512];  // src: GUESS (medium) - formatted line
                const char* name = BSFaceGenKeyframeMultiple_GetExpressionName(i);  // src: GUESS (medium) - expression name
                const char* fmt = (i == 0x10) ? "%d. %s" : "%d. %s, ";  // src: GUESS (medium) - list format
                crt_sprintf_s_18990(buf, 0x200, fmt, i, name);
                BSString_Append_497e0(&str, buf);
                ++i;
            } while (i < 0x11);
            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), str.data ? str.data : str_Empty_19);
        } else {
            ((char*)fg)[0x21e] = 0;
            fg->SetExpressionOverride(idx, (float)val * kFloat_0p01_copy3);
            ((char*)fg)[0x21e] = 1;
        }
    } else if (!_stricmp(input, "phoneme")) {
        if (idx == -1) {
            BSString str;  // src: GUESS (medium) - accumulated listing text
            int i = 0;  // src: GUESS (high) - loop counter
            do {
                char buf[512];  // src: GUESS (medium) - formatted line
                const char* name = BSFaceGenKeyframeMultiple_GetPhonemeName(i);  // src: GUESS (medium) - phoneme name
                const char* fmt = (i == 0xF) ? "%d. %s" : "%d. %s, ";  // src: GUESS (medium) - list format
                crt_sprintf_s_18990(buf, 0x200, fmt, i, name);
                BSString_Append_497e0(&str, buf);
                ++i;
            } while (i < 0x10);
            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), str.data ? str.data : str_Empty_19);
        } else if (idx < 0x10) {
            ((float*)fg->phoneme1.values)[idx] = (float)val * kFloat_0p01_copy3;
            ((char*)fg)[0x13c] = 0;
        }
    } else if (!_stricmp(input, "modifier")) {
        if (idx == -1) {
            BSString str;  // src: GUESS (medium) - accumulated listing text
            int i = 0;  // src: GUESS (high) - loop counter
            do {
                char buf[512];  // src: GUESS (medium) - formatted line
                const char* name = BSFaceGenKeyframeMultiple_GetModifierName(i);  // src: GUESS (medium) - modifier name
                const char* fmt = (i == 0x10) ? "%d. %s" : "%d. %s, ";  // src: GUESS (medium) - list format
                crt_sprintf_s_18990(buf, 0x200, fmt, i, name);
                BSString_Append_497e0(&str, buf);
                ++i;
            } while (i < 0x11);
            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), str.data ? str.data : str_Empty_19);
        } else {
            BSFaceGenManager_pInstance[0x58] = 0;
            if (idx < 0x11) {
                ((float*)fg->modifier1.values)[idx] = (float)val * kFloat_0p01_copy3;
                ((char*)fg)[0xfc] = 0;
            }
        }
    } else if (!_stricmp(input, "custom")) {
        if (idx == -1) {
            BSString str;  // src: GUESS (medium) - accumulated listing text
            int i = 0;  // src: GUESS (high) - loop counter
            do {
                char buf[512];  // src: GUESS (medium) - formatted line
                const char* name = BSFaceGenKeyframeMultiple_GetCustomName(i);  // src: GUESS (medium) - custom name
                const char* fmt = (i == 0) ? "%d. %s" : "%d. %s, ";  // src: GUESS (medium) - list format
                crt_sprintf_s_18990(buf, 0x200, fmt, i, name);
                BSString_Append_497e0(&str, buf);
                ++i;
            } while (i < 1);
            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)((*(void**)&g_pConsoleLog), str.data ? str.data : str_Empty_19);
        } else {
            BSFaceGenManager_pInstance[0x58] = 0;
            if ((unsigned int)idx <= 1 && idx < 1) {
                ((float*)fg->custom1.values)[idx] = (float)val * kFloat_0p01_copy3;
                ((char*)fg)[0x17c] = 0;
            }
        }
    } else if (!_stricmp(input, "reset")) {
        ((char*)fg)[0x21e] = 0;
        fg->Reset(kFloat_1_copy10, 1, 1, 0, 0);
        BSFaceGenManager_pInstance[0x58] = 1;
    } else if (!_stricmp(input, "coord")) {
        if (idx == -1) {
            Struct_1403782e0_proc* proc = (Struct_1403782e0_proc*)apRefObject->GetFaceNode();  // src: GUESS (medium) - proc object from refr vfunc
            unsigned int v;  // src: GUESS (medium) - coord value
            if ((apRefObject->_refCount & 0x3FF) != 0) {
                unsigned int out;  // src: GUESS (medium) - out param of sub_14017e4b0
                ((unsigned* (*)(unsigned* param_1, long long param_2))BSPointerHandleManager_GetHandle)(&out, (long long)apRefObject);
                v = out;
            } else {
                v = BSUntypedPointerHandle_16_10_hNull;
            }
            proc->unk15C = v;
            proc->unk160 &= 0xFF7E;
        } else if (idx == 0) {
            TESNPC* cell = (TESNPC*)apRefObject->data.objectReference;  // src: GUESS (medium) - cell from refr field
            AIProcess* f8 = apRefObject->currentProcess;  // src: GUESS (low) - linked object at 0xf8
            void** object3D = (void**)apRefObject->Get3D2();  // src: GUESS (low) - object from refr vfunc
            if (object3D && (*(long long (**)(void**))((char*)*object3D + 0x18))(object3D)) {
                Struct_1403782e0_proc* proc = (Struct_1403782e0_proc*)apRefObject->GetFaceNode();  // src: GUESS (medium) - proc object from refr vfunc
                if (proc && proc->unk30) {
                    RecurseAndRemoveObjectsFromPalette((long long*)proc, nullptr);
                    sub_140727b00((char*)f8, nullptr);
                    char* p30 = (char*)proc->unk30;  // src: GUESS (low) - child object at proc+0x30
                    (*(void (**)(char*, char*))(*(char**)p30 + 0x1c0))(p30, (char*)proc);
                }
            }
            sub_14071fe60((char*)f8);
            sub_1403c14a0(cell);
            RefPtr ref60;  // src: GUESS (low) - ref-counted temp
            Temp70 tmp70;  // src: GUESS (low) - temp holder
            TESNPC_InitHead(cell, &ref60.p, &tmp70);
            cell->AttachHead(apRefObject, (void**)&ref60.p);
            struct {
                float f;
                int i;
            } arg68 = {0.0f, 0};  // src: GUESS (low) - float/int argument pair
            NiAVObject_Update(object3D, &arg68);
        } else if (idx == 1) {
            Struct_1403782e0_proc* proc = (Struct_1403782e0_proc*)apRefObject->GetFaceNode();  // src: GUESS (medium) - proc object from refr vfunc
            unsigned int out;  // src: GUESS (medium) - out param of sub_140687400
            unsigned int* res = ((Actor*)apRefObject)->GetActorHandle(&out);  // src: GUESS (medium) - result pointer
            proc->unk15C = *res;
            proc->unk160 |= 0x0081;
        }
    } else if (!_stricmp(input, "swap")) {
        char* proc = (char*)apRefObject->GetFaceNode();  // src: GUESS (medium) - proc object from refr vfunc
        if (proc) {
            if (idx == 1) {
                BSFaceGenUtils_CopyBaseVertsToBackBuffer((unsigned long long)proc);
            } else if (idx == 2) {
                BSFaceGenNiNode_ResetFaceBaseMorphData(proc);
            }
        }
    }

    return 1;
}

// sub_14037bbd0  name: Script::ForceCloseFiles  // src: FO4_PDB (Script::ForceCloseFiles, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.859), agrees with candidate rank 1)
// static
char Script::ForceCloseFiles() {
    SKD_FN(14037bbd0);
    g_pTESDataHandler->CloseAllTES(1);
    return 1;
}
