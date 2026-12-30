// BGSStoryManagerQuestFinder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryManagerQuestFinder.h
#include "types/BGSStoryManagerTreeForm.h"
#include "types/BGSStoryManagerBranchNode.h"
#include "types/BGSStoryManagerTreeVisitor.h"
#include "types/BGSStoryManagerQuestFinder.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include "types/TESForm.h"
#include "types/BGSStoryManagerEventNode.h"
#include <stdint.h>
#include "types/BGSStoryManager.h"
#include "types/BGSStoryManagerQuestNode.h"
#include "types/TESQuest.h"
#include "types/TESCondition.h"
#include "skd_ints.h"
#include "crt_static_once.h"
#include "types/BGSStoryTeller.h"
#include "types/Struct_1403ba390.h"
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_140537440_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140537440_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140537440_entry_2) == 0x10, "Struct_140537440_entry_2 layout");
}

namespace {
// Struct_140536570_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140536570_item {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of BGSStoryManagerBranchNode)
    unsigned char _pad_14[0xC];
    unsigned int lastVisitorID;  // 20  src: GUESS (low) (field of BGSStoryManagerBranchNode)
};
static_assert(sizeof(Struct_140536570_item) == 0x24, "Struct_140536570_item layout");
}

namespace {
// Struct_140537440_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140537440_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140537440_entry) == 0x18, "Struct_140537440_entry layout");
}

namespace {
// Struct_140537440_entry2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140537440_entry2 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140537440_entry2) == 0x10, "Struct_140537440_entry2 layout");
}

namespace {
// Struct_1405371c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405371c0_node {
    unsigned char _pad_0[0x3C];
    unsigned int flags;  // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405371c0_node) == 0x40, "Struct_1405371c0_node layout");
}

namespace {
// Struct_1405371c0_scrap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405371c0_scrap {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char entryCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405371c0_scrap) == 0x20, "Struct_1405371c0_scrap layout");
}

