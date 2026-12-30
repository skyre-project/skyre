// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/IAnimationSetCallbackFunctor.h"
#include "polymorphic_object.h"
#include "types/WeaponAnimationLoadedCallback.h"
#include "types/Struct_1406f9370.h"
#include "types/ActorKnowledge.h"
#include "types/MiddleHighProcessData.h"
#include "types/HighProcessData.h"
#include "types/MemoryManager.h"
#include "types/AIProcess.h"
#include "types/NiRefObject.h"
#include "types/BGSKeyword.h"
#include "types/TESObjectWEAP.h"
#include "types/BGSEquipSlot.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/NiAVObject.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/Struct_1406f5f90.h"
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_1406f9370_buf_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f9370_buf_2 {
    unsigned char _pad_0[0x28];
    unsigned char formData[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f9370_buf_2) == 0x30, "Struct_1406f9370_buf_2 layout");
}

namespace {
// Struct_1406f9370_cb_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f9370_cb_2 {
    unsigned char _pad_0[0x28];
    void* animEvent;                        // 28  src: GUESS (low)
    void* targetAnimEvent;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1406f9370_cb_2) == 0x38, "Struct_1406f9370_cb_2 layout");
}

namespace {
// Struct_1406f9370_refOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f9370_refOut {
    unsigned char _pad_0[0x20];
    unsigned char refCounter[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f9370_refOut) == 0x28, "Struct_1406f9370_refOut layout");
}

namespace {
// Struct_1406f9370_u08: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f9370_u08 {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f9370_u08) == 0x2C, "Struct_1406f9370_u08 layout");
}

namespace {
// Struct_1406f9370_u10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f9370_u10 {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f9370_u10) == 0x2C, "Struct_1406f9370_u10 layout");
}

namespace {
// Struct_1406f9370_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f9370_data_el {
    unsigned char animationSet[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_1406f9370_data_el) == 0x20, "Struct_1406f9370_data_el layout");
}

namespace {
// Struct_1406f9370_middleHigh: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f9370_middleHigh {
    unsigned char _pad_0[0x313];
    unsigned char unk313[0x2];          // 313  src: SHAPE (embedded object: address only)
    unsigned char unk315[0x3];          // 315  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406f9370_middleHigh) == 0x318, "Struct_1406f9370_middleHigh layout");
}

namespace {
// Struct_1406f9370_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f9370_buf {
    unsigned char _pad_0[0x40];
    unsigned int changeFlags;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f9370_buf) == 0x44, "Struct_1406f9370_buf layout");
}

namespace {
// Struct_1406f9370_p8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f9370_p8 {
    unsigned char _pad_0[0xEC];
    unsigned int hnd;  // EC  src: GUESS (low)
};
static_assert(sizeof(Struct_1406f9370_p8) == 0xF0, "Struct_1406f9370_p8 layout");
}

namespace {
// Struct_1406f9370_high: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f9370_high {
    unsigned char _pad_0[0x2AC];
    unsigned int unk2AC;  // 2AC
    unsigned char _pad_2B0[0x14];
    unsigned char unk2C4[0x8];          // 2C4  src: SHAPE (embedded object: address only)
    unsigned char unk2CC[0xE];          // 2CC  src: SHAPE (embedded object: address only)
    unsigned char unk2DA[0x120];        // 2DA  src: SHAPE (embedded object: address only)
    unsigned char unk3FA[0x50];         // 3FA  src: SHAPE (embedded object: address only)
    unsigned char unk44A[0x2];          // 44A  src: SHAPE (embedded object: address only)
    unsigned char unk44C[0x2];          // 44C  src: SHAPE (embedded object: address only)
    unsigned char unk44E[0x1];          // 44E  src: SHAPE (embedded object: address only)
    unsigned char unk44F[0x1];          // 44F  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406f9370_high) == 0x450, "Struct_1406f9370_high layout");
}

namespace {
// Struct_1406f9370_p10_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f9370_p10_2 {
    unsigned char _pad_0[0x8];
    void* currentShout;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0xC8];
    unsigned int unkD8;  // D8
    unsigned char _pad_DC[0x4];
    unsigned int actorHandle;  // E0  src: GUESS (low)
    unsigned char _pad_E4[0x4];
    void* magicItem;  // E8  src: GUESS (low)
    unsigned char _pad_F0[0x8C];
    unsigned int unk17C;  // 17C
    unsigned char _pad_180[0xF0];
    void* topicInfo;  // 270  src: GUESS (medium)
    unsigned char _pad_278[0xD8];
    unsigned int unk350;  // 350
    unsigned char _pad_354[0x4];
    void* package;                       // 358  src: GUESS (medium)
    void* dialogueItem;                       // 360  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f9370_p10_2) == 0x368, "Struct_1406f9370_p10_2 layout");
}

namespace {
// Struct_1406f9370_mem: the part of an object this function uses; src: SHAPE (a view, passed to methods of CachedValues, field names from there)
struct Struct_1406f9370_mem {
    unsigned int cachedRadius;                 // 00
    float cachedWidth;                        // 04
    float cachedLength;                        // 08
    unsigned int cachedForwardLength;                 // 0C
    unsigned int cachedDPS;                 // 10
    unsigned int cachedEyeLevel;                 // 14
};
static_assert(sizeof(Struct_1406f9370_mem) == 0x18, "Struct_1406f9370_mem layout");
}

namespace {
// Struct_1406f9370_elem_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f9370_elem_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406f9370_elem_2) == 0x8, "Struct_1406f9370_elem_2 layout");
}

namespace {
// Struct_1406f9370_c40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f9370_c40 {
    unsigned char _pad_0[0x130];
    char* attackDataMap;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f9370_c40) == 0x138, "Struct_1406f9370_c40 layout");
}

namespace {
// Struct_1406f9370_cb: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f9370_cb {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* actor;                        // 10  src: GUESS (low)
    char* actionFirstRef;                        // 18  src: GUESS (low)
    char* actionSecondRef;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x10];
    unsigned long long unk38;           // 38
    char* subGraphHandle;                        // 40  src: GUESS (low)
    int slotIndex;                          // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
    char* pickNewIdleSlot;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1406f9370_cb) == 0x58, "Struct_1406f9370_cb layout");
}

namespace {
// Struct_1406f9370_p3D8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f9370_p3D8 {
    unsigned char _pad_0[0x4];
    unsigned char position[0xC];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char timeStamp[0x4];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int hnd;                 // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1406f9370_p3D8) == 0x18, "Struct_1406f9370_p3D8 layout");
}

// Opaque_1406f9370_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f9370_mgr;

// Opaque_1406f9370_refObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f9370_refObj;

