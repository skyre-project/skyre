// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/ProcessLists.h"
#include "types/GuardActorPackageData.h"
#include "types/DetectionState.h"
#include "ref_handle.h"
#include "types/ActorValueOwner.h"
#include "types/PackageLocation.h"
#include "types/TESPackage.h"
#include "types/HighProcessData.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/TESForm.h"
#include "types/TESTopic.h"
#include "types/TESObjectREFR.h"
#include "types/TESTopicInfo.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "mem_ref_release_array_helpers.h"
#include "types/NiRefObject.h"
#include "types/ActorKnowledge.h"
#include "field_ref_guard_lock_release.h"
#include "types/Struct_14068ddc0.h"
#include "types/DialogueItem.h"
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "types/Struct_1406f5f90.h"
#include "types/PackageProcedureNodeState.h"
#include "types/TESObjectWEAP.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/TESRace.h"

namespace {
// Struct_p_a0_9: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_9 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_1406ff780_idx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406ff780_idx {
    unsigned char _pad_0[0x8];
    unsigned int refCountAndIndex;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_1406fd710_TurnTo_DAT_1420a0650: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406fd710_TurnTo_DAT_1420a0650 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_1406fd710_TurnTo_DAT_1420a0650) == 0xC, "Struct_1406fd710_TurnTo_DAT_1420a0650 layout");
}

namespace {
// Struct_1406ff780_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406ff780_cur {
    unsigned char _pad_0[0x8];
    char* knowledge;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ff780_cur) == 0x10, "Struct_1406ff780_cur layout");
}

namespace {
// Struct_1406ff780_arrData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ff780_arrData {
    unsigned char _pad_0[0x8];
    unsigned char firstKnowledge[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406ff780_arrData) == 0x10, "Struct_1406ff780_arrData layout");
}

namespace {
// Struct_14070a780_targetRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14070a780_targetRef {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14070a780_targetRef) == 0x28, "Struct_14070a780_targetRef layout");
}

namespace {
// Struct_1406ff780_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ff780_data_el {
    unsigned char entry[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1406ff780_data_el) == 0x10, "Struct_1406ff780_data_el layout");
}

struct ProcessLists;
// Opaque_1406f45c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f45c0_ctx;

// Opaque_14070a780_actionRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14070a780_actionRef;

// Opaque_14070a780_curAction: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14070a780_curAction;

// Opaque_140716530_otherRef: an object the code only passes on; src: SHAPE (class not known)