extern "C" void sub_140535020(void* self);
extern "C" void sub_140534f60(void* self);
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct ConditionEvalContext;
struct Struct_1403ba390;
struct TESPackage;
extern "C" char DAT_1418e7528[];
extern "C" Struct_1403ba390* ConditionCheckParams_ctor_a6660(Struct_1403ba390* self, Actor* first, Actor* second, TESPackage* package);  // 1404a6660
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" unsigned DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" long long DAT_1421a3700;
extern "C" PlayerCharacter* DAT_143230778;
namespace {
struct CondEvalParams {
    char base[0x18];
    long long extra;
    char rest[0x18];  // ctor sub_1404a6660 writes to +0x38; sub_1404a6e70 reads to +0x38
};
static_assert(sizeof(CondEvalParams) == 0x38, "retail ConditionCheckParams size");

struct InitGuard {
    int* g;
    __forceinline InitGuard() : g(0) {}
    __forceinline ~InitGuard() {
        if (g)
            crt_Init_thread_footer(g);
    }
};
}
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" long long DAT_1421a05d0;
extern "C" unsigned char DAT_1432043b8;  // a setting: ignore quests that have run lately
extern "C" float DAT_14186a100;  // days in an hour
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0: hash
extern "C" char BSTHashMap_Insert_37540(void* map, void* key, void* value, void* a4);  // 140537540
extern "C" bool BGSStoryManagerQuestNode_ShouldRunQuest(BGSStoryManagerQuestNode* a1, int a2, unsigned a3, unsigned char a4);  // 140538e50
extern "C" float Calendar_GetDaysPassedExact(long long p);  // 140646020: Calendar: days passed
extern "C" void BGSStoryManagerQuestNode_GetQuestHoursUntilReset(char* self, void* a, void* b, void* c);  // 1405376d0
namespace {

// What a visit says about going on.  src: LE_MAP (BGSStoryManagerTreeVisitor::VisitControl; names of the values: GUESS (confidence: medium))
enum VisitControl : unsigned int {
    kStarted = 0,  // a quest was started: done
    kTimedOut = 1,  // no more time in this frame: the search goes on from here later
    kContinue = 2,
};

enum NodeFlag { kRandom = 1 };  // src: COMMONLIB (BGSStoryManagerNodeBase)
enum QuestFlag {  // src: COMMONLIB (BGSStoryManagerQuestNode)
    kDoAllBeforeRepeating = 1,
    kSharesEvent = 2,
    kNumQuestsToRun = 4,
};

enum LogEntry {  // names src: GUESS (confidence: medium) (from where they are written)
    kLogVisit = 3,
    kLogConditionsFalse = 4,
    kLogMaxQuestsRunning = 5,
    kLogWaitsForReset = 6,
    kLogHasRun = 7,
};

constexpr unsigned int kFormDisabled = 0x20;
constexpr unsigned int kQuestRunOnce = 0x100;
constexpr unsigned int kChildrenLastRunChanged = 0x80000000;

struct StartedEntry {  // of the map at 60 in the finder
    const BGSStoryManagerQuestNode* node;
    unsigned int started;
    StartedEntry* next;
};

struct FormEntry {  // of the set at 90 in the finder
    const void* form;
    FormEntry* next;
};

// The entry of a key in one of the game's hash tables, or null.
template <class Entry>
__forceinline Entry* FindEntry(const clib::BSTScatterTable& table, const void* key) {
    unsigned int hash;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
    if (!table.entries)
        return nullptr;
    Entry* entry = (Entry*)table.entries + (hash & (table.capacity - 1));
    if (!entry->next)
        return nullptr;
    while (*(const void**)entry != key) {
        entry = entry->next;
        if (entry == table.sentinel)
            return nullptr;
    }
    return entry;
}

__forceinline unsigned int QuestsStarted(const BGSStoryManagerQuestFinder* finder, const BGSStoryManagerQuestNode* node) {
    const clib::BSTScatterTable& table = finder->numQuestsStarted;
    const StartedEntry* entry = FindEntry<StartedEntry>(table, node);
    return entry ? entry->started : 0;
}

__forceinline bool IsRejected(const BGSStoryManagerQuestFinder* finder, const void* child) {
    const clib::BSTScatterTable& table = finder->knownFailures;
    return FindEntry<FormEntry>(table, child) != nullptr;
}

__forceinline void Reject(BGSStoryManagerQuestFinder* finder, const void* child) {
    char inserted[0x10];
    BGSStoryManagerQuestNode_GetQuestHoursUntilReset((char*)&finder->knownFailures.pad08, &child, &child, inserted);
}

__forceinline bool Contains(const clib::BSTArray<TESQuest*>& quests, const TESQuest* quest) {
    for (unsigned int i = 0; i < quests.size; ++i)
        if (quests.items[i] == quest)
            return true;
    return false;
}

// Is the quest about to be stopped or cleared?
__forceinline bool IsBusy(const TESQuest* quest) {
    const BGSStoryTeller* storyTeller = BGSStoryTeller_pInstance;
    return Contains(storyTeller->infoClearQuests, quest) || Contains(storyTeller->queuedStopQuests, quest) || Contains(storyTeller->helloTopicQuests, quest);
}

__forceinline void Log(const BGSStoryManagerQuestFinder* finder, LogEntry what, TESForm* form, const void* parent, float days = 0.0f, float daysNeeded = 0.0f) {
    ((BGSStoryManager*)BGSStoryEventManager_pInstance)->AddLogEntry(what, (int*)finder->event, form, (long long)parent, 0, days, daysNeeded);
}

__forceinline float DaysUntilReset(BGSStoryManagerQuestNode* node, TESQuest* quest) {
    return node->GetPerQuestHoursUntilReset(quest) * kFloat_0p04166667;
}

constexpr unsigned int kNotFound = 0xFFFFFFFF;

// Notes that the child has started. A node that has to run several quests goes on until it has them.
__forceinline VisitControl OnStarted(BGSStoryManagerQuestFinder* finder, BGSStoryManagerQuestNode* node, unsigned int child, unsigned int& started) {
    if (child != kNotFound) {
        node->childrenLastRun.items[child] = Calendar_GetDaysPassedExact(Calendar_pInstance);
        node->AddChange(kChildrenLastRunChanged);
    }
    if (!(node->flags.questFags & kNumQuestsToRun))
        return kStarted;
    ++started;
    const BGSStoryManagerQuestNode* key = node;
    unsigned int value = started;
    char inserted[0x10];
    BSTHashMap_Insert_37540(&finder->numQuestsStarted.pad08, &key, &value, inserted);
    return started < node->numQuestsToStart ? kContinue : kStarted;
}

// Goes on with the child at which the search ran out of time.
__forceinline VisitControl Resume(BGSStoryManagerQuestFinder* finder, BGSStoryManagerQuestNode* node, unsigned int& started) {
    BGSStoryManagerTreeForm* child = finder->cursorAncestry.items[(unsigned int)finder->currentCursorDepth];
    VisitControl result = (VisitControl)child->AcceptVisitor(finder);
    if (result == kTimedOut)
        return result;
    if (result == kStarted) {
        unsigned int index = kNotFound;
        for (unsigned int i = 0; i < node->quests.size && index == kNotFound; ++i)
            if (node->quests.items[i] == finder->cursorAncestry.items[(unsigned int)finder->currentCursorDepth])
                index = i;
        result = OnStarted(finder, node, index, started);
    }
    --finder->currentCursorDepth;
    return result;
}

__forceinline bool CanRunAtRandom(BGSStoryManagerQuestFinder* finder, BGSStoryManagerQuestNode* node, unsigned int i, unsigned char ignoreLately) {
    const TESForm* child = (const TESForm*)node->GetChild(i);
    return !IsRejected(finder, child) && BGSStoryManagerQuestNode_ShouldRunQuest(node, finder->queryID, i, ignoreLately) && !(child->formFlags & kFormDisabled);
}

__forceinline unsigned int Random(unsigned int limit) {
    InitStaticOnce(&ImageSpaceEffectTemporalAA_Render_guard, [] {
        MersenneTwister_ctor((char*)g_MersenneTwister);
        crt_atexit(AtExit_SharedRandomGenerator);
    });
    return BSRandom_UnsignedInt(g_MersenneTwister, limit);
}

// Tries the children in random order until one starts or none is left.
__forceinline VisitControl VisitAtRandom(BGSStoryManagerQuestFinder* finder, BGSStoryManagerQuestNode* node, unsigned int& started) {
    unsigned int count = node->quests.size;
    unsigned int candidates = count;
    for (unsigned int i = 0; i < count; ++i)
        if (!CanRunAtRandom(finder, node, i, false))
            --candidates;
    VisitControl result = kContinue;
    while (candidates) {
        unsigned int skip = Random(candidates);
        for (unsigned int i = 0; i < count; ++i) {
            if (!CanRunAtRandom(finder, node, i, g_BGSStoryManagerQuestFinder_VisitQuestNode_flag) || skip-- != 0)
                continue;
            result = (VisitControl)node->quests.items[i]->AcceptVisitor(finder);
            if (result == kStarted)
                result = OnStarted(finder, node, i, started);
            else if (result == kContinue)
                Reject(finder, node->GetChild(i));
            --candidates;
            break;
        }
        if (result != kContinue)
            break;
    }
    return result;
}

__forceinline bool CanRunInOrder(BGSStoryManagerQuestFinder* finder, BGSStoryManagerQuestNode* node, unsigned int i) {
    TESQuest* quest = node->quests.items[i];
    bool isFree = quest->lastVisitorID != finder->queryID && !(quest->formFlags & kFormDisabled);
    if (IsBusy(quest) || !isFree)
        return false;
    float lastRun = node->childrenLastRun.items[i];  // in days, 0: never
    if (node->flags.questFags & kDoAllBeforeRepeating && lastRun != 0.0f) {
        Log(finder, kLogHasRun, quest, node);
        return false;
    }
    if (DaysUntilReset(node, quest) > 0.0f && node->childrenLastRun.items[i] != 0.0f) {
        lastRun = node->childrenLastRun.items[i];
        float daysNeeded = DaysUntilReset(node, quest);
        if (Calendar_GetDaysPassedExact(Calendar_pInstance) - lastRun < daysNeeded) {
            daysNeeded = DaysUntilReset(node, quest);
            Log(finder, kLogWaitsForReset, quest, node, Calendar_GetDaysPassedExact(Calendar_pInstance) - lastRun, daysNeeded);
            return false;
        }
    }
    if (quest->data.flags & kQuestRunOnce && node->childrenLastRun.items[i] > 0.0f) {
        Log(finder, kLogHasRun, quest, node);
        return false;
    }
    return true;
}

__forceinline VisitControl VisitInOrder(BGSStoryManagerQuestFinder* finder, BGSStoryManagerQuestNode* node, unsigned int& started) {
    unsigned int count = node->quests.size;
    for (unsigned int i = 0; i < count; ++i) {
        if (!CanRunInOrder(finder, node, i))
            continue;
        VisitControl result = (VisitControl)node->quests.items[i]->AcceptVisitor(finder);
        if (result == kStarted)
            result = OnStarted(finder, node, i, started);
        else if (result == kTimedOut && node->flags.questFags & kNumQuestsToRun && started < node->numQuestsToStart)
            ((unsigned char*)&finder->unk58)[1] = true;  // the node still needs quests
        if (result != kContinue)
            return result;
    }
    return kContinue;
}

__forceinline VisitControl VisitChildren(BGSStoryManagerQuestFinder* finder, BGSStoryManagerQuestNode* node, bool canReset, unsigned int& started) {
    Struct_1403ba390 context;
    ConditionCheckParams_ctor_a6660(&context, g_pPlayer, g_pPlayer, nullptr);
    context.unk18 = finder->event;  // the event
    if (node->maxQuests && node->GetQuestsStarted() >= node->maxQuests) {
        Log(finder, kLogMaxQuestsRunning, node, node->parent);
        return kContinue;
    }
    if (canReset && !((TESCondition*)node->QConditions())->IsTrue((ConditionEvalContext*)&context)) {
        Log(finder, kLogConditionsFalse, node, node->parent);
        return kContinue;
    }
    Log(finder, kLogVisit, node, node->parent);
    VisitControl result = node->flags.nodeFlags & kRandom ? VisitAtRandom(finder, node, started) : VisitInOrder(finder, node, started);
    if (result != kContinue || !(node->flags.questFags & kDoAllBeforeRepeating) || !canReset)
        return result;
    if (!node->ResetRunStateForAllChildren(finder->queryID))
        return result;
    // All children have run and were reset: once more from the start.
    typedef VisitControl (*VisitQuestNode)(BGSStoryManagerQuestFinder*, BGSStoryManagerQuestNode*, bool);
    return ((VisitQuestNode)(*(const BGSStoryManagerTreeVisitor_vtbl**)finder)->VisitQuestNode)(finder, node, false);  // class: GUESS (confidence: medium) (read, not recorded)
}

}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417efb40[];
extern "C" long long DAT_1431e05a8;
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
struct BaseFunctor : IAllocatorFunctor {
    __forceinline BaseFunctor() {}
    __forceinline ~BaseFunctor() { vtbl = vtbl_1417e1408; }
};

