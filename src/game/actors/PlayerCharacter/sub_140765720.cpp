// name: PlayerCharacter::DispatchQuestTargetRefs  // src: GUESS (confidence: low) (walks a key/value scatter table, resolves refs via quest target, dispatches matches to sub_14074b720)
// sub_140765720: iterates scatter table entries and dispatches matching references to sub_14074b720
#include "types/ConditionEvalContext.h"
#include "types/_nested.h"
#include "types/TESPackage.h"
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include "types/TESQuestTarget.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stdint.h>
#include "types/InventoryChanges.h"
#include "global_names.h"  // global names
struct Actor;
struct ConditionEvalContext;
struct TESCondition;
struct TESForm;
struct TESObjectREFR;

namespace {
// Struct_140765720_questTarget: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140765720_questTarget {
    void* questRef;                        // 00  src: GUESS (low)
    unsigned int iterationStatus;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* conditionContext;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140765720_questTarget) == 0x18, "Struct_140765720_questTarget layout");
}

namespace {
// Struct_140765720_refList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140765720_refList {
    void* targets;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int refCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140765720_refList) == 0x18, "Struct_140765720_refList layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00: BSPointerHandleManagerInterface::GetSmartPointer
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" bool InventoryChanges_HasObjectId(InventoryChanges* self, int id);  // 1402343b0: HasMatchingWeightedEntry
extern "C" bool TestBit0(void* a);  // 1403e2ba0
extern "C" void ConditionCheckParams_InitFromForm(ConditionEvalContext* self, const TESForm* form);  // 1404a6710: SetPackageContextFromForm
extern "C" bool TESCondition_IsTrue_a6e70(TESCondition* self, ConditionEvalContext* target);  // 1404a6e70
extern "C" void PlayerCharacter_BuildPathToTarget(TESObjectREFR* a, Actor* obj, void* list, unsigned char flag);  // 14074b720: Pathing::BuildPathToReference

extern "C" PlayerCharacter* DAT_143230778;

namespace {
struct Entry {
    char* key;
    char* val;
    void* next;
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline char* call_22b2c0(char* a) {
    union {
        unsigned long long (*orig)(char*);
        char* (*ret)(char*);
    } u = {&TESObjectREFR_GetInventoryChanges};
    return u.ret(a);
}
}

extern "C" unsigned int sub_140765720(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, Struct_140765720_questTarget* questTarget /* src: GUESS (low) */) {
    Entry* entry = nullptr;  // src: GUESS (medium) current scatter-table entry
    Entry* entryEnd = nullptr;  // src: GUESS (medium) end of populated entries
    Entry* table = (Entry*)self->entries;  // src: GUESS (medium) scatter table base
    unsigned int status = 1;  // src: GUESS (medium) loop status, returned to caller
    Entry* tableEnd;  // src: GUESS (medium) loop sentinel

    if (table) {
        entryEnd = table + self->capacity;
        bool foundEntry = false;  // src: GUESS (low)
        entry = table;
        do {
            if (entry >= entryEnd)
                break;
            if (entry->next != nullptr)
                foundEntry = true;
            else
                ++entry;
        } while (!foundEntry);
        tableEnd = table + self->capacity;
    } else {
        tableEnd = nullptr;
    }

    while (entry != tableEnd) {
        if (status != 1)
            break;
        Struct_140765720_refList* refList = (Struct_140765720_refList*)entry->val;  // src: GUESS (medium) array of ref pointers with count at +0x10
        TESPackage* key = (TESPackage*)(entry->key);
        ConditionEvalContext* targetRefSlot = (ConditionEvalContext*)(&questTarget->conditionContext);  // src: GUESS (medium) quest target ref slot
        ConditionCheckParams_InitFromForm(targetRefSlot, (const TESForm*)key);

        unsigned int refCount = refList->refCount;  // src: GUESS (medium)
        char** refIt = refCount ? (char**)refList->targets : nullptr;  // src: GUESS (low)
        while (true) {
            char** refEnd = refCount ? ((char**)refList->targets + refCount) : nullptr;  // src: GUESS (low)
            if (refIt == refEnd)
                break;
            TESQuestTarget* item = (TESQuestTarget*)(*refIt);
            if (item) {
                unsigned handleTmp;  // src: GUESS (low)
                unsigned* handle = item->GetTargetRef(&handleTmp, 1, (TESQuest*)key);  // src: GUESS (low)
                RefPtr ref;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &ref.p);
                TESForm* targetForm = (TESForm*)(ref.p);  // src: GUESS (medium) resolved target form
                targetRefSlot->subject = targetForm;
                char* questRef = (char*)questTarget->questRef;  // src: GUESS (medium) quest's current ref
                bool matches = (((char*)targetForm) == questRef);  // src: GUESS (medium)
                if (!matches && targetForm != nullptr) {
                    InventoryChanges* manager = (InventoryChanges*)call_22b2c0(questRef);  // src: GUESS (low)
                    if (manager && InventoryChanges_HasObjectId(manager, targetForm->formID)) {
                        matches = true;
                    } else {
                        matches = false;
                    }
                }
                if (matches) {
                    if (TESCondition_IsTrue_a6e70((TESCondition*)&item->conditions, targetRefSlot)) {
                        PlayerCharacter* dataGlobal = g_pPlayer;  // src: GUESS (low)
                        bool flag = TestBit0(item);  // src: GUESS (low)
                        PlayerCharacter_BuildPathToTarget(dataGlobal, (Actor*)targetForm, &item->teleportPath, flag);
                    }
                }
                refCount = refList->refCount;
            }
            ++refIt;
        }
        status = questTarget->iterationStatus;
        do {
            ++entry;
        } while (entry < entryEnd && entry->next == nullptr);
    }
    return status;
}