extern "C" PlayerCharacter* DAT_143230778;
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
extern "C" void BSTEventSource_TESPackageEvent_Notify(void*, void*);  // 14071e7c0
extern "C" void sub_140727060(void*, bool);
extern "C" char* sub_1404987f0(void*, void*);
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(AIProcess* self, Actor* actor, unsigned targetKey, unsigned targetFlags, long long form, Opaque_1406f45c0_ctx* ctx, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);
extern "C" void Actor_ClearPath(Actor*);  // 1406a61f0
namespace {
struct RefPtr {
    char* p;
    __forceinline RefPtr(void* h) : p(0) { BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, this); }
    __forceinline RefPtr(const RefPtr& o) : p(o.p) {
        if (p) _InterlockedIncrement(&((HRef*)&((Struct_p_a0_9*)p)->unk20[0])->rc);
    }
    __forceinline ~RefPtr() {
        if (p) ReleaseRef(p);
    }
};
struct Event {
    RefPtr ref;
    unsigned id;
    unsigned one;
    __forceinline Event(const RefPtr& r, unsigned i) : ref(r), id(i), one(1) {}
};
typedef char (*Vf1d8)(void*, void*, void*, float, bool);
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void ActorKnowledge_ReleaseDetectionState(ActorKnowledge*, void*);  // 1407c4090
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);  // 140ce0980
extern "C" ProcessLists* DAT_14219e570;
extern "C" void* DAT_1431df300;
extern "C" char DAT_1421a4280[];
extern "C" const float DAT_14324430c;
extern "C" const float DAT_14209f098;
namespace {
struct LockG {
    void* p;
    LockG(void* q) : p(q) { BSReadWriteLock_LockForWrite(q); }
    ~LockG() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" char DAT_1420cc2f0[];
extern "C" char DAT_14219e55c[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" int BSSoundHandle_GetDuration(int* p);  // 140cc9990
extern "C" bool Actor_IsTalking(Actor* self);  // 1406754b0
extern "C" unsigned char AIProcess_GetLipFileFailed(AIProcess* self);  // 1406f6030
extern "C" Struct_14068ddc0* DialogueItem_GetCurrentResponse(char* self);  // 1405ec790
extern "C" void AIProcess_PlayQueuedGreeting(AIProcess* self, char* actor);  // 1406f49f0
extern "C" void DialogueItem_dtor(char* self);  // 1405ec640
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" bool DialogueItem_FirstResponse(char* self);  // 1405ec750
extern "C" void ExtraDataList_RemoveSayToInfoExtra(char* self);  // 14016edb0
extern "C" void Actor_DialogueConversationCallBack(unsigned int formID, unsigned char param_2);  // 1406a1e50
namespace {
// drop one reference of an action object (count at +0, size 0x48)
inline void action_release(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
        DialogueItem_dtor(p);
        operator_delete_sized(p, 0x48);
    }
}
}
extern "C" __declspec(thread) unsigned long long tls_crimeVictim;
extern "C" char DAT_1420a0650[];
extern "C" char DAT_1418121c8[];
extern "C" char DAT_143275608[];
extern "C" char DAT_14209eb28[];
extern "C" char DAT_14209fb60[];
extern "C" char DAT_14209eb40[];
extern "C" char DAT_1417e2820[];
extern "C" char Actor_IsImmobile(Actor* self);  // 1406a03b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool Actor_IsKnockedDown(char* a);  // 140687a20
extern "C" bool Actor_RequestRotate_a5bf0(Actor* self, float* v, float t);  // 1406a5bf0
extern "C" PackageProcedureNodeState* AIProcess_GetActorPackage(AIProcess* self);  // 1407220d0
extern "C" void HighProcessData_ClearHeadtrackTarget(char* self, int idx, char flag);  // 14071dcf0
extern "C" void HighProcessData_SetHeadtrackTarget(char* s, int idx, TESObjectREFR* target);  // 14071fa50
extern "C" char* TESPackage_GetGuardPackageData(const TESPackage* a);  // 14049b3a0
extern "C" void AIProcess_StartCombatFleePackage(AIProcess* self, long long* param_2, Actor* param_3);  // 1406f5730
extern "C" unsigned long long AIProcess_EnterCombat(AIProcess* self, Actor* actor, Actor* target, long long p4);  // 1406f5520
extern "C" void Actor_SetAngryAtPlayer(Actor* self, unsigned char on);  // 1406864b0
extern "C" bool Actor_CalculateIsFacingActor(Actor* self, TESObjectREFR* target);  // 140674dc0
extern "C" void* TESObjectCELL_GetOwner(char* self);  // 1402be530
extern "C" void AIProcess_ProcessGuardStartTravelToLocation(AIProcess* self, Actor* actor, char* outReq);  // 1406eee60
namespace {
typedef void (*Vf1)(void*, char);
typedef char (*VfAim)(void*, void*, int, float, char);
typedef char (*VfChk)(void*, int);
typedef float (*VfF)(void*, int);

// drop one reference of a ptr+0x20 smart pointer (count at ptr+0x28, mask 0x3ff)
inline void smart_release(char* p) {
    char* q = p + 0x20;
    if (((_InterlockedExchangeAdd((volatile long*)(q + 8), -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)q)->DeleteThis();
}
}

// sub_1406fd710  name: AIProcess::PackageDone  // src: FO4_PDB (order: between 1406fc370 and 1406fe1f0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 916, here 584)
// sub_1406fd710 -- finish/cleanup after an actor's package item `item` completes.  Posts a
// {ref(actor), item->id(+0x14), 1} event to the event hub (sub_1401da8f0()+0x948, sub_14071e7c0),
// holding a ref-counted pointer to the actor (resolved from its own handle).  With an owner
// (+0x10): run the item's idle/topic (+0x98) via sub_1406f0a20 and, for flag bit 2 of +0x20,
// sub_140727060(self, true).  Then process the item's linked entry (sub_1404987f0 ->
// sub_1406e9d90).  If `item` is the owner's current item (+0x358): with a target (+0x38 ->
// sub_1404a3550) that item's vfunc 0x1d8 accepts, hand it over (sub_140687f70); otherwise reset
// via sub_1406f45c0((AIProcess*)(...), 4, 0x11, DAT_143230778, ...), clear +0x358 and sub_1406a61f0(actor).
void AIProcess::PackageDone(Actor* actor /* src: GUESS (medium) */, TESPackage* item /* src: GUESS (medium) */) {
    SKD_FN(1406fd710);
    if (!item) return;
    {
        char tmp[8];  // src: GUESS (low)  -- scratch buffer for the handle lookup
        RefPtr ref(actor->GetHandle((unsigned*)tmp));  // src: GUESS (medium)
        unsigned id = item->formID;  // src: GUESS (medium)
        ScriptEventSourceHolder* hub = (ScriptEventSourceHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)  -- ScriptEventSourceHolder singleton
        Event ev(ref, id);  // src: GUESS (medium)
        BSTEventSource_TESPackageEvent_Notify(&static_cast<BSTEventSourceT<TESPackageEvent>&>(*hub), &ev);  // the event source at +0x948
    }
    bool owned = false;  // src: GUESS (medium)  -- set when the actor has an owner (+0x10)
    if (this->high) {
        owned = true;
        TESForm* idle = (TESForm*)item->onEnd.idle;  // src: GUESS (medium)
        if (idle) {
            this->SetupSpecialIdle(actor, 0x40, idle, owned, false, 0);
            if ((unsigned char)(item->packData.packFlags >> 2) & 1) sub_140727060(this, owned);
        }
    }
    TESTopicInfo* linked = (TESTopicInfo*)sub_1404987f0(item, actor);  // src: GUESS (medium)
    if (linked) this->ProcessGreet(actor, linked->parentTopic, linked, false, true, owned, false);
    HighProcessData* highData = this->high;  // src: GUESS (medium)
    if (highData && (void*)item == (void*)highData->commandPackage) {
        if (!item->packLoc) {
            *(void**)&highData->commandPackage = 0;
        } else {
            TESObjectREFR* target = (TESObjectREFR*)item->packLoc->GetLocReference();  // src: GUESS (medium)
            if (target && ((char (*)(void*, void*, void*, float, bool))(*(const TESPackage_vtbl**)item)->IsActorAtLocation)(item, actor, 0, -1.0f, false)) {  // class: GUESS (confidence: medium) (read, not recorded)
                actor->ProcessActivateRef(target);
            } else {
                AIProcess_ProcessGreet_f45c0(this, actor, 4, 0x11, (long long)g_pPlayer, 0, false, false, true, false);
                if (this->high) this->high->commandPackage = 0;
                Actor_ClearPath(actor);
            }
        }
    }
}

// sub_1406ff780  name: AIProcess::UpdateDetection  // src: LE_MAP (?UpdateDetection@AIProcess@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406ff780 -- (owner present) notify every live ref in the global list (except a2) via sub_1406ffa90, then under the
// owner's lock sweep the pending array at owner+0x220: entries whose form handle is still valid get aged (sub_1407c4090 when
// their timer expired); stale entries are removed from the array.
void AIProcess::UpdateDetection(Actor* skipRef /* src: GUESS (medium) */) {
    SKD_FN(1406ff780);
    if (!this->high) return;
    if (((ProcessLists*)ProcessLists_pInstance)->runDetection && ((char*)skipRef) != TESObjectREFR_pPlayerRefr) {
        for (unsigned i = 0; i < ((ProcessLists*)ProcessLists_pInstance)->highActorHandles.size;) {
            RefG ref;  // src: GUESS (medium)
            ref.p = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&((unsigned*)(((ProcessLists*)ProcessLists_pInstance)->highActorHandles.data))[(unsigned long long)i], &ref.p);
            char* obj = ref.p;  // src: GUESS (medium)
            if (obj && obj != ((char*)skipRef) && ((TESObjectREFR*)obj)->Get3D2())
                this->UpdateDetection(skipRef, (Actor*)obj);  // src: GUESS (low)
            ++i;
        }
        this->UpdateDetection(skipRef, g_pPlayer);
    }
    LockG lock((char*)&this->high->knowledgeLock);  // src: GUESS (medium)
    char* cur = (unsigned)this->high->knowledgeArray.size ? (char*)this->high->knowledgeArray.data : 0;  // src: GUESS (medium)
    for (;;) {
        HighProcessData* highData = this->high;  // src: GUESS (medium)
        unsigned count = highData->knowledgeArray.size;  // src: GUESS (medium)
        char* endPtr = count ? (char*)((Struct_1406ff780_data_el*)highData->knowledgeArray.data)[(unsigned long long)count].entry : 0;  // src: GUESS (medium)
        if (cur == endPtr) break;
        ActorKnowledge* ent = (ActorKnowledge*)((Struct_1406ff780_cur*)cur)->knowledge;  // src: GUESS (medium)
        unsigned handle = ent->target;  // src: GUESS (medium)
        unsigned idx = handle & 0xFFFFF;  // src: GUESS (medium)
        unsigned generation = handle & 0x3F00000;  // src: GUESS (medium)
        unsigned flagsWord = F_(unsigned, BSPointerHandleManager_5_HandleEntries, idx * 16);  // src: GUESS (medium)
        if (((flagsWord >> 26) & 1) && (flagsWord & 0x3F00000) == generation &&
            (((Struct_1406ff780_idx*)(F_(char*, BSPointerHandleManager_5_HandleEntries, idx * 16 + 8)))->refCountAndIndex >> 11) == idx) {
            char* obj = ((char*)ent->detectionState);  // src: GUESS (low)
            if (obj) _InterlockedIncrement((volatile long*)&((DetectionState*)obj)->_refCount);
            if (obj && (AITimer_fTimer - ((DetectionState*)obj)->detectionRunTimeStamp) > fDetectionStateExpireTime)
                ActorKnowledge_ReleaseDetectionState(ent, &((DetectionState*)obj)->_refCount);  // src: GUESS (low)
            cur += 0x10;
            if (obj) {
                if (_InterlockedExchangeAdd((volatile long*)&((DetectionState*)obj)->_refCount, -1) == 1)
                    ((NiRefObject*)obj)->DeleteThis();
            }
        } else {
            Struct_1406ff780_arrData* arrData = (Struct_1406ff780_arrData*)highData->knowledgeArray.data;  // src: GUESS (medium)
            unsigned long long slot = (unsigned long long)(cur - (char*)arrData) >> 4;  // src: GUESS (medium)
            unsigned slotIndex = slot;  // src: GUESS (medium)
            int remaining;  // src: GUESS (medium)
            if (count == 1) {
                remaining = 1;
                if (arrData) {
                    char** ptrCursor = (char**)&arrData->firstKnowledge;  // src: GUESS (low)
                    u64 remainingCount = 1;  // src: GUESS (low)
                    do {
                        char* item = *ptrCursor;  // src: GUESS (low)
                        if (item && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)item)->_refCount, -1) == 1)
                            ((NiRefObject*)item)->DeleteThis();
                        ptrCursor += 2;
                        --remainingCount;
                    } while (remainingCount);
                    highData->knowledgeArray.size = 0;
                    remaining = 0;
                }
                slot = slotIndex;
            } else {
                slot = slotIndex;
                char* item = F_(char*, highData->knowledgeArray.data, 0x10 * (unsigned long long)slotIndex + 8);  // src: GUESS (low)
                if (item && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)item)->_refCount, -1) == 1)
                    ((NiRefObject*)item)->DeleteThis();
                BSTArrayBase_MoveItems(&highData->knowledgeArray.size, highData->knowledgeArray.data, slotIndex, slotIndex + 1,
                                       highData->knowledgeArray.size - slotIndex - 1, 0x10);
                remaining = --*(int*)&highData->knowledgeArray.size;
            }
            cur = remaining ? (char*)((Struct_1406ff780_data_el*)highData->knowledgeArray.data)[slot].entry : 0;
        }
    }
}

