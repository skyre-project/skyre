// name: TESQuest::UpdateTargetConditions  // src: GUESS (confidence: low) (iterates entries via TESQuestTarget::GetTargetRef, evaluates per-entry conditions, adds or removes e)
// Reconstruct sub_1403dd6b0: iterates entries, evaluates condition, and adds/removes from a scrap array
#include "types/BGSQuestObjective.h"
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include "types/TESQuestTarget.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct ConditionEvalContext;
struct TESCondition;
struct TESForm;
struct TESObjectREFR;

// Opaque_1403dd6b0_field10: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403dd6b0_field10;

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
extern "C" char vtbl_1417efb40[];
extern "C" PlayerCharacter* DAT_143230778;

namespace {

struct ScrapArray {
    void* allocator;
    char** data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

struct Arg2 {
    ScrapArray* arr;
    char* field8;
    char* field10;
    unsigned char flag18;
};

struct LocalContext {
    char* ptr0;
    char pad[0x68];
};

struct HandleGuard {
    char* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct ScrapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1403dd6b0(BGSQuestObjective* self /* src: GUESS (medium) */, Arg2* args /* src: GUESS (medium) */) {
    unsigned int index = 0;  // src: GUESS (medium)
    unsigned int count = self->numTargets;  // src: GUESS (medium)
    if (!count)
        return;

    Opaque_1403dd6b0_field10* conditionBlock = (Opaque_1403dd6b0_field10*)args->field10;  // src: GUESS (low)
    do {
        TESQuestTarget* entry = (TESQuestTarget*)(((char**)self->targets)[index]);  // src: GUESS (medium)
        unsigned int nextCount = count;  // src: GUESS (low)
        if (entry && conditionBlock) {
            LocalContext condCtx;  // src: GUESS (low)
            ConditionCheckParams_ctor(&condCtx);

            HandleGuard handleGuard;  // src: GUESS (low)
            unsigned int tempHandle;  // src: GUESS (low)
            unsigned int* handle = entry->GetTargetRef(&tempHandle, 1, (TESQuest*)args->field8);  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &handleGuard.p);
            char* refPtr = handleGuard.p;  // src: GUESS (low)
            condCtx.ptr0 = refPtr;
            ConditionCheckParams_InitFromForm((ConditionEvalContext*)&condCtx, (const TESForm*)args->field8);

            unsigned char flag18 = args->flag18;
            if (args->field10[0x1F] == 1 && TESCondition_IsTrue_a6e70((TESCondition*)&entry->conditions, (ConditionEvalContext*)&condCtx)) {
                ScrapArray* arr = args->arr;  // src: GUESS (medium)
                unsigned int found = 0xFFFFFFFF;  // src: GUESS (medium)
                unsigned int size = arr->size;  // src: GUESS (medium)
                unsigned int j = 0;  // src: GUESS (medium)
                if (size) {
                    do {
                        if (found != 0xFFFFFFFF)
                            break;
                        found = j;
                        if (arr->data[j] != (char*)entry)
                            found = 0xFFFFFFFF;
                        ++j;
                    } while (j < size);
                }
                if (found == 0xFFFFFFFF) {
                    unsigned int newIdx;  // src: GUESS (low)
                    {
                        ScrapAllocFunctor func(arr);  // src: GUESS (low)
                        newIdx = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->capacity, 8);
                    }
                    if (newIdx != 0xFFFFFFFF)
                        arr->data[newIdx] = (char*)entry;
                } else if (!flag18) {
                    goto cleanup;
                }

                PlayerCharacter* g = g_pPlayer;  // src: GUESS (low)
                unsigned char b = TestBit0(entry);  // src: GUESS (low)
                PlayerCharacter_BuildPathToTarget(g, (Actor*)condCtx.ptr0, &entry->teleportPath, b);
            } else {
                ScrapArray* arr = args->arr;  // src: GUESS (medium)
                unsigned int found = 0xFFFFFFFF;  // src: GUESS (medium)
                unsigned int size = arr->size;  // src: GUESS (medium)
                unsigned int j = 0;  // src: GUESS (medium)
                if (size) {
                    do {
                        if (found != 0xFFFFFFFF)
                            break;
                        found = j;
                        if (arr->data[j] != (char*)entry)
                            found = 0xFFFFFFFF;
                        ++j;
                    } while (j < size);
                    if (found != 0xFFFFFFFF) {
                        unsigned int rem = size - found - 1;  // src: GUESS (low)
                        unsigned int c = 1;  // src: GUESS (low)
                        if (rem < 1)
                            c = rem;
                        unsigned int* pSize = &arr->size;  // src: GUESS (low)
                        BSTArrayBase_MoveItems(pSize, arr->data, found, size - c, c, 8);
                        *pSize += 0xFFFFFFFF;
                    }
                }
            }
        cleanup:
            nextCount = self->numTargets;
        }
        count = nextCount;
        conditionBlock = (Opaque_1403dd6b0_field10*)args->field10;
        if (conditionBlock)
            nextCount = index;
        index = nextCount + 1;
    } while (index < count);
}