struct ScrapFunctor : BaseFunctor {
    __forceinline ScrapFunctor(void* a) {
        vtbl = vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~ScrapFunctor() {}
};

struct HeapFunctor : BaseFunctor {
    __forceinline HeapFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~HeapFunctor() {}
};

struct EvalContext {
    char pad[0x18];
    void* unk18;
    char rest[0x18];  // ctor sub_1404a6660 writes to +0x38; sub_1404a6e70 reads to +0x38
};
static_assert(sizeof(EvalContext) == 0x38, "retail ConditionCheckParams size");
}
extern "C" void EmptyFunction_353b0();  // 1405353b0
extern "C" void EmptyFunction_353c0();  // 1405353c0

// sub_140535290  name: BGSStoryManagerQuestFinder::`scalar deleting destructor'  // src: LE_MAP (??_GBGSStoryManagerQuestFinder@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSStoryManagerQuestFinder)
// BGSStoryManagerTreeVisitor scalar-deleting-style teardown: member dtors, vtable reset, optional free(size 0xC0).
void* BGSStoryManagerQuestFinder::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140535290);
    BGSStoryManagerQuestFinder* self = this;  // src: GUESS (high) raw byte view of this, offsets used directly
    sub_140535020(&self->knownFailures.pad08);  // ElementArray::Clear on member at 0x98 (not in header)
    sub_140534f60(&self->numQuestsStarted.pad08);  // ElementArray::Clear on member at 0x68 (not in header)
    *(void**)self = BGSStoryManagerTreeVisitor_vftable;  // reset vtable to base class
    if (this->cursorAncestry.data) {  // cursorAncestry buffer pointer in use
        BSTArrayHeapAllocator_Deallocate((void**)&(*(clib::BSTArray<BGSStoryManagerTreeForm*>*)(&self->cursorAncestry.data)));  // BSTArrayBase::FreeBuffer
        this->cursorAncestry.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&self->cursorAncestry.size);
    }
    BSTArrayHeapAllocator_dtor(&(*(clib::BSTArray<BGSStoryManagerTreeForm*>*)(&self->cursorAncestry.data)));
    // bit 0 requests the trailing free of the 0xC0-byte object
    if (deleteFlags & 1)
        operator_delete_sized(self, 0xc0);
    return self;
}