namespace {
// Struct_1406f9370_lockGuard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f9370_lockGuard {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f9370_lockGuard) == 0x8, "Struct_1406f9370_lockGuard layout");
}
namespace {
// Struct_1406f9370_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f9370_slot {
    unsigned char _pad_0[0x8];
    void* knowledge;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f9370_slot) == 0x10, "Struct_1406f9370_slot layout");
}
namespace {
// Struct_1406f9370_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f9370_elem {
    void* unk00;                        // 00
    void* topic;                        // 08  src: GUESS (medium)
    void* topicInfo;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f9370_elem) == 0x18, "Struct_1406f9370_elem layout");
}
struct TESObjectREFR;
struct ActionInput;
struct Obj;
struct ListNode;
struct TargetObj;
struct BGSLoadGameBuffer;
struct AIProcess;
struct Actor;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1418058c0[];
extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1419215a0[];
extern "C" char vtbl_141921640[];
extern "C" float DAT_1420a9aa0;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba60[];
extern "C" char desc_1420dba80[];
extern "C" char desc_1420dc358[];
extern "C" char desc_1420de278[];
extern "C" char desc_1420de2e8[];
extern "C" char desc_1420de310[];
extern "C" char desc_1420de338[];
extern "C" char desc_1420df628[];
extern "C" char desc_1420dfd60[];
extern "C" char desc_1420e0598[];
extern "C" char desc_1420e93c8[];
extern "C" unsigned int DAT_14219e55c;
extern "C" char* DAT_143223e18;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" void* ActionInput_ctor(void* self, int a2, Actor* refA, BGSKeyword* a4, char* refB);  // 1401f3a20
extern "C" void InventoryEntryData_SetCountDelta(char* a, unsigned int b);  // 14022a560
extern "C" long long* InventoryChanges_GetWornItem(long long* self, int selector, char param_3, char param_4, char param_5);  // 140236bb0
extern "C" Obj* ActionOutput_ctor(Obj* self);  // 14023fea0
extern "C" void BSResource_EntryRelease(char* entry);  // 140246fe0
extern "C" void BGSAttackDataMap_Find_AttackDataMap(char* a, __int64 aw2, __int64 aw3);  // 14044ab10
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void ActiveEffect_LoadActiveEffectList(BGSLoadGameBuffer* self, ListNode* effectList);  // 1405bc3e0
extern "C" char* DialogueItem_ctor(char* a);  // 1405ec460
extern "C" void DialogueItem_dtor(char* self);  // 1405ec640
extern "C" TESObjectREFR* DialogueItem_LoadGame(TargetObj* self, BGSLoadGameBuffer* stream);  // 1405ecb90
extern "C" void BGSSaveLoadGame_QueueSubBuffer(char* a, __int64 aw2, __int64 aw3, __int64 aw4);  // 140617dd0
extern "C" Actor* BGSLoadFormData_GetActor(char* s);  // 140637520
extern "C" void ActorPackage_LoadGame(char* self, BGSLoadGameBuffer* loadBuffer);  // 1406e08a0
extern "C" void AIProcess_SetEquippedItem(char* self, TESForm* a, BGSEquipSlot* b);  // 1406eb1a0
extern "C" bool BSTArray_BSTTuple_BSTArrayHeapAllocator_SetSize(void** self, unsigned int newSize);  // 14071fb50
extern "C" unsigned int AIProcess_SetCurrentWeapon(long long self, long long* weaponEntry, bool isLeftHand, Obj* param_4);  // 140720740
extern "C" bool AIProcess_SetCurrentAmmo(char* self, void* rec);  // 140720cd0
extern "C" void sub_14072bae0(char* a, char* b, char* c);
extern "C" void MiddleHighUtil_ClearAnimationSets(char* self);  // 1407338f0
extern "C" void MiddleHighUtil_LoadQueuedItems(void** a1, int a2, BGSLoadGameBuffer* a3);  // 1407340e0
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" void AITimeStamp_LoadGame(float* self, BGSLoadGameBuffer* apLoadGameBuffer);  // 140736ff0
extern "C" void* CachedValues_ctor(void* self);  // 140738640
extern "C" long long CachedValues_LoadGame(char* self, BGSLoadGameBuffer* stream);  // 140738a90
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" void* ActorKnowledge_ctor_c3a80(void* self);  // 1407c3a80
extern "C" void* ActorKnowledge_LoadGame(char* self, BGSLoadGameBuffer* stream);  // 1407c4190
extern "C" long long ActorKnowledge_ForceAddDetectionListener(ActorKnowledge* self, void* a2);  // 1407c42d0
extern "C" unsigned char BGSAnimationSystemUtils_LoadAnimationSet_dac80(BGSLoadGameBuffer* self, int a2, void* a3, void* a4, void** outSlot, bool a6);  // 1407dac80
extern "C" unsigned char BGSAnimationSystemUtils_LoadAnimationSet_dada0(BGSLoadGameBuffer* a1, int a2, long long a3, long long a4, void* a5, void** a6, char a7);  // 1407dada0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned n);  // 140ce0f40
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSPathingAvoidNode_Read(void* elem, void* src);  // 1411fe7f0
extern "C" WeaponAnimationLoadedCallback* WeaponAnimationLoadedCallback_ctor(WeaponAnimationLoadedCallback* self, void* aiProcess, Actor* actor, void* a4);  // 140734270
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da
extern "C" void BSTArray_QuickSortByKey16(void* arr, void* cmp, unsigned int lo, unsigned int hi);  // 14071a980
namespace {

struct ActionDataStack {
    void* vftable;
    Struct_1406f9370_u08* unk08;
    Struct_1406f9370_u10* unk10;
    char* unk18;
    char* unk20;
    char* str28;
    char* str30;
    char pad38[0x10];
    uint64_t unk48;
    uint64_t unk50;
    int unk58;
    int pad5C;
};

__forceinline void* MMAlloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline unsigned char GetBufVersion(BGSLoadGameBuffer* buf) {
    return (*(unsigned char (**)(void*))(*(char**)buf + 8))(buf);
}

}

