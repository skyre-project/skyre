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
#include "types/BGSLoadFormBuffer.h"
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
// Struct_1406f9370_refOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f9370_refOut {
    unsigned char _pad_0[0x20];
    unsigned char refCounter[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f9370_refOut) == 0x28, "Struct_1406f9370_refOut layout");
}

namespace {
// HighProcessParts: fields that types/HighProcessData.h has as parts of wider ones
struct HighProcessParts {
    unsigned char unk000[0x2AC];  // 000
    float procedureEvalTimer;     // 2AC  src: FO4_PDB (confidence: medium) HighProcessData::fProcedureEvalTimer
    unsigned char unk2B0[0x10];   // 2B0
    float delayTimer;             // 2C0  src: FO4_PDB (confidence: medium) HighProcessData::fDelayTimer
    float distanceMoved;          // 2C4  src: FO4_PDB (confidence: medium) HighProcessData::fDistanceMoved
    float turnTime;               // 2C8  src: FO4_PDB (confidence: medium) HighProcessData::fTurnTime
    float evaluateAcquireTimer;   // 2CC  src: FO4_PDB (confidence: medium) HighProcessData::fEvaluateAcquireTimer
    unsigned char unk2D0[0xA];    // 2D0
    uint16_t unk2DA;              // 2DA
    unsigned char unk2DC[0x11C];  // 2DC
    uint16_t replacedItemTypes[2];  // 3F8  src: GUESS (high) (one for each hand)
    unsigned char unk3FC[0x4C];   // 3FC
    uint16_t procedureUseCount;   // 448  src: GUESS (medium)
    uint16_t unk44A[2];           // 44A
    char lastTurnDir;             // 44E  src: FO4_PDB (confidence: medium) HighProcessData::cLastTurnDir
    char lastTurn;                // 44F  src: FO4_PDB (confidence: medium) HighProcessData::cLastTurn
};
static_assert(offsetof(HighProcessParts, procedureEvalTimer) == offsetof(HighProcessData, actionDelayTimer) + 4, "HighProcessParts layout");
static_assert(offsetof(HighProcessParts, delayTimer) == offsetof(HighProcessData, unk2C0), "HighProcessParts layout");
static_assert(offsetof(HighProcessParts, replacedItemTypes) == offsetof(HighProcessData, replacedItemTypes), "HighProcessParts layout");
static_assert(offsetof(HighProcessParts, lastTurn) + 1 == offsetof(HighProcessData, processGreetSayTo), "HighProcessParts layout");

struct SavedDetectionEvent {
    int soundLevel;         // 00  src: GUESS (low)
    float x, y, z;          // 04  src: GUESS (medium) (starts as the zero point)
    unsigned timeStamp;     // 10  src: GUESS (high) (an AITimeStamp; at first the lowest float)
    unsigned objectHandle;  // 14  src: GUESS (medium)
};
static_assert(sizeof(SavedDetectionEvent) == 0x18, "SavedDetectionEvent layout");

struct QueuedDialogueType {
    unsigned type;     // 00  src: FO4_PDB (QueuedDialogueType::eType)
    unsigned subtype;  // 04  src: FO4_PDB (QueuedDialogueType::eSubtype)
    void* topic;       // 08  src: FO4_PDB (QueuedDialogueType::pTopic)
    void* topicInfo;   // 10  src: FO4_PDB (QueuedDialogueType::pInfo)
};
static_assert(sizeof(QueuedDialogueType) == 0x18, "QueuedDialogueType layout");

struct KnowledgeEntry {  // the pairs of HighProcessData::knowledgeArray
    int formID;       // 00  src: COMMONLIB (HighProcessData::knowledgeArray)
    void* knowledge;  // 08  src: GUESS (medium)
};
static_assert(sizeof(KnowledgeEntry) == 0x10, "KnowledgeEntry layout");

struct SubGraphHandles {
    unsigned char handles[0x20];  // 00  src: GUESS (low)
};

struct AnimationSetCallback {  // IAnimationSetCallbackFunctor, the base of the three callbacks
    const void* vtable;     // 00
    unsigned int refCount;  // 08  src: GUESS (medium)
};
struct InstantInteraction : AnimationSetCallback {  // InstantInteractionCallback
    Actor* actor;     // 10  src: GUESS (medium)
    void* animEvent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(InstantInteraction) == 0x20, "InstantInteraction layout");
struct RunActionAnimationLoaded : AnimationSetCallback {  // RunActionAnimationLoadedCallback
    AIProcess* process;               // 10  src: GUESS (high)
    TESObjectREFR* source;            // 18  src: GUESS (high) (ActionInput::source)
    TESObjectREFR* target;            // 20  src: GUESS (high) (ActionInput::target)
    void* animEvent;                  // 28  src: GUESS (high)
    void* targetAnimEvent;            // 30  src: GUESS (high)
    void* animObjectIdle;             // 38  src: GUESS (medium)
    SubGraphHandles* subGraphHandle;  // 40  src: GUESS (low)
    int actionIndex;                  // 48  src: GUESS (high) (default object of the action)
    void* pickNewIdle;                // 50  src: GUESS (high) (address of HighProcessData::pickNewIdle)
};
static_assert(sizeof(RunActionAnimationLoaded) == 0x58, "RunActionAnimationLoaded layout");

struct HeldSpinLock {  // BSSpinLock
    unsigned int owningThread;  // 00  src: COMMONLIB (BSSpinLock::_owningThread)
    unsigned int lockCount;     // 04  src: COMMONLIB (BSSpinLock::_lockCount)
};
}