// sub_14070a780  name: AIProcess::ProcessGreet_High  // src: FO4_PDB (order: between 140709000 and 140714000; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 897, here 1116)
// sub_14070a780 -- (self = process, a2 = actor, a3 = package/action form, a4, a5 unused, a6, a7, a8) start the
//   current package's action: records a6 at (process->+0x10)+0x45c, resolves the target handle (a2->+0x100, else the
//   process's saved handle at +0x36c) and, unless the early-outs fire (high-data state byte, sound-handle busy,
//   sub_1406754b0), hands the action object to sub_14070abf0 (either a fresh one from sub_1403ef230(a3,...) or the
//   process's current action at +0x360).  Returns false when no action could be built (a8 clears the process state).
//   Runs under alloc tag 0x75.
unsigned char AIProcess::ProcessGreet_High(Actor* actor /* src: GUESS (high) */, TESTopic* package /* src: GUESS (medium) */, TESTopicInfo* targetData /* src: GUESS (low) */, int unusedArg /* src: GUESS (low) */, char stateByte /* src: GUESS (low) */, char forceFlag /* src: GUESS (low) */, char clearState /* src: GUESS (medium) */) {
    SKD_FN(14070a780);
    unsigned savedTlsTag = tls_memContext;  // src: GUESS (medium)
    tls_memContext = 0x75;
    this->high->unequippedArmorToSwim = stateByte;
    unsigned char result = 1;  // src: GUESS (high)
    if (clearState) this->high->isDoingSayTo = 1;
    unsigned actorTargetHandle = actor->dialogueItemTarget;  // src: GUESS (medium)
    Struct_14070a780_targetRef* targetRef = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&actorTargetHandle, (char**)&targetRef);
    if (clearState) this->high->processGreetSayTo = 1;
    Opaque_14070a780_actionRef* currentAction = 0;  // src: GUESS (medium)
    if (!targetRef) BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->high->refHandle, (char**)&targetRef);
    if ((char*)targetRef == (char*)(g_pPlayer)) (*(unsigned char*)&(g_pPlayer)->playerFlags.greetingPlayer) |= 0x40;

    HighProcessData* highData = this->high;  // src: GUESS (high)
    bool done = false;  // src: GUESS (high)
    if (highData) {
        Struct_1406f5f90* highTask = highData->lipSynchAnimHandle;  // src: GUESS (low)
        if (highTask) {
            if ((((highTask->stateAndRefCount & 0x70000000u) + 0xf0000000u) & 0xefffffffu) == 0) {
                result = 1;
                done = true;
            } else {
                highData = this->high;
            }
        }
    }
    if (!done) {
        int* soundHandle = highData ? (int*)&highData->soundHandles[0] : (int*)BSSoundHandle_NullHandle;  // src: GUESS (medium)
        if (BSSoundHandle_IsValid(soundHandle) && BSSoundHandle_GetDuration(soundHandle) == 0) {
            result = 1;
            done = true;
        } else if (Actor_IsTalking(actor)) {
            done = true;
        }
    }
    if (!done) {
        bool skipToMain = false;  // src: GUESS (high)
        if (!package) {
            HighProcessData* highPtr = this->high;  // src: GUESS (medium)
            Struct_1406f5f90* highTask;  // src: GUESS (low) [retyped highTask -> Struct_1406f5f90: GUESS (confidence: low), read off the code]
            bool invalid = !highPtr || (highTask = (Struct_1406f5f90*)(*(char**)&highPtr->lipSynchAnimHandle)) == 0 ||  // src: GUESS (low)
                           ((((highTask->stateAndRefCount & 0x70000000u) + 0xd0000000u) & 0xefffffffu) != 0) ||
                           (highTask = (Struct_1406f5f90*)(*(char**)&highPtr->lipSynchAnimHandle)) == 0 || (char*)highTask->lipAnim == (char*)package;  // src: GUESS (low)
            if (invalid) {
                if (AIProcess_GetLipFileFailed(this)) skipToMain = true;
            } else {
                skipToMain = true;
            }
            if (!skipToMain) {
                char* action = (char*)this->high->greetTopic;  // src: GUESS (medium)
                if (action && DialogueItem_GetCurrentResponse(action)) {
                    skipToMain = true;
                } else {
                    action = (char*)this->high->greetTopic;
                    if (action && DialogueItem_GetCurrentResponse(action)) {
                        this->ProcessGreet(actor, 0, 0, 0, 0, 0, 0);
                    } else {
                        if (this->high->queueofGreetings.size) AIProcess_PlayQueuedGreeting(this, (char*)actor);
                        actor->dialogueItemTarget = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
                    }
                    done = true;
                }
            }
        }
        if (!done) {
            if (targetRef) {
                HighProcessData* highPtr = this->high;  // src: GUESS (medium)
                if (highPtr) highPtr->SetHeadTrackTarget(1, (TESObjectREFR*)targetRef);
            }
            char* action = 0;  // src: GUESS (medium)
            bool haveAction = false;  // src: GUESS (medium)
            if (package) {
                action = (char*)package->CreateDialogueItem(actor, (Actor*)targetRef, targetData, 0, 0);
                if (action) {
                    _InterlockedIncrement((volatile long*)action);
                    _InterlockedIncrement((volatile long*)action);
                    currentAction = (Opaque_14070a780_actionRef*)action;
                    action_release(action);
                    DialogueItem_FirstResponse(action);
                    haveAction = true;
                }
            } else {
                action = (char*)this->high->greetTopic;
                if (action) {
                    _InterlockedIncrement((volatile long*)action);
                    currentAction = (Opaque_14070a780_actionRef*)action;
                    haveAction = true;
                }
            }
            if (haveAction && currentAction) {
                Opaque_14070a780_actionRef* actionRef = currentAction;  // src: GUESS (low)
                _InterlockedIncrement((volatile long*)currentAction);
                this->ProcessResponse((Opaque_14070abf0_ptrArg__p*)&actionRef, actor, (Actor*)targetRef, forceFlag != 0);
            } else {
                result = 0;
                if (clearState) {
                    actor->SetSayToTopic(0);
                    ExtraDataList_RemoveSayToInfoExtra((char*)&actor->extraList);
                    HighProcessData* highPtr = this->high;  // src: GUESS (medium) [retyped highPtr -> HighProcessData: GUESS (confidence: medium), read off the code]
                    if (highPtr) {
                        *(unsigned char*)&highPtr->isDoingSayTo = result;
                        highPtr = this->high;
                        if (highPtr) {
                            Opaque_14070a780_curAction* curAction = (Opaque_14070a780_curAction*)highPtr->greetTopic;  // src: GUESS (medium)
                            if (curAction) {
                                highPtr->greetTopic = 0;
                                action_release((char*)curAction);
                            }
                            this->high->refHandle = 0;
                            this->high->unequippedArmorToSwim = 0;
                            this->high->greetingPlayer = 0;
                        }
                    }
                } else {
                    Actor_DialogueConversationCallBack(actor->formID, 1);
                }
            }
        }
    }
    if (currentAction) action_release((char*)currentAction);
    if (targetRef) {
        NiRefObject* refCountBase = (NiRefObject*)&targetRef->handleRefObject;  // src: GUESS (low)
        if (((_InterlockedExchangeAdd((volatile long*)&refCountBase->_refCount, -1) - 1) & 0x3ff) == 0)
            refCountBase->DeleteThis();
    }
    tls_memContext = savedTlsTag;
    return result;
}

