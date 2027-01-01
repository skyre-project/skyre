// name: `anonymous namespace'::RandomDialogueFunctor::operator()  // src: LE_MAP (??RRandomDialogueFunctor@?A0xd0b24259@@QAE?AW4ForEachResult@BSContainer@@V?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, LE matcher string pair, its LE name = the FO4 name (name key); FO4 side agrees: none (LE pair already landed))
// sub_14071ccf0: initiates a random scene between two actors if eligible
#include "types/TESObjectCELL.h"
#include "types/IAIWorldLocation.h"
#include "types/AIProcess.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/NiRefObject.h"
#include "types/BGSStoryEventManager.h"
#include "types/HighProcessData.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14071ccf0_selfCallback: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071ccf0_selfCallback {
    unsigned char _pad_0[0x28];
    char* worldLocation;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071ccf0_selfCallback) == 0x30, "Struct_14071ccf0_selfCallback layout");
}

namespace {
// Struct_14071ccf0_actorRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071ccf0_actorRef {
    void* actor;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14071ccf0_actorRef) == 0x8, "Struct_14071ccf0_actorRef layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" long long* BGSDialogueEvent_ctor(long long* s, BGSLocation* a, TESObjectREFR* o1, char* o2);  // 140530450
extern "C" BGSStoryEventManager* BGSStoryEventManager_ctor_32f90(char* self);  // 140532f90
extern "C" unsigned BGSStoryEventManager_AddEvent_Impl(char* self, unsigned a, void* b);  // 1405339b0
extern "C" void sub_1406f3970(char* t, unsigned* p);
extern "C" void sub_1406f3ad0(AIProcess* self);
extern "C" void BSTEventSource_RegisterSink_1f010(HighProcessData* self, void* a2);  // 14071f010
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_BGSStoryEventManager();  // 14174a530
extern "C" void DebugLog_Printf(const char* fmt, ...);  // 1401b5300

extern "C" char* DAT_143230778;
extern "C" float DAT_14209f8a8;
extern "C" float DAT_14209ea38;
extern "C" float DAT_143275608;
extern "C" float DAT_14209fef0;
extern "C" unsigned char DAT_1420b70b8;
extern "C" char DAT_1420b70b0[];
extern "C" int DAT_1431dfd68;
extern "C" char DAT_1431dfd00[];
extern "C" unsigned DAT_1420b3a70;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct LockGuard {
    volatile long* p;
    __forceinline LockGuard(volatile unsigned long* lock) {
        BSAutoLock_BSSpinLock_ctor((void**)&p, lock);
    }
    __forceinline ~LockGuard() {
        volatile long* v = p;
        if (v) {
            _mm_lfence();
            if (*(unsigned*)v == GetCurrentThreadId()) {
                if (v[1] == 1) {
                    v[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(v + 1, 0, 1);
                } else {
                    _InterlockedDecrement(v + 1);
                }
            }
        }
    }
};

struct Arr {
    void* pad0[6];
    unsigned* data;
    void* pad1;
    unsigned size;
};

}  // namespace