// Opaque_1406f9370_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f9370_mgr;

// Opaque_1406f9370_refObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f9370_refObj;

struct TESObjectREFR;
struct ActionInput;
struct Obj;
struct ListNode;
struct TargetObj;
struct BGSLoadGameBuffer;
struct AIProcess;
struct Actor;
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" char DAT_1418058c0[];
extern "C" char DAT_1418058f8[];
extern "C" char DAT_1419215a0[];
extern "C" char DAT_141921640[];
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

// ActionDataStack: a TESActionData, that is an ActionInput, an ActionOutput and flags
struct ActionDataStack {
    void* vftable;           // 00
    TESObjectREFR* source;   // 08  src: COMMONLIB (ActionInput::source)
    TESObjectREFR* target;   // 10  src: COMMONLIB (ActionInput::target)
    void* action;            // 18  src: COMMONLIB (ActionInput::action)
    char* unk20;             // 20
    char* animEvent;         // 28  src: FO4_PDB (ActionOutput::AnimEvent)
    char* targetAnimEvent;   // 30  src: FO4_PDB (ActionOutput::TargetAnimEvent)
    int result;              // 38  src: FO4_PDB (ActionOutput::iResult)
    void* sequence;          // 40  src: FO4_PDB (ActionOutput::pSequence)
    void* animObjectIdle;    // 48  src: FO4_PDB (ActionOutput::pAnimObjIdle)
    unsigned sequenceIndex;  // 50  src: FO4_PDB (ActionOutput::uiSequenceIndex)
    int unk54;               // 54
    int flags;               // 58  src: FO4_PDB (BGSActionData::uiFlags)
};
static_assert(sizeof(ActionDataStack) == 0x60, "ActionDataStack layout");