namespace {

struct WarnPackage {  // the package that a guard gets for warning somebody off
    unsigned char _pad_0[8];
    unsigned isRunning;                 // 08
    unsigned intruder;                  // 0C  a handle
    int warningsGiven;                  // 10
    float sinceLastWarning;             // 14  seconds
    float noticeRadius;                 // 18
    float warnRadius;                   // 1C
    float attackRadius;                 // 20
    unsigned char _pad_24[0xC];
    bool isInterrupt;  // 30
};
const int kLooksAtIntruder = 5;  // the kind of a target for the head; src: GUESS (medium)
struct Intrusion {
    bool isNoticed = false;  // near, but not yet to be counted
    bool isInside = false;
    bool isAttacked = false;
};

__forceinline bool CanBeWarned(Actor* intruder) {
    if (!intruder || intruder->IsDead(false)) return false;
    const unsigned kLifeState = 0xF << 21, kDying = 1 << 21, kUnconscious = 3 << 21;  // src: COMMONLIB (ACTOR_LIFE_STATE)
    const auto lifeState = [&] { return *(const volatile unsigned*)&intruder->actorState1 & kLifeState; };
    return lifeState() != kDying && !Actor_IsKnockedDown((char*)intruder) && *(const int*)&intruder->boolBits >= 0 && lifeState() != kUnconscious;
}

// How near the intruder is to what is guarded. Without such a thing the place of the guard's own package counts.
__forceinline Intrusion Measure(TESPackage* package, Actor* intruder, const TESObjectREFR* guarded, const WarnPackage& warning) {
    const auto square = [](float x) { return x * x; };
    Intrusion result;
    if (guarded) {
        const clib::NiPoint3 &a = intruder->data.location, &b = guarded->data.location;
        const float distance = square(a.x - b.x) + square(a.y - b.y) + square(a.z - b.z);
        result.isAttacked = square(warning.attackRadius) > distance;
        if (distance < square(warning.warnRadius)) {
            result.isInside = true;
            return result;
        }
        result.isNoticed = square(warning.noticeRadius) > distance;
    }
    result.isInside = (unsigned char)package->IsActorAtLocation(intruder, false, *(const float*)kFloat_Neg1, false) != 0;
    return result;
}

__forceinline void TurnTo(AIProcess* process, Actor* guard, Actor* intruder) {
    const float kDegree = *(const float*)kFloat_0p01745329;
    const TESObjectWEAP* const weapon = (const TESObjectWEAP*)guard->GetCurrentWeapon(0);
    const unsigned kLastMelee = 7;  // src: GUESS (medium)
    if (weapon && (unsigned)(*(const signed char*)&weapon->weaponData.animationType + 1) > kLastMelee) {
        const float maximalAngle = ((Struct_1406fd710_TurnTo_DAT_1420a0650*)Setting_fAIUseWeaponToleranceDegrees)->unk08;  // a setting, degrees
        process->AimAtTarget(guard, intruder, 0, maximalAngle * kDegree);
    } else if (!guard->IsPathing()) {
        const float maximalAngle = guard->race->data.angleTolerance;
        clib::NiPoint3 place = intruder->data.location;
        Actor_RequestRotate_a5bf0(guard, &place.x, maximalAngle * kDegree);
    }
}

// The intruder has gone.
__forceinline void CalmDown(AIProcess* process, Actor* guard, WarnPackage* warning) {
    const PackageProcedureNodeState* const procedure = AIProcess_GetActorPackage(process);
    const unsigned kKeepsWeapon = 1 << 23;  // src: GUESS (low)
    if (!procedure || !(procedure->stateId & kKeepsWeapon)) guard->DrawWeaponMagicHands(false);
    if (process->high) {
        HighProcessData_ClearHeadtrackTarget((char*)process->high, kLooksAtIntruder, 1);
        if (process->high) process->high->headTrackTargetTimer = *(const float*)fAIHoldDefaultHeadTrackTimer;
    }
    if (warning->isInterrupt) {
        guard->EndInterruptPackage(0);
    } else {
        warning->warningsGiven = 0;
        warning->sinceLastWarning = 0.0f;
        warning->isRunning = 1;
    }
}

__forceinline void Attack(AIProcess* process, Actor* guard, Actor* intruder, WarnPackage* warning) {
    guard->ForceDetectEvent(intruder);
    ActorValueOwner* const values = guard;
    const auto valueOf = [&](unsigned value) { return values->GetActorValue(value); };
    const unsigned kAggression = 0, kConfidence = 1;
    if (valueOf(kAggression) == 0.0f && valueOf(kConfidence) == 0.0f) {
        AIProcess_StartCombatFleePackage(process, (long long*)guard, intruder);  // flees; src: GUESS (medium)
    } else {
        const bool fights = (unsigned char)AIProcess_EnterCombat(process, guard, intruder, 0) != 0;
        if ((char*)intruder == (char*)g_pPlayer) Actor_SetAngryAtPlayer(guard, 1);
        if (!fights) return;
    }
    if ((void*)process->currentPackage.data == warning) warning->isRunning = 0;
}

__forceinline void SayWarning(AIProcess* process, Actor* guard) {
    const unsigned kUnk60 = 0x60, kDialogueType = 3, kWarning = 0x31;  // the kind of the text; src: GUESS (medium)
    if (!process->high) return;
    tls_crimeVictim = (unsigned long long)TESObjectCELL_GetOwner((char*)g_pPlayer->parentCell);  // for the conditions of the texts
    process->high->pickNewIdle = 1;
    process->SetupSpecialIdle(guard, kUnk60, 0, 1, 0, 0);
    AIProcess_ProcessGreet_f45c0(process, guard, kDialogueType, kWarning, (long long)g_pPlayer, 0, 0, 1, 1, 0);
    tls_crimeVictim = 0;
}

__forceinline int AllowedWarnings(AIProcess* process) {
    const TESPackage* const package = process->GetPackageThatIsRunning();
    const char* const guardData = package ? TESPackage_GetGuardPackageData(package) : nullptr;
    return guardData ? ((GuardActorPackageData*)guardData)->guardWarnedActorHandle : 2;
}

// Warns now and then; after so many warnings, or when the intruder comes too near, the guard attacks.
__forceinline void WarnOrAttack(AIProcess* process, Actor* guard, Actor* intruder, const Intrusion& intrusion, bool isTalking, WarnPackage* warning) {
    if (process->high) process->high->idleTimer = *(const float*)fAIIdleWaitTime;
    *((bool*)process->high + 0x457) = true;
    const unsigned kWeaponState = 7 << 5, kDrawn = 3 << 5;  // src: COMMONLIB (WEAPON_STATE)
    if ((*(const unsigned*)&guard->actorState2 & kWeaponState) < kDrawn) guard->DrawWeaponMagicHands(true);
    if (process->high) HighProcessData_SetHeadtrackTarget((char*)process->high, kLooksAtIntruder, intruder);
    if (isTalking && !intrusion.isAttacked) return;

    warning->sinceLastWarning += *(const float*)appTimer_2;  // the time of this frame
    if (intrusion.isAttacked) return Attack(process, guard, intruder, warning);
    if (!(warning->sinceLastWarning >= *(const float*)fWarningTimer)) return;
    if (warning->warningsGiven > AllowedWarnings(process)) return Attack(process, guard, intruder, warning);
    const int kDetectionPriority = 3;
    if (!Actor_CalculateIsFacingActor(guard, intruder) || (int)guard->RequestDetectionLevel(intruder, kDetectionPriority) <= 0) return;  // doesn't see them
    SayWarning(process, guard);
    warning->sinceLastWarning = 0.0f;
    if (!intrusion.isNoticed) ++warning->warningsGiven;
}

}  // namespace