extern "C" unsigned sub_14071ccf0(Struct_14071ccf0_actorRef* actorRef /* src: GUESS (medium) */, unsigned* handle /* src: GUESS (medium) */) {
    RefGuard ref;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handle, &ref.p);
    Actor* actor = (Actor*)(actorRef->actor);  // src: GUESS (medium)
    unsigned result = 1;  // src: GUESS (high)
    Actor* target = (Actor*)ref.p;  // src: GUESS (medium)
    if (!target || !actor)
        return result;

    AIProcess* targetAI = target->currentProcess;  // src: GUESS (medium)
    AIProcess* selfAI = actor->currentProcess;  // src: GUESS (medium)
    if (((TESObjectREFR*)target)->GetCurrentScene())
        return result;

    unsigned* targetFlags = &target->boolFlags;  // src: GUESS (medium)
    if (((unsigned char)(*targetFlags >> 4) & 1) != 0)
        return result;

    HighProcessData* targetProc = targetAI->high;  // src: GUESS (low)
    if (targetProc && targetProc->randomEventID != 0xFFFFFFFF)
        return result;

    if ((target->formFlags & 0x820) != 0 ||
        (char*)target == ((char*)actor) ||
        (char*)target == g_pPlayer ||
        !targetAI->ComputeCanInitiateDialogueWithNPC(target, actor, 0) ||
        !selfAI->ComputeCanInitiateDialogueWithNPC(actor, target, 0)) {
        return result;
    }

    Struct_14071ccf0_selfCallback* selfCallback = (Struct_14071ccf0_selfCallback*)selfAI->high;  // src: GUESS (low)
    if (selfCallback)
        selfCallback = (Struct_14071ccf0_selfCallback*)selfCallback->worldLocation;

    float dist = fAISocialRadiusToTriggerConversation;  // src: GUESS (medium)
    if ((*(unsigned char*)&((TESObjectCELL*)actor->parentCell)->cellFlags & 1) != 0)
        dist = fAISocialRadiusToTriggerConversationInterior;

    if (selfCallback) {
        if (!((IAIWorldLocation*)selfCallback)->IsRefAt(target))
            return result;
    } else {
        if (target->GetDistanceSqFromReference(actor, false, false) > dist * dist)
            return result;
    }

    HighProcessData* selfAIData = selfAI->high;  // src: GUESS (low)
    if (selfAIData && selfAIData->clearTalkToListTimer > 0.0f) {
        selfAIData->clearTalkToListTimer -= appTimer_2;
    } else {
        sub_1406f3ad0(selfAI);
        HighProcessData* selfAIDataNew = selfAI->high;  // src: GUESS (low)
        if (selfAIDataNew)
            selfAIDataNew->clearTalkToListTimer = fAItalktosameNPCtimer;
    }

    HighProcessData* selfAIDataLock = selfAI->high;  // src: GUESS (low)
    if (selfAIDataLock) {
        unsigned idx;
        {
            LockGuard lg((volatile unsigned long*)&selfAIDataLock->lastSpokenToLock);
            unsigned tmp47;
            unsigned* targetKey = target->GetHandle(&tmp47);  // src: GUESS (medium)
            Arr* selfAIArr = (Arr*)selfAI->high;  // src: GUESS (low)
            idx = 0xFFFFFFFF;
            unsigned n = selfAIArr->size;
            unsigned i = 0;
            if (n) {
                do {
                    if (idx != 0xFFFFFFFF)
                        break;
                    idx = i;
                    if (selfAIArr->data[i] != *targetKey)
                        idx = 0xFFFFFFFF;
                    ++i;
                } while (i < n);
            }
        }
        target = (Actor*)ref.p;
        if (idx != 0xFFFFFFFF)
            return result;
    }

    long long sceneData[3];  // src: GUESS (medium)
    BGSLocation* actorLoc = actor->GetCurrentLocation();  // src: GUESS (medium)
    BGSDialogueEvent_ctor(sceneData, actorLoc, actor, (char*)target);

    if (!g_RandomDialogueFunctor_call_flag) {
        HighProcessData* mgr = (HighProcessData*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
        BSTEventSource_RegisterSink_1f010(mgr, g_RandomDialogueStoryEventProcessor);
        g_RandomDialogueFunctor_call_flag = 1;
    }

    if (Papyrus_Actor_SetRelationshipRank_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&Papyrus_Actor_SetRelationshipRank_guard);
        if (Papyrus_Actor_SetRelationshipRank_guard == -1) {
            BGSStoryEventManager_ctor_32f90(g_BGSStoryEventManager);
            crt_atexit(AtExit_BGSStoryEventManager);
            crt_Init_thread_footer(&Papyrus_Actor_SetRelationshipRank_guard);
        }
    }

    unsigned sceneId = BGSStoryEventManager_AddEvent_Impl(g_BGSStoryEventManager, BGSDialogueEvent_uiIndex, sceneData);  // src: GUESS (medium)
    HighProcessData* targetAIData = targetAI->high;  // src: GUESS (low)
    if (targetAIData)
        targetAIData->randomEventID = sceneId;
    HighProcessData* selfAIDataSync = selfAI->high;  // src: GUESS (low)
    if (selfAIDataSync)
        selfAIDataSync->randomEventID = sceneId;

    unsigned tmp48;
    unsigned* actorKey = ((Actor*)actor)->GetActorHandle(&tmp48);  // src: GUESS (medium)
    sub_1406f3970((char*)targetAI, actorKey);

    unsigned tmp39;
    unsigned* targetKey2 = ((Actor*)target)->GetActorHandle(&tmp39);  // src: GUESS (medium)
    sub_1406f3970((char*)selfAI, targetKey2);

    actor->boolFlags |= 0x10u;
    HighProcessData* selfAIData4 = selfAI->high;  // src: GUESS (low)
    if (selfAIData4)
        selfAIData4->startedDialogue = 1;
    *targetFlags |= 0x10u;

    unsigned sceneVal = *handle;  // src: GUESS (medium)
    HighProcessData* selfAIDataVal = selfAI->high;  // src: GUESS (low)
    if (selfAIDataVal)
        selfAIDataVal->refHandle = sceneVal;

    unsigned tmp41;
    unsigned* actorKey2 = ((Actor*)((TESObjectREFR*)actorRef->actor))->GetActorHandle(&tmp41);  // src: GUESS (medium)
    HighProcessData* targetAIData2 = targetAI->high;  // src: GUESS (low)
    if (targetAIData2)
        targetAIData2->refHandle = *actorKey2;

    const char* targetName = ((TESObjectREFR*)target)->GetFormEditorID();  // src: GUESS (medium)
    const char* actorName = actor->GetFormEditorID();  // src: GUESS (medium)
    DebugLog_Printf(" %s asking for random scene with %s", actorName, targetName);
    result = 0;

    return result;
}
