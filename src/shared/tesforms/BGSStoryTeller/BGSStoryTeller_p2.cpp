// BGSStoryTeller: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryTeller.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSStoryTeller.cpp.
#include "types/Struct_14053a2a0.h"
#include "types/BGSStoryTeller.h"
#include "types/BGSStoryEventManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BGSStoryEventManager;

namespace {
// Struct_14053a2a0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14053a2a0_entry {
    unsigned char _pad_0[0x20];
    char isQueuedStart;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14053a2a0_entry) == 0x21, "Struct_14053a2a0_entry layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* BGSStoryEventManager_func() throw(...);  // 14036dc90
extern "C" char* BGSStoryEventManager_GetEventData(BGSStoryEventManager* mgr, void* id) throw(...);  // 1405331e0
extern "C" unsigned int BSTArray_BGSStoryEvent_BSTArrayHeapAllocator_Add(void* array, void* a2) throw(...);  // 14053d230
namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned tagValue /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tagValue;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" long long BGSStoryTeller_UpdateRunningQuests(BGSStoryTeller* self, long long unk);  // 14053ad40
extern "C" void* DAT_1421a3700;
extern "C" char DAT_1420b3b80;
extern "C" long long BGSStoryManager_Revert(void* p);  // 140534690
extern "C" void TESQuest_ClearPartialQuestData();  // 1403d2ec0

// sub_14053a2a0  name: BGSStoryTeller::AddStoryEvent  // src: FO4_PDB (BGSStoryTeller::AddStoryEvent, obj order: same position between paired neighbours, sim 0.72)
// sub_14053a2a0: under alloc-tag scope 0x6f, look up the entry for a2->+4 in the manager (sub_14036dc90());
// dispatch a2 to the sub-object at self+0x10 if the entry's flag byte (+0x20) is set, else to self+0x28.
// body: MUDCRAB (unmapped/support/BGSStoryTeller_53a2a0.cpp)
void BGSStoryTeller::AddStoryEvent(Struct_14053a2a0* aStoryEvent /* name src: FO4_PDB */) {
    SKD_FN(14053a2a0);
    TagScope tag(0x6f);  // src: GUESS (low) -- RAII restore of the alloc tag on return
    unsigned id = aStoryEvent->index;  // src: GUESS (medium)
    Struct_14053a2a0_entry* entry = (Struct_14053a2a0_entry*)BGSStoryEventManager_GetEventData((BGSStoryEventManager*)BGSStoryEventManager_func(), (void*)id);  // src: GUESS (medium)
    if (entry && entry->isQueuedStart)
        BSTArray_BGSStoryEvent_BSTArrayHeapAllocator_Add(&this->queuedStartQuests, aStoryEvent);
    else
        BSTArray_BGSStoryEvent_BSTArrayHeapAllocator_Add(&this->runningQuests, aStoryEvent);
}

// sub_14053a340  name: BGSStoryTeller::FindQuestsForEventsAndUpdate  // src: FO4_PDB (BGSStoryTeller::FindQuestsForEventsAndUpdate, obj order: same position between paired neighbours, sim 1.00)
// sub_14053a340: call sub_14053a370(), then tail-call sub_14053ad40(a1, a2).
long long BGSStoryTeller::FindQuestsForEventsAndUpdate(long long apJobList /* name src: FO4_PDB */) {
    SKD_FN(14053a340);
    this->ProcessStartQuestQueue();
    return BGSStoryTeller_UpdateRunningQuests(this, apJobList);
}

// sub_14053a9f0  name: BGSStoryTeller::FindQuestsForAllEventsInQueue  // src: FO4_PDB (BGSStoryTeller::FindQuestsForAllEventsInQueue, exact hash of the masked bytes, unique on both sides)
// Guarded refresh: if either quest queue (queuedStartQuests / runningQuests) is non-empty, run the update chain and bracket sub_14053a370 with a global busy flag.
void BGSStoryTeller::RefreshQuests() {
    SKD_FN(14053a9f0);
    if ((int)this->queuedStartQuests.size != 0 || (int)this->runningQuests.size != 0) {
        BGSStoryManager_Revert(BGSStoryEventManager_pInstance);
        TESQuest_ClearPartialQuestData();
        BGSStoryEventManager* eventManager = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium) (returned by BGSStoryEventManager::func)
        eventManager->ProcessEvents();
        // global busy flag held while the start-quest queue is processed
        bUseTimedFind = 0;
        this->ProcessStartQuestQueue();
        bUseTimedFind = 1;
    }
}
