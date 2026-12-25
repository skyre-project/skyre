// name: TESQuest::UpdateActiveTargets  // src: GUESS (confidence: low) (iterates condition entries, resolves target refs via TESQuestTarget::GetTargetRef, adds or removes e)
// sub_1403dd910: iterates condition/quest entries, evaluates conditions against a target, updates an active array, and notifies the manager
#include "types/NiRefObject.h"
#include "types/BGSQuestObjective.h"
#include "types/PlayerCharacter.h"
#include "types/TESQuestTarget.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct ConditionEvalContext;
struct TESCondition;
struct TESForm;
struct TESObjectREFR;

struct IAllocatorFunctor;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" bool TestBit0(void* a);  // 1403e2ba0
extern "C" char* ConditionCheckParams_ctor(void* a);  // 1404a6630
extern "C" void ConditionCheckParams_InitFromForm(ConditionEvalContext* self, const TESForm* form);  // 1404a6710
extern "C" bool TESCondition_IsTrue_a6e70(TESCondition* a, ConditionEvalContext* b);  // 1404a6e70
extern "C" void PlayerCharacter_BuildPathToTarget(TESObjectREFR* a, Actor* obj, void* list, unsigned char flag);  // 14074b720
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" PlayerCharacter* DAT_143230778;

namespace {

struct Arr {
    char** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct Arg2 {
    Arr* arr;
    char* form;
    char* obj2;
    unsigned char flag18;
};

struct CondParams {
    void* ptr0;
    char pad[0x68];
};

struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = p + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};

struct BaseFunctor {
    void* vt;
    __forceinline ~BaseFunctor() {
        vt = vtbl_1417e1408;
    }
};

struct AllocFunctor : BaseFunctor {
    void* a;
    __forceinline AllocFunctor(void* p) {
        vt = vtbl_1417e16e8;
        a = p;
    }
};

}  // namespace

extern "C" void sub_1403dd910(BGSQuestObjective* list /* src: GUESS (medium) */, Arg2* ctx /* src: GUESS (medium) */) {
    unsigned entryIdx = 0;  // src: GUESS (medium) loop index over list entries
    unsigned entryCount = list->numTargets;  // src: GUESS (medium) list length
    if (!entryCount)
        return;

    char* target = ctx->obj2;  // src: GUESS (low) second object passed to conditions
    do {
        TESQuestTarget* condEntry = (TESQuestTarget*)(((char**)list->targets)[entryIdx]);  // src: GUESS (medium) current condition entry
        unsigned newCount = entryCount;  // src: GUESS (low) count carried to next iteration
        if (condEntry && target) {
            CondParams condParams;  // src: GUESS (medium) condition evaluation context
            ConditionCheckParams_ctor(&condParams);

            RefGuard refGuard;  // src: GUESS (medium) releases target ref on scope exit
            char* refOut = 0;  // src: GUESS (low)
            unsigned handleTmp;  // src: GUESS (medium)
            unsigned* handle = condEntry->GetTargetRef(&handleTmp, 1, (TESQuest*)ctx->form);  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &refOut);
            char* targetRef = refOut;  // src: GUESS (medium) resolved target reference
            refGuard.p = targetRef;
            condParams.ptr0 = targetRef;

            ConditionCheckParams_InitFromForm((ConditionEvalContext*)&condParams, (const TESForm*)ctx->form);
            unsigned char notifyFlag = ctx->flag18;  // src: GUESS (low)

            if ((unsigned char)ctx->obj2[0x1f] == 1 && TESCondition_IsTrue_a6e70((TESCondition*)&condEntry->conditions, (ConditionEvalContext*)&condParams)) {
                Arr* arr = ctx->arr;
                unsigned matchIdx = 0xFFFFFFFF;  // src: GUESS (medium) index of condEntry in arr, or -1
                unsigned arrSize = arr->size;  // src: GUESS (medium)
                unsigned i = 0;  // src: GUESS (medium)
                if (arrSize) {
                    do {
                        if (matchIdx != 0xFFFFFFFF)
                            break;
                        matchIdx = i;
                        if (arr->data[i] != (char*)condEntry)
                            matchIdx = 0xFFFFFFFF;
                        ++i;
                    } while (i < arrSize);
                    if (matchIdx != 0xFFFFFFFF) {
                        // already active: only notify if the flag asks for it
                        if (!notifyFlag)
                            goto done_iter;
                        goto notify;
                    }
                }
                {
                    // not active yet: append it to the array
                    AllocFunctor allocFunc(arr);  // src: GUESS (medium)
                    unsigned newIdx = BSTArrayBase_AddUninitialized(&arr->size, &allocFunc, arr->cap, 8);  // src: GUESS (medium)
                    if (newIdx != 0xFFFFFFFF)
                        arr->data[newIdx] = (char*)condEntry;
                }
            notify:
                PlayerCharacter* sink = g_pPlayer;  // src: GUESS (low) manager notified by the call below
                bool condMet = TestBit0(condEntry);  // src: GUESS (low)
                PlayerCharacter_BuildPathToTarget(sink, (Actor*)condParams.ptr0, &condEntry->teleportPath, condMet);
            } else {
                // condition failed: remove condEntry from arr by shifting the tail down
                Arr* arr = ctx->arr;
                unsigned matchIdx = 0xFFFFFFFF;  // src: GUESS (medium) index of condEntry in arr, or -1
                unsigned arrSize = arr->size;  // src: GUESS (medium)
                unsigned i = 0;  // src: GUESS (medium)
                if (arrSize) {
                    do {
                        if (matchIdx != 0xFFFFFFFF)
                            break;
                        matchIdx = i;
                        if (arr->data[i] != (char*)condEntry)
                            matchIdx = 0xFFFFFFFF;
                        ++i;
                    } while (i < arrSize);
                    if (matchIdx != 0xFFFFFFFF) {
                        unsigned tail = arrSize - matchIdx - 1;  // src: GUESS (medium) elements after the match
                        unsigned moveCount = 1;  // src: GUESS (low)
                        if (tail < 1)
                            moveCount = tail;
                        unsigned* sizePtr = &arr->size;  // src: GUESS (medium)
                        BSTArrayBase_MoveItems(sizePtr, arr->data, matchIdx, arrSize - moveCount, moveCount, 8);
                        *sizePtr += 0xFFFFFFFF;
                    }
                }
            }
        done_iter:;
            newCount = list->numTargets;
        }
        entryCount = newCount;
        target = ctx->obj2;
        if (target)
            newCount = entryIdx;
        entryIdx = newCount + 1;
    } while (entryIdx < entryCount);
}