// sub_140536570  name: BGSStoryManagerQuestFinder::VisitBranchNode  // src: LE_MAP (?VisitBranchNode@BGSStoryManagerQuestFinder@@UAE?AW4VisitControl@BGSStoryManagerTreeVisitor@@AAVBGSStoryManagerBranchNode@@@Z, matched by vtable slot 0x1 of BGSStoryManagerQuestFinder)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140536570: evaluates dialogue/info condition list and traverses linked child nodes (random or sequential)
unsigned int BGSStoryManagerQuestFinder::VisitBranchNode(BGSStoryManagerEventNode* aNode /* name src: FO4_PDB */) {
    SKD_FN(140536570);
    unsigned int res = 2;
    int idx = this->currentCursorDepth;
    if (idx >= 0) {
        this->currentCursorDepth = idx - 1;
        void* child = ((void**)this->cursorAncestry.data)[idx];
        res = ((unsigned int (*)(void*, char*))(*(const BGSStoryManagerTreeForm_vtbl**)child)->AcceptVisitor)(child, (char*)this);
        if (res != 2)
            goto done_check;
    }

    {
        // Build the condition eval params and test the node's conditions
        CondEvalParams params;
        PlayerCharacter* ref = g_pPlayer;
        ConditionCheckParams_ctor_a6660((Struct_1403ba390*)params.base, ref, ref, 0);
        params.extra = (long long)this->event;
        TESCondition* cond = (TESCondition*)(aNode->QConditions());
        bool ok = cond->IsTrue((ConditionEvalContext*)&params);
        int* eventPointer = (int*)this->event;
        long long parentNode = (long long)aNode->parent;
        if (!ok) {
            ((BGSStoryManager*)BGSStoryEventManager_pInstance)->AddLogEntry(4, eventPointer, aNode, parentNode, 0, 0.0f, 0.0f);
            aNode->lastVisitorID = this->queryID;
            return res;
        }
        ((BGSStoryManager*)BGSStoryEventManager_pInstance)->AddLogEntry(3, eventPointer, aNode, parentNode, 0, 0.0f, 0.0f);
    }

    {
        unsigned int count = aNode->children.size;
        if ((((unsigned char*)&aNode->flags)[0] & 1) != 0) {
            // Random mode: count visitable children, then pick one at random per round
            unsigned int validCount = count;
            if (count != 0) {
                char** ptr = (char**)aNode->children.data;
                unsigned int tag = this->queryID;
                u64 rem = count;
                do {
                    BGSStoryManagerBranchNode* item = (BGSStoryManagerBranchNode*)*ptr;  // src: GUESS (confidence: medium) (read off the code: item -> BGSStoryManagerBranchNode)
                    if (item->lastVisitorID == tag || ((item->formFlags >> 5) & 1) != 0)
                        --validCount;
                    ++ptr;
                    --rem;
                } while (rem != 0);
            }
            do {
                if (validCount == 0)
                    break;
                if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
                    InitGuard guard;
                    crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
                    if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                        guard.g = &ImageSpaceEffectTemporalAA_Render_guard;
                        MersenneTwister_ctor((char*)g_MersenneTwister);
                        crt_atexit(AtExit_SharedRandomGenerator);
                        guard.g = 0;
                        crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
                    }
                }
                unsigned int pick = BSRandom_UnsignedInt(g_MersenneTwister, validCount);
                unsigned int i = 0;
                if (count != 0) {
                    char** arr = (char**)aNode->children.data;
                    unsigned int tag = this->queryID;
                    do {
                        Struct_140536570_item* item = (Struct_140536570_item*)arr[i];
                        if (item->lastVisitorID != tag && ((item->formFlags >> 5) & 1) == 0) {
                            if (pick == 0) {
                                res = ((unsigned int (*)(char*, char*))(*(const BGSStoryManagerBranchNode_vtbl**)item)->AcceptVisitor)((char*)item, (char*)this);
                                --validCount;
                                break;
                            }
                            --pick;
                        }
                    } while (++i < count);
                }
            } while (res == 2);
        } else {
            // Sequential mode: visit children in order until one returns non-2
            unsigned int i = 0;
            do {
                if (i >= count)
                    break;
                Struct_140536570_item* item = (Struct_140536570_item*)((char**)aNode->children.data)[i];
                if (item->lastVisitorID != this->queryID &&
                    ((item->formFlags >> 5) & 1) == 0) {
                    res = ((unsigned int (*)(char*, char*))(*(const BGSStoryManagerBranchNode_vtbl**)item)->AcceptVisitor)((char*)item, (char*)this);
                }
                ++i;
            } while (res == 2);
        }
    }