// sub_1406f9370  name: AIProcess::LoadGame  // src: LE_MAP (?LoadGame@AIProcess@@QAEXAAVActor@@PAVBGSLoadFormBuffer@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406f9370: AIProcess::InitLoadGame (a1 = AIProcess, actor = owning Actor, loadBuffer = BGSLoadGameBuffer).
// Called from the Actor load reader sub_140699900 when Actor+0xF8 (current process) is set.  Every read from the
// buffer (sizes, order, version gates 0x08/0x0D/0x10/0x17/0x25/0x27/0x32/0x34/0x3E) checked against the retail asm:
// a missing/short reader here desyncs the change-form stream and the caller reads past the buffer end.
// Promoted from decomp/drafts/fk01 (2026-11-10 actorload).
void AIProcess::LoadGame(Actor* actor /* src: GUESS (medium) */, BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
    SKD_FN(1406f9370);
    Struct_1406f9370_buf* buf = (Struct_1406f9370_buf*)loadBuffer;

    unsigned oldTag0 = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x72;

    loadBuffer->LoadDataEndian(&this->hourLastProcessed, 4u);
    loadBuffer->LoadDataEndian(&this->dateLastProcessed, 4u);

    char has50 = 0;
    loadBuffer->LoadDataEndian(&has50, 1u);
    if (has50) {
        char* cacheBlock = (char*)this->cachedValues;
        if (!cacheBlock) {
            void* mem = MMAlloc(0x60);
            cacheBlock = mem ? (char*)CachedValues_ctor(mem) : nullptr;
            *(char**)&this->cachedValues = cacheBlock;
        }
        CachedValues_LoadGame(cacheBlock, loadBuffer);
    }

    ActorPackage_LoadGame((char*)&this->currentPackage, loadBuffer);
    loadBuffer->LoadDataEndian(&this->lowProcessFlags, 1u);
    loadBuffer->LoadDataEndian(&this->essentialDownTimer, 4u);
    if (!(fEssentialDeathTime >= this->essentialDownTimer))  // comiss + jae: NaN clears too
        *(uint32_t*)&this->essentialDownTimer = 0;

    int itemFormId = 0;
    loadBuffer->ReadTag3(&itemFormId);
    this->itemBeingUsed = RTDynamicCast_a97da(TESForm_GetFormByNumericID(itemFormId), 0, desc_1420db9f8, desc_1420dba80, 0);

    loadBuffer->LoadDataEndian(&this->numberItemsActivate, 4u);
    loadBuffer->LoadDataEndian(&this->deathTime, 4u);
    loadBuffer->LoadDataEndian(&this->trackedDamage, 4u);
    loadBuffer->LoadDataEndian(&this->skippedTimeStampForPathing, 1u);
    loadBuffer->LoadDataEndian(&this->formListNumb, 2u);
    AITimer_LoadGame((float*)&this->combatDelayTimer, loadBuffer);

    int formListId = 0;
    loadBuffer->ReadTag3(&formListId);
    *(void**)&this->targetFormList = RTDynamicCast_a97da(TESForm_GetFormByNumericID(formListId), 0, desc_1420db9f8, desc_1420dc358, 0);

    unsigned count1 = loadBuffer->ReadVarCount();
    if (count1) {
        size_t n = count1;
        do {
            int refId = 0;
            loadBuffer->ReadTag3(&refId);
            Opaque_1406f9370_refObj* refObj = (Opaque_1406f9370_refObj*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(refId), 0, desc_1420db9f8, desc_1420de278, 0);
            if (refObj) {
                if (this->genericLocations.item) {
                    void** node = (void**)MMAlloc(0x10);
                    if (node) {
                        node[0] = this->genericLocations.item;
                        node[1] = nullptr;
                    } else {
                        node = nullptr;
                    }
                    node[1] = this->genericLocations.next;
                    *(void***)&this->genericLocations.next = node;
                }
                *(void**)&this->genericLocations.item = refObj;
            }
            --n;
        } while (n);
    }

    unsigned equipCount = 0;
    if (this->equippedForms.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->equippedForms);
        this->equippedForms.size = 0;
    }
    loadBuffer->LoadDataEndian(&equipCount, 4u);
    for (unsigned i = 0; i < equipCount; ++i) {
        int formIdA = 0;
        loadBuffer->ReadTag3(&formIdA);
        TESForm* formA = TESForm_GetFormByNumericID(formIdA);
        int formIdB = 0;
        loadBuffer->ReadTag3(&formIdB);
        BGSEquipSlot* slotB = (BGSEquipSlot*)(RTDynamicCast_a97da(TESForm_GetFormByNumericID(formIdB), 0, desc_1420db9f8, desc_1420e93c8, 0));
        AIProcess_SetEquippedItem((char*)this, formA, slotB);
    }

    int idF0 = 0;
    loadBuffer->ReadTag3(&idF0);
    this->equippedObjects[0] = TESForm_GetFormByNumericID(idF0);

    int idF8 = 0;
    loadBuffer->ReadTag3(&idF8);
    this->equippedObjects[1] = TESForm_GetFormByNumericID(idF8);

    loadBuffer->LoadDataEndian(&this->ignoringCombat, 1u);

    int topicFormId = 0;
    loadBuffer->ReadTag3(&topicFormId);
    *(void**)&this->topicToSay = RTDynamicCast_a97da(TESForm_GetFormByNumericID(topicFormId), 0, desc_1420db9f8, desc_1420de338, 0);

    core1_tlsAllocTag = oldTag0;

    if (!this->middleLow)
        return;

    loadBuffer->LoadDataEndian(this->middleLow, 4u);
    if (!this->middleHigh)
        return;

    unsigned oldTag1 = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x71;

    Actor* unkCtx1 = BGSLoadFormData_GetActor((char*)((Struct_1406f9370_buf_2*)buf)->formData);

    loadBuffer->LoadDataEndian(&this->middleHigh->alphaMult, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->scriptRefractPower, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->useItem, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->beenAttacked, 1u);
    loadBuffer->LoadDataEndian(&this->middleHigh->lastSeenPosition, 0xCu);
    loadBuffer->LoadDataEndian(&this->middleHigh->unk29C, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->currentFurnitureMarkerID, 4u);
    loadBuffer->LoadDataEndian(((Struct_1406f9370_middleHigh*)this->middleHigh)->unk315, 1u);
    loadBuffer->LoadDataEndian(&this->middleHigh->pickPocketed, 1u);
    loadBuffer->LoadDataEndian(((Struct_1406f9370_middleHigh*)this->middleHigh)->unk313, 1u);
    loadBuffer->LoadDataEndian(&this->middleHigh->pursueTimer, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->summonedCreature, 1u);
    loadBuffer->LoadDataEndian(&this->middleHigh->packageIdleTimer, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->equippedWeight, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->unk310, 1u);
    loadBuffer->LoadDataEndian(&this->middleHigh->quickPlacement, 1u);
    loadBuffer->LoadDataEndian(&this->middleHigh->animActionSuccess, 2u);
    loadBuffer->LoadDataEndian(&this->middleHigh->reservationSlot, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->aimingTarget, 1u);
    loadBuffer->LoadDataEndian(&this->middleHigh->packageIdleNumber, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->sitWaitTimer, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->unk31E, 1u);
    loadBuffer->LoadDataEndian(&this->middleHigh->playedBeginIdles, 1u);
    loadBuffer->LoadDataEndian(&this->middleHigh->unk314, 1u);

    {
        MiddleHighProcessData* midHigh = this->middleHigh;
        int idle1 = 0;
        loadBuffer->ReadTag3(&idle1);
        (*(void**)&midHigh->lastIdlePlayed) = RTDynamicCast_a97da(TESForm_GetFormByNumericID(idle1), 0, desc_1420db9f8, desc_1420dfd60, 0);
    }
    {
        MiddleHighProcessData* midHigh = this->middleHigh;
        int idle2 = 0;
        loadBuffer->ReadTag3(&idle2);
        (*(void**)&midHigh->currentIdle) = RTDynamicCast_a97da(TESForm_GetFormByNumericID(idle2), 0, desc_1420db9f8, desc_1420dfd60, 0);
    }

    loadBuffer->LoadFormID_140442b40(&this->middleHigh->commandingActor);
    loadBuffer->LoadFormID_14017a940(&this->middleHigh->occupiedFurniture);

    {
        MiddleHighProcessData* midHigh = this->middleHigh;
        int idle3 = 0;
        loadBuffer->ReadTag3(&idle3);
        (*(void**)&midHigh->furnitureIdle) = RTDynamicCast_a97da(TESForm_GetFormByNumericID(idle3), 0, desc_1420db9f8, desc_1420dfd60, 0);
    }

    loadBuffer->LoadDataEndian(&this->middleHigh->furniturePathPoint, 0xCu);
    loadBuffer->LoadDataEndian(&this->middleHigh->currentFurnitureSubgraphID, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->playedEndIdles, 1u);
    loadBuffer->LoadDataEndian(&this->middleHigh->animGraphEventTimeout, 4u);

    unsigned int var48 = 0;
    loadBuffer->LoadDataEndian(&var48, 4u);

    unsigned arrCount1 = loadBuffer->ReadVarCount();
    clib::BSTArray<void>* arr1 = (clib::BSTArray<void>*)&this->middleHigh->deadDetectList;
    bool allocOk1 = true;
    if (arrCount1) {
        unsigned curSize = arr1->size;
        if (arrCount1 != curSize) {
            unsigned curCap = arr1->capacity;
            if (arrCount1 > curCap) {
                bool ok;
                if (curCap == 0)
                    ok = BSTArrayHeapAllocator_Allocate((void**)arr1, arrCount1, 4);
                else
                    ok = BSTArrayHeapAllocator_Reallocate((void**)arr1, arrCount1, curSize, 0, 0, 4);
                if (!ok) {
                    allocOk1 = false;
                } else {
                    unsigned szNow = arr1->size;
                    unsigned diff = arrCount1 - szNow;
                    uint32_t* dst = (uint32_t*)((char*)(arr1->data) + (uint64_t)szNow * 4);
                    if (diff) {
                        for (unsigned j = 0; j < diff; ++j)
                            dst[j] = 0;
                    }
                }
            } else if (arrCount1 >= curSize) {
                unsigned diff = arrCount1 - curSize;
                uint32_t* dst = (uint32_t*)((char*)(arr1->data) + (uint64_t)curSize * 4);
                if (diff) {
                    for (unsigned j = 0; j < diff; ++j)
                        dst[j] = 0;
                }
            }
        }
    }
    if (allocOk1)
        arr1->size = arrCount1;

    if (arrCount1) {
        uint64_t off = 0;
        uint64_t rem = arrCount1;
        do {
            char* base = ((char*)this->middleHigh->deadDetectList.data);
            int actId = 0;
            loadBuffer->ReadTag3(&actId);
            Actor* act = (Actor*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(actId), 0, desc_1420db9f8, desc_1420df628, 0);
            uint32_t hnd;
            if (act && (act->_refCount & 0x3FF) == 0) {
                hnd = BSUntypedPointerHandle_16_10_hNull;
            } else {
                BSPointerHandleManager_GetHandle(&hnd, act);
            }
            *(uint32_t*)(base + off) = hnd;
            off += 4;
            --rem;
        } while (rem);
    }

    ActorPackage_LoadGame((char*)&this->middleHigh->runOncePackage, loadBuffer);
    *((char*)&this->middleHigh->update3DModel) |= 1;

    if ((buf->changeFlags & 0x8000020) != 0) {
        Opaque_1406f9370_mgr* mgr = (Opaque_1406f9370_mgr*)ExtraDataList_GetInventoryChanges(&unkCtx1->extraList);
        if (mgr) {
            long long* item1 = InventoryChanges_GetWornItem((long long*)mgr, 0x20, 0, 0, 0);
            NiAVObject* actorRoot = unkCtx1->Get3D2();
            AIProcess_SetCurrentWeapon((long long)this, item1, false, (Obj*)actorRoot);
            void** rightHandItem = ((void**)this->middleHigh->rightHand);
            if (rightHandItem) {
                TESObjectWEAP* weaponA = (TESObjectWEAP*)(*rightHandItem);  // src: GUESS (confidence: low)
                unkCtx1->AttachWeapon(weaponA, false);
                unkCtx1->ReloadWeapon(weaponA);
                char* bothHandsEntry = ((char*)this->middleHigh->bothHands);
                if (bothHandsEntry)
                    InventoryEntryData_SetCountDelta(bothHandsEntry, var48);
            }

            Struct_1406f9370* item2 = (Struct_1406f9370*)InventoryChanges_GetWornItem((long long*)mgr, 0x20, 0, 0, 1);
            if (item2 && item2->unk00 && *(unsigned char*)((long long)item2->unk00 + 0x1A) == 0x29) {
                NiAVObject* actorRootAgain = unkCtx1->Get3D2();
                AIProcess_SetCurrentWeapon((long long)this, (long long*)item2, true, (Obj*)actorRootAgain);
                void** leftHandItem = ((void**)this->middleHigh->leftHand);
                if (leftHandItem) {
                    TESObjectWEAP* weaponB = (TESObjectWEAP*)(*leftHandItem);  // src: GUESS (confidence: low)
                    unkCtx1->AttachWeapon(weaponB, true);
                    unkCtx1->ReloadWeapon(weaponB);
                    char* bothHandsEntry = ((char*)this->middleHigh->bothHands);
                    if (bothHandsEntry)
                        InventoryEntryData_SetCountDelta(bothHandsEntry, var48);
                }
            }

            long long* item3 = InventoryChanges_GetWornItem((long long*)mgr, -1, 0, 0, 0);
            if (item3) {
                TESForm* itemForm = (TESForm*)(*item3);  // src: GUESS (confidence: low)
                if (itemForm && itemForm->formType == 0x29) {
                    NiAVObject* itemRoot = unkCtx1->Get3D2();
                    AIProcess_SetCurrentWeapon((long long)this, item3, false, (Obj*)itemRoot);
                    unkCtx1->AttachWeapon((TESObjectWEAP*)itemForm, false);
                    unkCtx1->ReloadWeapon(itemForm);
                }
            }

            long long* item4 = InventoryChanges_GetWornItem((long long*)mgr, 0x29, 0, 0, 0);
            if (item4) {
                AIProcess_SetCurrentAmmo((char*)this, item4);
                char* bothHandsEntry = ((char*)this->middleHigh->bothHands);
                if (bothHandsEntry)
                    InventoryEntryData_SetCountDelta(bothHandsEntry, var48);
            }

            long long* item5 = InventoryChanges_GetWornItem((long long*)mgr, -1, 0, 1, 1);
            if (item5)
                this->SetCurrentTorch((InventoryEntryData*)item5, 1);

            long long* item6 = InventoryChanges_GetWornItem((long long*)mgr, -1, 0, 1, 0);
            if (item6)
                this->SetCurrentTorch((InventoryEntryData*)item6, 0);
        }
    }

    ActiveEffect_LoadActiveEffectList(loadBuffer, ((ListNode*)this->middleHigh->activeEffects));

    {
        MiddleHighProcessData* midHigh = this->middleHigh;
        int magicId = 0;
        loadBuffer->ReadTag3(&magicId);
        (*(void**)&midHigh->currentPackageSpell) = RTDynamicCast_a97da(TESForm_GetFormByNumericID(magicId), 0, desc_1420db9f8, desc_1420dba60, 0);
    }

    unsigned cnt188 = loadBuffer->ReadVarCount();
    MiddleHighUtil_LoadQueuedItems((void**)&this->middleHigh->itemstoEquipUnequip, cnt188, loadBuffer);

    loadBuffer->LoadDataEndian(&this->middleHigh->bleedoutRate, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->explosionKnockStateExplodeDownTime, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->bleedoutMaxHealth, 4u);

    {
        Struct_1406f9370_p8* midHigh = (Struct_1406f9370_p8*)this->middleHigh;
        int actId = 0;
        loadBuffer->ReadTag3(&actId);
        TESObjectREFR* act = (TESObjectREFR*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(actId), 0, desc_1420db9f8, desc_1420df628, 0);
        uint32_t hnd;
        if (act && (act->_refCount & 0x3FF) == 0) {
            hnd = BSUntypedPointerHandle_16_10_hNull;
        } else {
            BSPointerHandleManager_GetHandle(&hnd, act);
        }
        midHigh->hnd = hnd;
    }

    loadBuffer->LoadDataEndian(&this->middleHigh->wardState, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->maximumWardPower, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->soulTrapped, 1u);
    loadBuffer->LoadDataEndian(&this->middleHigh->deferredKill, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->doNoDamage, 1u);
    loadBuffer->LoadDataEndian(&this->middleHigh->preventCombat, 1u);
    loadBuffer->LoadDataEndian(&this->middleHigh->dyingFromBleedout, 1u);
    loadBuffer->LoadDataEndian(&this->middleHigh->eating, 1u);
    loadBuffer->LoadDataEndian(&this->middleHigh->isFleeing, 1u);

    if (GetBufVersion(loadBuffer) >= 8u)
        loadBuffer->LoadDataEndian(&this->middleHigh->hostileGuard, 1u);
    if (GetBufVersion(loadBuffer) >= 0xDu)
        loadBuffer->LoadDataEndian(&this->middleHigh->hasWaitedBeforeSitting, 1u);

    if (this->high) {
        unsigned oldTag2 = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x70;

        Actor* unkCtx2 = BGSLoadFormData_GetActor((char*)((Struct_1406f9370_buf_2*)buf)->formData);

        loadBuffer->LoadDataEndian(&this->high->greetingPlayer, 1u);
        loadBuffer->LoadDataEndian(&this->high->activateAnim, 1u);
        loadBuffer->LoadDataEndian(&this->high->stop, 1u);
        loadBuffer->LoadDataEndian(((Struct_1406f9370_high*)this->high)->unk2DA, 2u);
        loadBuffer->LoadDataEndian(&this->high->evaluatePackageTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->soundDelay, 4u);
        loadBuffer->LoadDataEndian(&this->high->greetingTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->idleTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->detectGreetTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->awarePlayerTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->detectListTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->actionDelayTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->idleChatterTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->procedureUseCount, 2u);
        loadBuffer->LoadDataEndian(((Struct_1406f9370_high*)this->high)->unk44A, 2u);
        loadBuffer->LoadDataEndian(((Struct_1406f9370_high*)this->high)->unk44C, 2u);
        loadBuffer->LoadDataEndian(&this->high->detectAlert, 1u);
        loadBuffer->LoadDataEndian(&this->high->rightWeaponLastPos, 0xCu);
        loadBuffer->LoadDataEndian(&this->high->leftWeaponLastPos, 0xCu);
        loadBuffer->LoadDataEndian(&this->high->expressionOverride, 4u);
        loadBuffer->LoadDataEndian(&this->high->fadeState, 4u);
        loadBuffer->LoadDataEndian(&this->high->fadeAlpha, 4u);
        loadBuffer->LoadDataEndian(&this->high->breathTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->aiTalkToNPCTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->packageTimeLimit, 4u);
        loadBuffer->LoadDataEndian(&this->high->unequippedArmorToSwim, 1u);
        loadBuffer->LoadDataEndian(&this->high->numberGuardsPursuing, 4u);
        loadBuffer->LoadDataEndian(&this->high->allowForceReadyWeapon, 1u);
        loadBuffer->LoadDataEndian(&this->high->reEquipArmorTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->forceRotate, 1u);
        loadBuffer->LoadDataEndian(&this->high->detectionModifier, 4u);
        loadBuffer->LoadDataEndian(&this->high->detectionModifierTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->checkDeadTalk, 1u);
        loadBuffer->LoadDataEndian(&this->high->lipAnimTime, 4u);
        loadBuffer->LoadDataEndian(&this->high->unk2C0, 4u);
        loadBuffer->LoadDataEndian(((Struct_1406f9370_high*)this->high)->unk2C4, 4u);
        loadBuffer->LoadDataEndian(&this->high->unk2C8, 4u);
        loadBuffer->LoadDataEndian(((Struct_1406f9370_high*)this->high)->unk44F, 1u);
        loadBuffer->LoadDataEndian(((Struct_1406f9370_high*)this->high)->unk44E, 1u);
        loadBuffer->LoadDataEndian(((Struct_1406f9370_high*)this->high)->unk2CC, 4u);
        loadBuffer->LoadDataEndian(&this->high->voiceTimer, 4u);
        loadBuffer->LoadDataEndian(((Struct_1406f9370_high*)this->high)->unk44E, 1u);
        loadBuffer->LoadDataEndian(((Struct_1406f9370_high*)this->high)->unk44E, 1u);
        loadBuffer->LoadDataEndian(&this->high->detectionCounter, 4u);
        this->high->detectionCounter %= 0xCu;
        loadBuffer->LoadDataEndian(&this->high->takeBackTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->processGreetSayTo, 1u);
        loadBuffer->LoadDataEndian(&this->high->maxAlpha, 4u);
        loadBuffer->LoadDataEndian(&this->high->checkToTalkTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->headTrackTargetTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->prevTailPitchChange, 4u);
        loadBuffer->LoadDataEndian(&this->high->getPlantedExplosive, 1u);
        if (GetBufVersion(loadBuffer) >= 0x34u)
            loadBuffer->LoadDataEndian(&this->high->approachingAutoTeleportDoor, 1u);
        loadBuffer->LoadDataEndian(&this->high->arrested, 1u);
        loadBuffer->LoadDataEndian(&this->high->avoidWaitTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->hiding, 1u);
        loadBuffer->LoadDataEndian(&this->high->isDoingSayTo, 1u);
        loadBuffer->LoadDataEndian(&this->high->clearTalkToListTimer, 4u);

        char dummy50;
        loadBuffer->LoadDataEndian(&dummy50, 1u);
        char flag40 = 0;
        loadBuffer->LoadDataEndian(&flag40, 1u);

        HighProcessData* highProcess = this->high;
        bool clear3B8 = false;
        if (highProcess) {
            Struct_1406f5f90* p3B8 = highProcess->lipSynchAnimHandle;
            if (p3B8) {
                if ((((p3B8->stateAndRefCount & 0x70000000u) - 0x10000000u) & 0xEFFFFFFFu) == 0)
                    clear3B8 = true;
                else
                    highProcess = this->high;
            }
        }
        if (clear3B8 || flag40) {
            highProcess = this->high;
            if (highProcess) {
                Struct_1406f5f90* p3B8 = highProcess->lipSynchAnimHandle;
                if (p3B8) {
                    highProcess->lipSynchAnimHandle = nullptr;
                    BSResource_EntryRelease((char*)p3B8);
                    highProcess = this->high;
                }
            }
        }

        {
            int refId = 0;
            loadBuffer->ReadTag3(&refId);
            TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(refId), 0, desc_1420db9f8, desc_1420de278, 0);
            unsigned hnd;
            if (ref && (ref->_refCount & 0x3FF) == 0) {
                hnd = BSUntypedPointerHandle_16_10_hNull;
            } else {
                CreateRefHandle(&hnd, ref);
            }
            highProcess->greetActor = hnd;
        }
        {
            int refId = 0;
            loadBuffer->ReadTag3(&refId);
            TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(refId), 0, desc_1420db9f8, desc_1420de278, 0);
            unsigned unusedHnd;
            if (!ref || (ref->_refCount & 0x3FF) != 0) {
                CreateRefHandle(&unusedHnd, ref);
            }
        }
        {
            HighProcessData* p10_2 = this->high;
            int refId = 0;
            loadBuffer->ReadTag3(&refId);
            (*(void**)&p10_2->fadeTrigger) = RTDynamicCast_a97da(TESForm_GetFormByNumericID(refId), 0, desc_1420db9f8, desc_1420de278, 0);
        }
        {
            HighProcessData* p10_2 = this->high;
            int refId = 0;
            loadBuffer->ReadTag3(&refId);
            TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(refId), 0, desc_1420db9f8, desc_1420de278, 0);
            unsigned hnd;
            if (ref && (ref->_refCount & 0x3FF) == 0) {
                hnd = BSUntypedPointerHandle_16_10_hNull;
            } else {
                CreateRefHandle(&hnd, ref);
            }
            p10_2->lastTarget = hnd;
        }
        {
            HighProcessData* p10_2 = this->high;
            int actId = 0;
            loadBuffer->ReadTag3(&actId);
            TESObjectREFR* act = (TESObjectREFR*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(actId), 0, desc_1420db9f8, desc_1420df628, 0);
            uint32_t hnd;
            if (act && (act->_refCount & 0x3FF) == 0) {
                hnd = BSUntypedPointerHandle_16_10_hNull;
            } else {
                BSPointerHandleManager_GetHandle(&hnd, act);
            }
            p10_2->refHandle = hnd;
        }
        {
            HighProcessData* p10_2 = this->high;
            int idleId = 0;
            loadBuffer->ReadTag3(&idleId);
            (*(void**)&p10_2->currentProcessIdle) = RTDynamicCast_a97da(TESForm_GetFormByNumericID(idleId), 0, desc_1420db9f8, desc_1420dfd60, 0);
        }
        {
            Struct_1406f9370_p10_2* p10_2 = (Struct_1406f9370_p10_2*)this->high;
            int refId = 0;
            loadBuffer->ReadTag3(&refId);
            TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(refId), 0, desc_1420db9f8, desc_1420de278, 0);
            unsigned hnd;
            if (ref && (ref->_refCount & 0x3FF) == 0) {
                hnd = BSUntypedPointerHandle_16_10_hNull;
            } else {
                CreateRefHandle(&hnd, ref);
            }
            p10_2->unk350 = hnd;
        }
        {
            Struct_1406f9370_p10_2* p10_2 = (Struct_1406f9370_p10_2*)this->high;
            int refId = 0;
            loadBuffer->ReadTag3(&refId);
            TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(refId), 0, desc_1420db9f8, desc_1420de278, 0);
            unsigned hnd;
            if (ref && (ref->_refCount & 0x3FF) == 0) {
                hnd = BSUntypedPointerHandle_16_10_hNull;
            } else {
                CreateRefHandle(&hnd, ref);
            }
            p10_2->unk17C = hnd;
        }

        for (uint64_t idx = 0, off = 0x140; idx < 6; ++idx, off += 4) {
            char* p10_2 = (char*)this->high;
            int refId = 0;
            loadBuffer->ReadTag3(&refId);
            TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(refId), 0, desc_1420db9f8, desc_1420de278, 0);
            unsigned hnd;
            if (ref && (ref->_refCount & 0x3FF) == 0) {
                hnd = BSUntypedPointerHandle_16_10_hNull;
            } else {
                CreateRefHandle(&hnd, ref);
            }
            *(unsigned*)(p10_2 + off) = hnd;
            loadBuffer->LoadDataEndian((char*)&this->high->headTracked + idx, 1u);
        }

        char has360 = 0;
        loadBuffer->LoadDataEndian(&has360, 1u);
        if (has360) {
            void* mem = MMAlloc(0x48);
            volatile long* obj = mem ? (volatile long*)DialogueItem_ctor((char*)mem) : nullptr;
            if (obj)
                _InterlockedIncrement(obj);
            Struct_1406f9370_p10_2* p10_2 = (Struct_1406f9370_p10_2*)this->high;
            volatile long* oldObj = *(volatile long**)&p10_2->dialogueItem;
            if (obj != oldObj) {
                if (obj)
                    _InterlockedIncrement(obj);
                *(volatile long**)&p10_2->dialogueItem = obj;
                if (oldObj && _InterlockedExchangeAdd(oldObj, -1) == 1) {
                    DialogueItem_dtor((char*)oldObj);
                    operator_delete_sized((void*)oldObj, 0x48);
                }
            }
            if (obj && _InterlockedExchangeAdd(obj, -1) == 1) {
                DialogueItem_dtor((char*)obj);
                operator_delete_sized((void*)obj, 0x48);
            }
            DialogueItem_LoadGame(((TargetObj*)this->high->greetTopic), loadBuffer);
        }

        unsigned cnt208 = loadBuffer->ReadVarCount();
        this->high->avoidAreas = nullptr;
        for (; cnt208; --cnt208) {
            char* node = (char*)MMAlloc(0x38);
            if (node) {
                *(uint64_t*)(node + 0x00) = 0;
                *(uint64_t*)(node + 0x08) = 0;
                *(uint64_t*)(node + 0x10) = 0;
                *(uint32_t*)(node + 0x24) = 0x7F7FFFFFu;
                *(uint64_t*)(node + 0x28) = 0;
                *(uint64_t*)(node + 0x30) = 0;
            } else {
                node = nullptr;
            }
            char tmp68[24];
            PathingStreamLoadGame_ctor(tmp68, (char*)buf);
            BSPathingAvoidNode_Read(node, tmp68);
            loadBuffer->LoadDataEndian(node + 0x24, 4u);
            int refId = 0;
            loadBuffer->ReadTag3(&refId);
            *(void**)(node + 0x28) = RTDynamicCast_a97da(TESForm_GetFormByNumericID(refId), 0, desc_1420db9f8, desc_1420de278, 0);
            PathingStreamLoadGame_dtor((void**)tmp68);
            *(void**)(node + 0x30) = this->high->avoidAreas;
            this->high->avoidAreas = node;
        }

        char has3D8 = 0;
        loadBuffer->LoadDataEndian(&has3D8, 1u);
        if (has3D8) {
            if (!this->high->actorsGeneratedDetectionEvent) {
                Struct_1406f9370_mem* mem = (Struct_1406f9370_mem*)MMAlloc(0x18);
                if (mem) {
                    *(uint64_t*)&mem->cachedWidth = 0;
                    mem->cachedForwardLength = 0;
                    mem->cachedDPS = 0xFF7FFFFFu;
                    mem->cachedEyeLevel = 0;
                    mem->cachedRadius = 0;
                    mem->cachedWidth = NiPoint3_ZERO;
                    mem->cachedLength = g_HighProcessData_ctor_float;
                    *(float*)&mem->cachedForwardLength = g_HighProcessData_ctor_float_2;
                    mem->cachedDPS = 0xFF7FFFFFu;
                    mem->cachedEyeLevel = BSUntypedPointerHandle_16_10_hNull;
                } else {
                    mem = nullptr;
                }
                (*(char**)&this->high->actorsGeneratedDetectionEvent) = (char*)mem;
            }
            Struct_1406f9370_p3D8* p3D8 = (Struct_1406f9370_p3D8*)(*(char**)&this->high->actorsGeneratedDetectionEvent);
            loadBuffer->LoadDataEndian(p3D8, 4u);
            loadBuffer->LoadDataEndian(&p3D8->position, 0xCu);
            AITimeStamp_LoadGame((float*)&p3D8->timeStamp, loadBuffer);
            int refId = 0;
            loadBuffer->ReadTag3(&refId);
            TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(refId), 0, desc_1420db9f8, desc_1420de278, 0);
            unsigned hnd;
            if (ref && (ref->_refCount & 0x3FF) == 0) {
                hnd = BSUntypedPointerHandle_16_10_hNull;
            } else {
                CreateRefHandle(&hnd, ref);
            }
            p3D8->hnd = hnd;
        }

        BGSSaveLoadGame_QueueSubBuffer(pSaveLoadGame, 1, (__int64)loadBuffer, 0);
        loadBuffer->LoadDataEndian(&this->high->isDualCasting, 1u);
        char dummy51;
        loadBuffer->LoadDataEndian(&dummy51, 1u);

        unsigned cnt240 = loadBuffer->ReadVarCount();
        HighProcessData* p10_arr = this->high;
        bool queueOk = true;
        if (cnt240) {
            unsigned curSz = p10_arr->queueofGreetings.size;
            if (cnt240 != curSz) {
                unsigned curCap = p10_arr->queueofGreetings.capacity;
                if (cnt240 > curCap) {
                    if (curCap == 0)
                        queueOk = BSTArrayHeapAllocator_Allocate((void**)&p10_arr->queueofGreetings, cnt240, 8);
                    else
                        queueOk = BSTArrayHeapAllocator_Reallocate((void**)&p10_arr->queueofGreetings, cnt240, curSz, 0, 0, 8);
                }
            }
        }
        if (queueOk)
            p10_arr->queueofGreetings.size = cnt240;

        if (cnt240) {
            uint64_t off = 0;
            uint64_t rem = cnt240;
            do {
                char* arrBase = ((char*)this->high->queueofGreetings.data);
                Struct_1406f9370_elem* elem = (Struct_1406f9370_elem*)MMAlloc(0x18);
                if (elem) {
                    elem->unk00 = nullptr;
                    elem->topic = nullptr;
                    elem->topicInfo = nullptr;
                } else {
                    elem = nullptr;
                }
                *(void***)(arrBase + off) = (void**)elem;
                loadBuffer->LoadDataEndian(elem, 4u);
                loadBuffer->LoadDataEndian(((Struct_1406f9370_elem_2*)elem)->unk04, 4u);
                int topId = 0;
                loadBuffer->ReadTag3(&topId);
                elem->topic = RTDynamicCast_a97da(TESForm_GetFormByNumericID(topId), 0, desc_1420db9f8, desc_1420de338, 0);
                int infoId = 0;
                loadBuffer->ReadTag3(&infoId);
                elem->topicInfo = RTDynamicCast_a97da(TESForm_GetFormByNumericID(infoId), 0, desc_1420db9f8, desc_1420de310, 0);
                off += 8;
                --rem;
            } while (rem);
        }

        unsigned cnt220 = loadBuffer->ReadVarCount();
        BSTArray_BSTTuple_BSTArrayHeapAllocator_SetSize((void**)&this->high->knowledgeArray, cnt220);
        if (cnt220) {
            uint64_t off = 0;
            uint64_t rem = cnt220;
            do {
                Struct_1406f9370_slot* slot = (Struct_1406f9370_slot*)(((char*)this->high->knowledgeArray.data) + off);
                loadBuffer->ReadTag3((int*)slot);
                void* mem = MMAlloc(0x48);
                char* obj = mem ? (char*)ActorKnowledge_ctor_c3a80(mem) : nullptr;
                char* oldObj = (char*)slot->knowledge;
                if (oldObj != obj) {
                    if (obj)
                        _InterlockedIncrement((volatile long*)(obj + 8));
                    slot->knowledge = obj;
                    if (oldObj && _InterlockedExchangeAdd((volatile long*)(oldObj + 8), -1) == 1) {
                        ((NiRefObject*)oldObj)->DeleteThis();
                    }
                }
                ActorKnowledge_LoadGame((char*)slot->knowledge, loadBuffer);
                ActorKnowledge* curObj = (ActorKnowledge*)slot->knowledge;
                if ((curObj->flags & 2) != 0) {
                    ActorKnowledge_ForceAddDetectionListener(curObj, this->high->detectionListener);
                }
                off += 0x10;
                --rem;
            } while (rem);
        }

        {
            HighProcessData* p10_sort = this->high;
            uint32_t** arrPtr = (uint32_t**)&p10_sort->knowledgeArray;
            unsigned sz = p10_sort->knowledgeArray.size;
            if (sz > 1) {
                unsigned last = sz - 1;
                if (last) {
                    unsigned lo = 0;
                    unsigned hi = last;
                    uint32_t* firstElem = *arrPtr;
                    for (;;) {
                        uint32_t* base = *arrPtr;
                        uint32_t pivot = *firstElem;
                        bool done = false;
                        for (;;) {
                            uint32_t* hiPtr = base + 4 * hi;
                            if (*hiPtr <= pivot) {
                                while (base[4 * lo] <= pivot) {
                                    if (++lo >= hi) {
                                        done = true;
                                        break;
                                    }
                                }
                                if (!done) {
                                    char swapTmp1[16];
                                    MemSwapViaTemp(base + 4 * lo, hiPtr, swapTmp1, 0x10u);
                                }
                                break;
                            }
                            --hi;
                            if (lo >= hi) {
                                done = true;
                                break;
                            }
                        }
                        if (done) {
                            char swapTmp2[16];
                            MemSwapViaTemp(base, base + 4 * hi, swapTmp2, 0x10u);
                            char cmpDummy;
                            if (hi)
                                BSTArray_QuickSortByKey16(arrPtr, &cmpDummy, 0, hi - 1);
                            if (hi < p10_sort->knowledgeArray.size - 1)
                                BSTArray_QuickSortByKey16(arrPtr, &cmpDummy, hi + 1, last);
                            break;
                        }
                    }
                }
            }
        }

        loadBuffer->LoadDataEndian(this->high, 4u);
        {
            Struct_1406f9370_p10_2* p10_2 = (Struct_1406f9370_p10_2*)this->high;
            int shoutId = 0;
            loadBuffer->ReadTag3(&shoutId);
            p10_2->currentShout = RTDynamicCast_a97da(TESForm_GetFormByNumericID(shoutId), 0, desc_1420db9f8, desc_1420e0598, 0);
        }
        loadBuffer->LoadDataEndian(&this->high->currentShoutVariation, 4u);
        loadBuffer->LoadDataEndian(&this->high->voiceTimeElapsed, 4u);
        loadBuffer->LoadDataEndian(&this->high->voiceRecoveryTime, 4u);
        loadBuffer->LoadDataEndian(&this->high->healthRegenDelay, 4u);
        loadBuffer->LoadDataEndian(&this->high->staminaRegenDelay, 4u);
        loadBuffer->LoadDataEndian(&this->high->magickaRegenDelay, 4u);
        loadBuffer->LoadDataEndian(&this->high->stopShoutAudioManually, 1u);
        loadBuffer->LoadDataEndian(&this->high->exclusiveTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->bumpedState, 4u);
        AITimeStamp_LoadGame((float*)&this->high->bumpTimer, loadBuffer);
        AITimeStamp_LoadGame((float*)&this->high->bumpReactionSmallWaitTimer, loadBuffer);

        {
            Struct_1406f9370_p10_2* p10_2 = (Struct_1406f9370_p10_2*)this->high;
            int pkgId = 0;
            loadBuffer->ReadTag3(&pkgId);
            p10_2->package = RTDynamicCast_a97da(TESForm_GetFormByNumericID(pkgId), 0, desc_1420db9f8, desc_1420de2e8, 0);
        }
        {
            Struct_1406f9370_p10_2* p10_2 = (Struct_1406f9370_p10_2*)this->high;
            int refId = 0;
            loadBuffer->ReadTag3(&refId);
            TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(refId), 0, desc_1420db9f8, desc_1420de278, 0);
            unsigned hnd;
            if (ref && (ref->_refCount & 0x3FF) == 0) {
                hnd = BSUntypedPointerHandle_16_10_hNull;
            } else {
                CreateRefHandle(&hnd, ref);
            }
            p10_2->unkD8 = hnd;
        }

        char* strMain = nullptr;
        BSFixedString_ctor_b1040((void**)&strMain, (void* const*)InputEvent_QUserEvent_7eed0());
        loadBuffer->LoadStringA_140637d20(&strMain);
        if (strMain != *(char**)GetEmptyUserEvent()) {
            Struct_1406f9370_c40* actorBase = (Struct_1406f9370_c40*)*(char**)&unkCtx2->data.objectReference;
            BGSAttackDataMap_Find_AttackDataMap(actorBase->attackDataMap, (__int64)&strMain, (__int64)(&this->high->attackData));
        }

        char flag43 = 1;
        loadBuffer->LoadDataEndian(&flag43, 1u);
        if (flag43) {
            MiddleHighUtil_ClearAnimationSets((char*)this->middleHigh);
            Struct_1406f9370_lockGuard* lockGuard = nullptr;
            BSAutoLock_BSSpinLock_ctor((void**)&lockGuard, (volatile unsigned long*)&this->middleHigh->lock);

            {
                HighProcessData* p10_2 = this->high;
                Struct_1406f9370_cb* cb = (Struct_1406f9370_cb*)(*(char**)&p10_2->animationSetCallbackFunctor);
                if (cb) {
                    p10_2->animationSetCallbackFunctor = nullptr;
                    if (_InterlockedExchangeAdd((volatile long*)&cb->refCount, -1) == 1)
                        ((PolymorphicObject*)cb)->DeletingDtor(1);
                }
            }
            {
                MiddleHighProcessData* midHigh = this->middleHigh;
                Struct_1406f9370_cb* cb = (Struct_1406f9370_cb*)(*(char**)&midHigh->weaponAnimationCallback);
                if (cb) {
                    midHigh->weaponAnimationCallback = nullptr;
                    if (_InterlockedExchangeAdd((volatile long*)&cb->refCount, -1) == 1)
                        ((PolymorphicObject*)cb)->DeletingDtor(1);
                }
            }
            {
                MiddleHighProcessData* midHigh = this->middleHigh;
                Struct_1406f9370_cb* cb = (Struct_1406f9370_cb*)(*(char**)&midHigh->instantInteractionCallback);
                if (cb) {
                    midHigh->instantInteractionCallback = nullptr;
                    if (_InterlockedExchangeAdd((volatile long*)&cb->refCount, -1) == 1)
                        ((PolymorphicObject*)cb)->DeletingDtor(1);
                }
            }

            char has1F0 = 0;
            loadBuffer->LoadDataEndian(&has1F0, 1u);
            if (has1F0) {
                WeaponAnimationLoadedCallback* mem = (WeaponAnimationLoadedCallback*)MMAlloc(0x28);
                Struct_1406f9370_cb* cb = nullptr;
                if (mem) {
                    char* subGraphBase = ((char*)this->middleHigh->subGraphHandles.data);
                    cb = (Struct_1406f9370_cb*)WeaponAnimationLoadedCallback_ctor(mem, this, actor, subGraphBase + 0x20);
                }
                MiddleHighProcessData* midHigh = this->middleHigh;
                char* oldCb = ((char*)midHigh->weaponAnimationCallback);
                if ((char*)cb != oldCb) {
                    if (cb)
                        _InterlockedIncrement((volatile long*)&cb->refCount);
                    midHigh->weaponAnimationCallback = cb;
                    if (oldCb && _InterlockedExchangeAdd((volatile long*)(oldCb + 8), -1) == 1)
                        ((PolymorphicObject*)oldCb)->DeletingDtor(1);
                }
            }

            loadBuffer->LoadDataEndian(&this->high->pickNewIdle, 1u);
            loadBuffer->LoadDataEndian(&has1F0, 1u);
            if (has1F0) {
                char* str38 = nullptr;
                BSFixedString_ctor_b1040((void**)&str38, (void* const*)InputEvent_QUserEvent_7eed0());
                loadBuffer->LoadStringA_140637d20(&str38);
                int idx28 = 0;
                loadBuffer->LoadDataEndian(&idx28, 4u);
                BGSKeyword* actForm = (BGSKeyword*)BGSDefaultObjectManager_GetDefaultObject(idx28);

                ActionDataStack actData;
                ActionInput_ctor(&actData, 2, actor, actForm, nullptr);
                ActionOutput_ctor((Obj*)&actData.str28);
                actData.unk58 = 0;
                actData.vftable = vtbl_1418058f8;
                BSFixedString_assign_b11e0(&actData.str28, &str38);

                Struct_1406f9370_cb* cb = (Struct_1406f9370_cb*)MMAlloc(0x58);
                if (cb) {
                    char* subGraphBase = ((char*)this->middleHigh->subGraphHandles.data);
                    char* pickNewIdleSlot = (char*)&this->high->pickNewIdle;
                    cb->refCount = 0;
                    *(void**)cb = vtbl_141921640;
                    cb->actor = (char*)this;
                    Struct_1406f9370_u08* actionFirstRef = actData.unk08;
                    cb->actionFirstRef = (char*)actionFirstRef;
                    if (actionFirstRef)
                        _InterlockedIncrement((volatile long*)&actionFirstRef->refCount);
                    cb->actionFirstRef = (char*)actionFirstRef;
                    Struct_1406f9370_u10* actionSecondRef = actData.unk10;
                    cb->actionSecondRef = (char*)actionSecondRef;
                    if (actionSecondRef)
                        _InterlockedIncrement((volatile long*)&actionSecondRef->refCount);
                    cb->actionSecondRef = (char*)actionSecondRef;
                    BSFixedString_ctor_b1040(&((Struct_1406f9370_cb_2*)cb)->animEvent, (void* const*)&actData.str28);
                    BSFixedString_ctor_b1040(&((Struct_1406f9370_cb_2*)cb)->targetAnimEvent, (void* const*)&actData.str30);
                    cb->unk38 = actData.unk48;
                    cb->subGraphHandle = subGraphBase + 0x60;
                    cb->slotIndex = idx28;
                    cb->pickNewIdleSlot = pickNewIdleSlot;
                } else {
                    cb = nullptr;
                }

                HighProcessData* p10_2 = this->high;
                char* oldCb = ((char*)p10_2->animationSetCallbackFunctor);
                if ((char*)cb != oldCb) {
                    if (cb)
                        _InterlockedIncrement((volatile long*)&cb->refCount);
                    (*(char**)&p10_2->animationSetCallbackFunctor) = (char*)cb;
                    if (oldCb && _InterlockedExchangeAdd((volatile long*)(oldCb + 8), -1) == 1)
                        ((PolymorphicObject*)oldCb)->DeletingDtor(1);
                }

                actData.vftable = vtbl_1418058c0;
                BSFixedString_Release(&actData.str30);
                BSFixedString_Release(&actData.str28);
                ActionInput_dtor_f3900((ActionInput*)&actData);
                BSFixedString_Release(&str38);
            }

            if (GetBufVersion(loadBuffer) >= 0x32u) {
                char has230 = 0;
                loadBuffer->LoadDataEndian(&has230, 1u);
                if (has230) {
                    char* str40 = nullptr;
                    BSFixedString_ctor_b1040((void**)&str40, (void* const*)InputEvent_QUserEvent_7eed0());
                    loadBuffer->LoadStringA_140637d20(&str40);
                    Struct_1406f9370_cb* cb = (Struct_1406f9370_cb*)MMAlloc(0x20);
                    if (cb) {
                        cb->refCount = 0;
                        *(void**)cb = vtbl_1419215a0;
                        cb->actor = (char*)actor;
                        BSFixedString_ctor_b1040((void**)&cb->actionFirstRef, (void* const*)&str40);
                    } else {
                        cb = nullptr;
                    }
                    MiddleHighProcessData* midHigh = this->middleHigh;
                    char* oldCb = ((char*)midHigh->instantInteractionCallback);
                    if ((char*)cb != oldCb) {
                        if (cb)
                            _InterlockedIncrement((volatile long*)&cb->refCount);
                        midHigh->instantInteractionCallback = cb;
                        if (oldCb && _InterlockedExchangeAdd((volatile long*)(oldCb + 8), -1) == 1)
                            ((PolymorphicObject*)oldCb)->DeletingDtor(1);
                    }
                    BSFixedString_Release(&str40);
                }
            }

            unsigned idxloop = 3;
            MiddleHighProcessData* p8_loop = this->middleHigh;
            if (p8_loop->subGraphHandles.size > 3u) {
                do {
                    IAnimationSetCallbackFunctor* cbArg = nullptr;
                    bool hasCb = false;
                    if (idxloop == 2) {
                        cbArg = (IAnimationSetCallbackFunctor*)p8_loop->weaponAnimationCallback;
                        hasCb = (cbArg != nullptr);
                    } else if (idxloop == 3) {
                        cbArg = (IAnimationSetCallbackFunctor*)(*(void**)&this->high->animationSetCallbackFunctor);
                        hasCb = (cbArg != nullptr);
                    } else if (idxloop == 4) {
                        cbArg = (IAnimationSetCallbackFunctor*)p8_loop->instantInteractionCallback;
                        hasCb = (cbArg != nullptr);
                    }
                    void** slotPtr = (void**)((Struct_1406f9370_data_el*)p8_loop->subGraphHandles.data)[(uint64_t)idxloop].animationSet;
                    if (hasCb) {
                        BGSAnimationSystemUtils_LoadAnimationSet_dac80(loadBuffer, idxloop, cbArg, &p8_loop->lock, slotPtr, false);
                    } else {
                        BGSAnimationSystemUtils_LoadAnimationSet_dada0(loadBuffer, idxloop, (long long)&sub_14072bae0, (long long)this, &p8_loop->lock, slotPtr, 0);
                    }
                    ++idxloop;
                    p8_loop = this->middleHigh;
                } while (idxloop < p8_loop->subGraphHandles.size);
            }

            HighProcessData* p10_idle = this->high;
            if (p10_idle->currentProcessIdle) {
                unsigned* hndPtr = p10_idle ? (unsigned*)&p10_idle->currentIdleRefHandle : &BSUntypedPointerHandle_16_10_hNull;
                unsigned hndVal = *hndPtr;
                Struct_1406f9370_refOut* refOut = nullptr;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&hndVal, (char**)&refOut);
                this->SetupSpecialIdle(actor, 0x40, (TESForm*)(*(long long*)&this->high->currentProcessIdle), 1, 1, (long long)refOut);
                if (refOut) {
                    NiRefObject* rcBase = (NiRefObject*)&refOut->refCounter;
                    if (((_InterlockedExchangeAdd((volatile long*)&rcBase->_refCount, -1) - 1) & 0x3FF) == 0) {
                        rcBase->DeleteThis();
                    }
                }
                p10_idle = this->high;
            }

            loadBuffer->LoadDataEndian(&p10_idle->replacedItemTypes, 2u);
            loadBuffer->LoadDataEndian(((Struct_1406f9370_high*)this->high)->unk3FA, 2u);

            if (GetBufVersion(loadBuffer) >= 0x32u) {
                loadBuffer->LoadDataEndian(&this->middleHigh->idleChangeClearTime, 4u);
                loadBuffer->LoadDataEndian(&this->middleHigh->isIdleClearTimerRunning, 1u);
            } else {
                this->middleHigh->idleChangeClearTime = 0;
                *((char*)&this->middleHigh->isIdleClearTimerRunning) = 0;
            }

            if (lockGuard) {
                _mm_lfence();
                if ((DWORD)lockGuard->owningThread == GetCurrentThreadId()) {
                    if ((DWORD)lockGuard->lockCount == 1) {
                        lockGuard->owningThread = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange((volatile long*)&lockGuard->lockCount, 0, 1);
                    } else {
                        _InterlockedDecrement((volatile long*)&lockGuard->lockCount);
                    }
                }
            }
        }

        loadBuffer->LoadDataEndian(&this->high->deathDialogue, 1u);
        loadBuffer->LoadDataEndian(&this->high->fistsDrawn, 1u);
        loadBuffer->LoadDataEndian(&this->high->freezeGraphLocomotionChannels, 1u);
        loadBuffer->LoadDataEndian(&this->high->freezeGraphLocomotionEvents, 1u);
        loadBuffer->LoadDataEndian(&this->high->allowRotation, 1u);
        loadBuffer->LoadDataEndian(&this->high->dyingTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->doorActivated, 1u);
        ((Struct_1406f9370_high*)this->high)->unk2AC = 0;
        loadBuffer->LoadDataEndian(&this->high->inCommandState, 1u);
        loadBuffer->LoadDataEndian(&this->high->randomEventID, 4u);

        {
            Struct_1406f9370_p10_2* p10_2 = (Struct_1406f9370_p10_2*)this->high;
            int actId = 0;
            loadBuffer->ReadTag3(&actId);
            TESObjectREFR* act = (TESObjectREFR*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(actId), 0, desc_1420db9f8, desc_1420df628, 0);
            uint32_t hnd;
            if (act && (act->_refCount & 0x3FF) == 0) {
                hnd = BSUntypedPointerHandle_16_10_hNull;
            } else {
                BSPointerHandleManager_GetHandle(&hnd, act);
            }
            p10_2->actorHandle = hnd;

            int magId = 0;
            loadBuffer->ReadTag3(&magId);
            p10_2->magicItem = RTDynamicCast_a97da(TESForm_GetFormByNumericID(magId), 0, desc_1420db9f8, desc_1420dba60, 0);
        }

        AITimer_LoadGame((float*)&this->high->updateDetectionTimer, loadBuffer);
        loadBuffer->LoadDataEndian(&this->high->startedDialogue, 1u);

        if (GetBufVersion(loadBuffer) >= 0xDu)
            loadBuffer->LoadDataEndian(&this->middleHigh->stopIdleFailed, 1u);

        if (GetBufVersion(loadBuffer) >= 0x10u) {
            Struct_1406f9370_p10_2* p10_2 = (Struct_1406f9370_p10_2*)this->high;
            int infoId = 0;
            loadBuffer->ReadTag3(&infoId);
            p10_2->topicInfo = RTDynamicCast_a97da(TESForm_GetFormByNumericID(infoId), 0, desc_1420db9f8, desc_1420de310, 0);
            loadBuffer->LoadDataEndian(&this->high->forceGreeting, 1u);
            loadBuffer->LoadDataEndian(&this->high->queuedActivation, 1u);
        }

        if (GetBufVersion(loadBuffer) >= 0x17u) {
            loadBuffer->LoadDataEndian(&this->high->lightLevel, 4u);
            AITimeStamp_LoadGame(&this->high->pCapVoiceFailsafeTimer, loadBuffer);
        }

        if (GetBufVersion(loadBuffer) >= 0x25u)
            loadBuffer->LoadDataEndian(&this->high->aggroRadiusStarted, 1u);

        if (GetBufVersion(loadBuffer) >= 0x27u)
            loadBuffer->LoadDataEndian(&this->high->procedureDoesEquip, 1u);

        BSFixedString_Release(&strMain);
        core1_tlsAllocTag = oldTag2;
    }

    if (GetBufVersion(loadBuffer) >= 0x3Eu)
        loadBuffer->LoadDataEndian(&this->middleHigh->inDeferredKill, 1u);

    core1_tlsAllocTag = oldTag1;
}