// sub_140716530  name: AIProcess::ProcessGuardWaitToAttack  // src: LE_MAP (?ProcessGuardWaitToAttack@AIProcess@@AAEXPAVActor@@PAVGuardActorPackageData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// A guard keeps somebody from a place or a thing: turns to them, warns them, and attacks if that doesn't help.
// locals: src: GUESS (confidence: high) (named from their use)
void AIProcess::ProcessGuardWaitToAttack(Actor* guard /* src: GUESS (high) */, char* warnPackage /* src: GUESS (medium) */) {
    SKD_FN(140716530);
    if (!this->high) return;
    WarnPackage* const warning = (WarnPackage*)warnPackage;
    refhandle::ReferencePointer intruderPointer, guarded, unused;
    unsigned handle = warning->intruder;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, (char**)&intruderPointer.object);
    Actor* const intruder = (Actor*)intruderPointer.object;
    const bool isTalking = this->high->greetTopic != nullptr;
    if (isTalking && Actor_IsImmobile(guard)) this->ProcessGreet(intruder, 0, 0, 0, 0, 0, 0);
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->target, (char**)&guarded.object);
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->arrestTarget, (char**)&unused.object);

    if (CanBeWarned(intruder)) {
        const Intrusion intrusion = Measure(this->GetPackageThatIsRunning(), intruder, guarded.object, *warning);
        const int kLooks = 1;
        if (this->high) this->high->SetHeadTrackTarget(kLooks, intruder);
        TurnTo(this, guard, intruder);
        if (intrusion.isInside || intrusion.isNoticed || intrusion.isAttacked)
            WarnOrAttack(this, guard, intruder, intrusion, isTalking, warning);
        else
            CalmDown(this, guard, warning);
    } else if (warning->isInterrupt) {
        guard->EndInterruptPackage(0);
    } else {
        warning->isRunning = 0;
        AIProcess_ProcessGuardStartTravelToLocation(this, guard, warnPackage);
        warning->warningsGiven = 0;
        warning->sinceLastWarning = 0.0f;
    }
}