done_check:
    if (res != 1)
        aNode->lastVisitorID = this->queryID;
    return res;
}

// sub_1405367f0  name: BGSStoryManagerQuestFinder::VisitQuestNode  // src: LE_MAP (?VisitQuestNode@BGSStoryManagerQuestFinder@@UAE?AW4VisitControl@BGSStoryManagerTreeVisitor@@AAVBGSStoryManagerQuestNode@@_N@Z, matched by vtable slot 0x2 of BGSStoryManagerQuestFinder)
// Looks for a quest of the node that can answer the current event, and starts it. A search that ran out of time goes on
// where it stopped. With canReset, the node's conditions are checked, and a node that wants each quest to run once before
// any is repeated begins anew when all have run.
unsigned BGSStoryManagerQuestFinder::VisitQuestNode(BGSStoryManagerQuestNode* aNode /* name src: FO4_PDB */, char abCanReset /* name src: FO4_PDB */) {
    SKD_FN(1405367f0);
    unsigned int started = QuestsStarted(this, aNode);
    VisitControl result = kContinue;
    this->lastQuestParent = aNode;
    if (this->currentCursorDepth >= 0)
        result = Resume(this, aNode, started);
    if (result == kContinue)
        result = VisitChildren(this, aNode, abCanReset != 0, started);
    if (result != kTimedOut)
        aNode->lastVisitorID = this->queryID;
    if (aNode->flags.questFags & kSharesEvent) {
        *(unsigned char*)&this->unk58 = true;  // an event that was shared
        return result == kStarted ? kContinue : result;
    }
    return result == kContinue && started ? kStarted : result;
}