constexpr unsigned kLowestFloat = 0xFF7FFFFFu;  // -FLT_MAX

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
    BGSLoadFormBuffer* formBuffer = (BGSLoadFormBuffer*)loadBuffer;

    unsigned oldTag0 = tls_memContext;
    tls_memContext = 0x72;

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

    tls_memContext = oldTag0;

    if (!this->middleLow)
        return;

    loadBuffer->LoadDataEndian(this->middleLow, 4u);
    if (!this->middleHigh)
        return;

    unsigned oldTag1 = tls_memContext;
    tls_memContext = 0x71;

    Actor* loadedActor = BGSLoadFormData_GetActor((char*)&formBuffer->formID);

    loadBuffer->LoadDataEndian(&this->middleHigh->alphaMult, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->scriptRefractPower, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->useItem, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->beenAttacked, 1u);
    loadBuffer->LoadDataEndian(&this->middleHigh->lastSeenPosition, 0xCu);
    loadBuffer->LoadDataEndian(&this->middleHigh->unk29C, 4u);
    loadBuffer->LoadDataEndian(&this->middleHigh->currentFurnitureMarkerID, 4u);
    loadBuffer->LoadDataEndian((char*)&this->middleHigh->unk314 + 1, 1u);
    loadBuffer->LoadDataEndian(&this->middleHigh->pickPocketed, 1u);
    loadBuffer->LoadDataEndian((char*)&this->middleHigh->aimingTarget + 1, 1u);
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

    if ((formBuffer->changeFlags & 0x8000020) != 0) {
        Opaque_1406f9370_mgr* mgr = (Opaque_1406f9370_mgr*)ExtraDataList_GetInventoryChanges(&loadedActor->extraList);
        if (mgr) {
            long long* item1 = InventoryChanges_GetWornItem((long long*)mgr, 0x20, 0, 0, 0);
            NiAVObject* actorRoot = loadedActor->Get3D2();
            AIProcess_SetCurrentWeapon((long long)this, item1, false, (Obj*)actorRoot);
            void** rightHandItem = ((void**)this->middleHigh->rightHand);
            if (rightHandItem) {
                TESObjectWEAP* weaponA = (TESObjectWEAP*)(*rightHandItem);  // src: GUESS (confidence: low)
                loadedActor->AttachWeapon(weaponA, false);
                loadedActor->ReloadWeapon(weaponA);
                char* bothHandsEntry = ((char*)this->middleHigh->bothHands);
                if (bothHandsEntry)
                    InventoryEntryData_SetCountDelta(bothHandsEntry, var48);
            }

            Struct_1406f9370* item2 = (Struct_1406f9370*)InventoryChanges_GetWornItem((long long*)mgr, 0x20, 0, 0, 1);
            if (item2 && item2->unk00 && *(unsigned char*)((long long)item2->unk00 + 0x1A) == 0x29) {
                NiAVObject* actorRootAgain = loadedActor->Get3D2();
                AIProcess_SetCurrentWeapon((long long)this, (long long*)item2, true, (Obj*)actorRootAgain);
                void** leftHandItem = ((void**)this->middleHigh->leftHand);
                if (leftHandItem) {
                    TESObjectWEAP* weaponB = (TESObjectWEAP*)(*leftHandItem);  // src: GUESS (confidence: low)
                    loadedActor->AttachWeapon(weaponB, true);
                    loadedActor->ReloadWeapon(weaponB);
                    char* bothHandsEntry = ((char*)this->middleHigh->bothHands);
                    if (bothHandsEntry)
                        InventoryEntryData_SetCountDelta(bothHandsEntry, var48);
                }
            }

            long long* item3 = InventoryChanges_GetWornItem((long long*)mgr, -1, 0, 0, 0);
            if (item3) {
                TESForm* itemForm = (TESForm*)(*item3);  // src: GUESS (confidence: low)
                if (itemForm && itemForm->formType == 0x29) {
                    NiAVObject* itemRoot = loadedActor->Get3D2();
                    AIProcess_SetCurrentWeapon((long long)this, item3, false, (Obj*)itemRoot);
                    loadedActor->AttachWeapon((TESObjectWEAP*)itemForm, false);
                    loadedActor->ReloadWeapon(itemForm);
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
        MiddleHighProcessData* midHigh = this->middleHigh;
        int actId = 0;
        loadBuffer->ReadTag3(&actId);
        TESObjectREFR* act = (TESObjectREFR*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(actId), 0, desc_1420db9f8, desc_1420df628, 0);
        uint32_t hnd;
        if (act && (act->_refCount & 0x3FF) == 0) {
            hnd = BSUntypedPointerHandle_16_10_hNull;
        } else {
            BSPointerHandleManager_GetHandle(&hnd, act);
        }
        midHigh->bleedoutAttacker = hnd;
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
        unsigned oldTag2 = tls_memContext;
        tls_memContext = 0x70;

        Actor* loadedActor = BGSLoadFormData_GetActor((char*)&formBuffer->formID);

        loadBuffer->LoadDataEndian(&this->high->greetingPlayer, 1u);
        loadBuffer->LoadDataEndian(&this->high->activateAnim, 1u);
        loadBuffer->LoadDataEndian(&this->high->stop, 1u);
        loadBuffer->LoadDataEndian(&((HighProcessParts*)this->high)->unk2DA, 2u);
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
        loadBuffer->LoadDataEndian(&((HighProcessParts*)this->high)->unk44A[0], 2u);
        loadBuffer->LoadDataEndian(&((HighProcessParts*)this->high)->unk44A[1], 2u);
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
        loadBuffer->LoadDataEndian(&((HighProcessParts*)this->high)->delayTimer, 4u);
        loadBuffer->LoadDataEndian(&((HighProcessParts*)this->high)->distanceMoved, 4u);
        loadBuffer->LoadDataEndian(&((HighProcessParts*)this->high)->turnTime, 4u);
        loadBuffer->LoadDataEndian(&((HighProcessParts*)this->high)->lastTurn, 1u);
        loadBuffer->LoadDataEndian(&((HighProcessParts*)this->high)->lastTurnDir, 1u);
        loadBuffer->LoadDataEndian(&((HighProcessParts*)this->high)->evaluateAcquireTimer, 4u);
        loadBuffer->LoadDataEndian(&this->high->voiceTimer, 4u);
        loadBuffer->LoadDataEndian(&((HighProcessParts*)this->high)->lastTurnDir, 1u);
        loadBuffer->LoadDataEndian(&((HighProcessParts*)this->high)->lastTurnDir, 1u);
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
            p10_2->currentIdleRefHandle = hnd;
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
            p10_2->pathLookAtTarget = hnd;
        }

        for (uint64_t idx = 0; idx < 6; ++idx) {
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
            p10_2->headTrackTarget[idx] = hnd;
            loadBuffer->LoadDataEndian(&this->high->headTracked[idx], 1u);
        }

        char has360 = 0;
        loadBuffer->LoadDataEndian(&has360, 1u);
        if (has360) {
            void* mem = MMAlloc(0x48);
            volatile long* obj = mem ? (volatile long*)DialogueItem_ctor((char*)mem) : nullptr;
            if (obj)
                _InterlockedIncrement(obj);
            HighProcessData* p10_2 = this->high;
            volatile long* oldObj = *(volatile long**)&p10_2->greetTopic;
            if (obj != oldObj) {
                if (obj)
                    _InterlockedIncrement(obj);
                *(volatile long**)&p10_2->greetTopic = obj;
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
            PathingStreamLoadGame_ctor(tmp68, (char*)loadBuffer);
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
                SavedDetectionEvent* mem = (SavedDetectionEvent*)MMAlloc(sizeof(SavedDetectionEvent));
                if (mem) {
                    *(uint64_t*)&mem->x = 0;
                    *(unsigned*)&mem->z = 0;
                    mem->timeStamp = kLowestFloat;
                    mem->objectHandle = 0;
                    mem->soundLevel = 0;
                    mem->x = NiPoint3_ZERO;
                    mem->y = g_HighProcessData_ctor_float;
                    mem->z = g_HighProcessData_ctor_float_2;
                    mem->timeStamp = kLowestFloat;
                    mem->objectHandle = BSUntypedPointerHandle_16_10_hNull;
                } else {
                    mem = nullptr;
                }
                (*(char**)&this->high->actorsGeneratedDetectionEvent) = (char*)mem;
            }
            SavedDetectionEvent* event = (SavedDetectionEvent*)(*(char**)&this->high->actorsGeneratedDetectionEvent);
            loadBuffer->LoadDataEndian(event, 4u);
            loadBuffer->LoadDataEndian(&event->x, 0xCu);
            AITimeStamp_LoadGame((float*)&event->timeStamp, loadBuffer);
            int refId = 0;
            loadBuffer->ReadTag3(&refId);
            TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(refId), 0, desc_1420db9f8, desc_1420de278, 0);
            unsigned hnd;
            if (ref && (ref->_refCount & 0x3FF) == 0) {
                hnd = BSUntypedPointerHandle_16_10_hNull;
            } else {
                CreateRefHandle(&hnd, ref);
            }
            event->objectHandle = hnd;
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
                QueuedDialogueType* elem = (QueuedDialogueType*)MMAlloc(sizeof(QueuedDialogueType));
                if (elem) {
                    *(uint64_t*)&elem->type = 0;
                    elem->topic = nullptr;
                    elem->topicInfo = nullptr;
                } else {
                    elem = nullptr;
                }
                *(void***)(arrBase + off) = (void**)elem;
                loadBuffer->LoadDataEndian(elem, 4u);
                loadBuffer->LoadDataEndian(&elem->subtype, 4u);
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
                KnowledgeEntry* slot = (KnowledgeEntry*)(((char*)this->high->knowledgeArray.data) + off);
                loadBuffer->ReadTag3(&slot->formID);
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
            HighProcessData* p10_2 = this->high;
            int shoutId = 0;
            loadBuffer->ReadTag3(&shoutId);
            *(void**)&p10_2->currentShout = RTDynamicCast_a97da(TESForm_GetFormByNumericID(shoutId), 0, desc_1420db9f8, desc_1420e0598, 0);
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
            HighProcessData* p10_2 = this->high;
            int pkgId = 0;
            loadBuffer->ReadTag3(&pkgId);
            *(void**)&p10_2->commandPackage = RTDynamicCast_a97da(TESForm_GetFormByNumericID(pkgId), 0, desc_1420db9f8, desc_1420de2e8, 0);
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
            p10_2->lastExtDoorActivated = hnd;
        }

        char* strMain = nullptr;
        BSFixedString_ctor_b1040((void**)&strMain, (void* const*)InputEvent_QUserEvent_7eed0());
        loadBuffer->LoadStringA_140637d20(&strMain);
        if (strMain != *(char**)GetEmptyUserEvent()) {
            constexpr int kAttackDataMapOffset = 0x130;
            char* actorBase = *(char**)&loadedActor->data.objectReference;
            BGSAttackDataMap_Find_AttackDataMap(*(char**)(actorBase + kAttackDataMapOffset), (__int64)&strMain, (__int64)(&this->high->attackData));
        }

        char flag43 = 1;
        loadBuffer->LoadDataEndian(&flag43, 1u);
        if (flag43) {
            MiddleHighUtil_ClearAnimationSets((char*)this->middleHigh);
            HeldSpinLock* lockGuard = nullptr;
            BSAutoLock_BSSpinLock_ctor((void**)&lockGuard, (volatile unsigned long*)&this->middleHigh->lock);

            {
                HighProcessData* p10_2 = this->high;
                AnimationSetCallback* cb = (AnimationSetCallback*)(*(char**)&p10_2->animationSetCallbackFunctor);
                if (cb) {
                    p10_2->animationSetCallbackFunctor = nullptr;
                    if (_InterlockedExchangeAdd((volatile long*)&cb->refCount, -1) == 1)
                        ((PolymorphicObject*)cb)->DeletingDtor(1);
                }
            }
            {
                MiddleHighProcessData* midHigh = this->middleHigh;
                AnimationSetCallback* cb = (AnimationSetCallback*)(*(char**)&midHigh->weaponAnimationCallback);
                if (cb) {
                    midHigh->weaponAnimationCallback = nullptr;
                    if (_InterlockedExchangeAdd((volatile long*)&cb->refCount, -1) == 1)
                        ((PolymorphicObject*)cb)->DeletingDtor(1);
                }
            }
            {
                MiddleHighProcessData* midHigh = this->middleHigh;
                AnimationSetCallback* cb = (AnimationSetCallback*)(*(char**)&midHigh->instantInteractionCallback);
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
                AnimationSetCallback* cb = nullptr;
                if (mem) {
                    char* subGraphBase = ((char*)this->middleHigh->subGraphHandles.data);
                    cb = (AnimationSetCallback*)WeaponAnimationLoadedCallback_ctor(mem, this, actor, subGraphBase + 0x20);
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
                ActionOutput_ctor((Obj*)&actData.animEvent);
                actData.flags = 0;
                actData.vftable = TESActionData_vftable;
                BSFixedString_assign_b11e0(&actData.animEvent, &str38);

                RunActionAnimationLoaded* cb = (RunActionAnimationLoaded*)MMAlloc(sizeof(RunActionAnimationLoaded));
                if (cb) {
                    SubGraphHandles* subGraphHandles = (SubGraphHandles*)this->middleHigh->subGraphHandles.data;
                    void* pickNewIdle = &this->high->pickNewIdle;
                    cb->refCount = 0;
                    cb->vtable = RunActionAnimationLoadedCallback_vftable;
                    cb->process = this;
                    TESObjectREFR* source = actData.source;
                    cb->source = source;
                    if (source)
                        _InterlockedIncrement((volatile long*)&source->_refCount);
                    cb->source = source;
                    TESObjectREFR* target = actData.target;
                    cb->target = target;
                    if (target)
                        _InterlockedIncrement((volatile long*)&target->_refCount);
                    cb->target = target;
                    BSFixedString_ctor_b1040(&cb->animEvent, (void* const*)&actData.animEvent);
                    BSFixedString_ctor_b1040(&cb->targetAnimEvent, (void* const*)&actData.targetAnimEvent);
                    cb->animObjectIdle = actData.animObjectIdle;
                    cb->subGraphHandle = &subGraphHandles[3];
                    cb->actionIndex = idx28;
                    cb->pickNewIdle = pickNewIdle;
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

                actData.vftable = BGSActionData_vftable;
                BSFixedString_Release(&actData.targetAnimEvent);
                BSFixedString_Release(&actData.animEvent);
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
                    InstantInteraction* cb = (InstantInteraction*)MMAlloc(sizeof(InstantInteraction));
                    if (cb) {
                        cb->refCount = 0;
                        cb->vtable = InstantInteractionCallback_vftable;
                        cb->actor = actor;
                        BSFixedString_ctor_b1040(&cb->animEvent, (void* const*)&str40);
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
                    void** slotPtr = (void**)((SubGraphHandles*)p8_loop->subGraphHandles.data)[(uint64_t)idxloop].handles;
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
            loadBuffer->LoadDataEndian(&((HighProcessParts*)this->high)->replacedItemTypes[1], 2u);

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
        ((HighProcessParts*)this->high)->procedureEvalTimer = 0.0f;
        loadBuffer->LoadDataEndian(&this->high->inCommandState, 1u);
        loadBuffer->LoadDataEndian(&this->high->randomEventID, 4u);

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
            p10_2->reanimateCaster = hnd;

            int magId = 0;
            loadBuffer->ReadTag3(&magId);
            *(void**)&p10_2->reanimateSpell = RTDynamicCast_a97da(TESForm_GetFormByNumericID(magId), 0, desc_1420db9f8, desc_1420dba60, 0);
        }

        AITimer_LoadGame((float*)&this->high->updateDetectionTimer, loadBuffer);
        loadBuffer->LoadDataEndian(&this->high->startedDialogue, 1u);

        if (GetBufVersion(loadBuffer) >= 0xDu)
            loadBuffer->LoadDataEndian(&this->middleHigh->stopIdleFailed, 1u);

        if (GetBufVersion(loadBuffer) >= 0x10u) {
            HighProcessData* p10_2 = this->high;
            int infoId = 0;
            loadBuffer->ReadTag3(&infoId);
            *(void**)&p10_2->dialogueTopic = RTDynamicCast_a97da(TESForm_GetFormByNumericID(infoId), 0, desc_1420db9f8, desc_1420de310, 0);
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
        tls_memContext = oldTag2;
    }

    if (GetBufVersion(loadBuffer) >= 0x3Eu)
        loadBuffer->LoadDataEndian(&this->middleHigh->inDeferredKill, 1u);

    tls_memContext = oldTag1;
}