// sub_1405371c0  name: BGSStoryManagerQuestFinder::VisitQuest  // src: LE_MAP (?VisitQuest@BGSStoryManagerQuestFinder@@UAE?AW4VisitControl@BGSStoryManagerTreeVisitor@@AAVTESQuest@@@Z, matched by vtable slot 0x3 of BGSStoryManagerQuestFinder)
// Reconstruct sub_1405371c0: quest/condition node evaluation and scrap/heap array push visitor step.
unsigned BGSStoryManagerQuestFinder::VisitQuest(TESQuest* questVisited /* src: GUESS (medium) */) {
    SKD_FN(1405371c0);
    BGSStoryManagerQuestFinder* const self = this;  // src: GUESS (high)
    unsigned result = 2;  // src: GUESS (medium)
    EvalContext ctx;  // src: GUESS (medium)
    PlayerCharacter* globalHolder = g_pPlayer;  // src: GUESS (low)
    ConditionCheckParams_ctor_a6660((Struct_1403ba390*)ctx.pad, globalHolder, globalHolder, nullptr);
    ctx.unk18 = self->event;

    if (self->currentCursorDepth < 0 && !((TESCondition*)&questVisited->storyManagerConditions)->IsTrue((ConditionEvalContext*)&ctx)) {
        ((BGSStoryManager*)BGSStoryEventManager_pInstance)->AddLogEntry(9, (int*)self->event, questVisited, (long long)self->lastQuestParent, 0, 0.0f, 0.0f);
    } else {
        char btimedout /* name src: FO4_PDB */ = 0;  // name was: flag (GUESS medium)
        if (questVisited->FillAliases((unsigned long long)self->event, (Struct_1403d3d10*)self->timer, (unsigned char*)&btimedout)) {
            Struct_1405371c0_scrap* scrap = (Struct_1405371c0_scrap*)self->foundQuestA;  // src: GUESS (medium)
            unsigned idx;  // src: GUESS (medium)
            {
                ScrapFunctor fn(((char*)scrap));
                idx = BSTArrayBase_AddUninitialized((unsigned*)&scrap->entryCount, &fn, scrap->capacity, 8);
            }
            ((long long*)(scrap->entries))[idx] = (long long)questVisited;
            Struct_1405371c0_node* node = (Struct_1405371c0_node*)*(long long*)&self->lastQuestParent;  // src: GUESS (medium)
            char bit = (~(unsigned char)(node->flags >> 17)) & 1;  // src: GUESS (low)
            ((BGSStoryManager*)BGSStoryEventManager_pInstance)->AddLogEntry(8, (int*)self->event, questVisited, (long long)node, bit, 0.0f, 0.0f);
            result = 0;
        } else if (!btimedout) {
            ((BGSStoryManager*)BGSStoryEventManager_pInstance)->AddLogEntry(10, (int*)self->event, questVisited, (long long)self->lastQuestParent, 0, 0.0f, 0.0f);
        } else {
            ((BGSStoryManager*)BGSStoryEventManager_pInstance)->AddLogEntry(11, (int*)self->event, questVisited, (long long)self->lastQuestParent, 0, 0.0f, 0.0f);
            clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&this->cursorAncestry;  // src: GUESS (medium)
            if (arr->data) {
                BSTArrayHeapAllocator_Deallocate((void**)arr);
                arr->size = 0;
            }
            self->currentCursorDepth = -1;
            if ((long long)questVisited == TESQuest_pCurrPartialQuest) {
                self->currentCursorDepth = 0;
                unsigned idx;  // src: GUESS (medium)
                {
                    HeapFunctor fn(((char*)arr));
                    idx = BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->capacity, 8);
                }
                if (idx != 0xFFFFFFFFu) {
                    ((long long*)(arr->data))[idx] = (long long)questVisited;
                }
            }
            for (BGSStoryManagerQuestNode* cur = self->lastQuestParent; cur; cur = (BGSStoryManagerQuestNode*)cur->parent) {  // src: GUESS (medium)
                if ((char)cur->formType == 0x72)
                    break;
                ++self->currentCursorDepth;
                unsigned idx;  // src: GUESS (medium)
                {
                    HeapFunctor fn(((char*)arr));
                    idx = BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->capacity, 8);
                }
                if (idx != 0xFFFFFFFFu) {
                    ((char**)(arr->data))[idx] = (char*)cur;
                }
            }
            result = 1;
        }
    }

    questVisited->lastVisitorID = self->queryID;
    return result;
}

// sub_140537440  name: BGSStoryManagerQuestFinder::Revert  // src: LE_MAP (?Revert@BGSStoryManagerQuestFinder@@UAEXXZ, matched by vtable slot 0x4 of BGSStoryManagerQuestFinder)
// Resets the container at this: clears header fields, releases the holder at +0x20, and clears two entry arrays (+0x88 stride 0x18, +0xB8 stride 0x10).
void BGSStoryManagerQuestFinder::Reset() {
    SKD_FN(140537440);
    this->currentCursorDepth = -1;
    this->eventID = 0;
    this->event = nullptr;
    this->foundQuestA = nullptr;
    this->unk58 = 0;
    this->timer = nullptr;
    this->lastQuestParent = nullptr;
    if (this->cursorAncestry.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->cursorAncestry);
        this->cursorAncestry.size = 0;
    }
    Struct_140537440_entry* entry = (Struct_140537440_entry*)this->numQuestsStarted.entries;  // src: GUESS (medium)
    int remaining;  // src: GUESS (medium)
    if (entry) {
        remaining = this->numQuestsStarted.capacity;
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    ((void (*)(void*, void*))EmptyFunction_353b0)(entry, ((Struct_140537440_entry_2*)entry)->unk08);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining);
            remaining = this->numQuestsStarted.capacity;
        }
    } else {
        this->numQuestsStarted.capacity = 0;
        remaining = 0;
    }
    this->numQuestsStarted.free = remaining;
    this->numQuestsStarted.good = remaining;
    Struct_140537440_entry2* entry2 = (Struct_140537440_entry2*)this->knownFailures.entries;  // src: GUESS (medium)
    int remaining2;  // src: GUESS (medium)
    if (entry2) {
        remaining2 = this->knownFailures.capacity;
        if (remaining2) {
            do {
                --remaining2;
                if (entry2->next) {
                    ((void (*)(void*, void*))EmptyFunction_353c0)(entry2, entry2);
                    entry2->next = 0;
                }
                ++entry2;
            } while (remaining2);
            remaining2 = this->knownFailures.capacity;
        }
    } else {
        this->knownFailures.capacity = 0;
        remaining2 = 0;
    }
    this->knownFailures.free = remaining2;
    this->knownFailures.good = remaining2;
    this->queryID = 0;
}
