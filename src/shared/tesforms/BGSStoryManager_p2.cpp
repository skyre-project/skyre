// BGSStoryManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSStoryManager.cpp.
#include "scatter_table_erase.h"
#include "types/BGSStoryEventManager.h"
#include "types/MemoryManager.h"
#include "types/BGSStoryManager.h"
#include "types/TESForm.h"
#include <windows.h>
#include <string.h>
#include "types/BGSStoryManagerNodeBase.h"
#include "types/BGSStoryManagerEventNode.h"
#include "skd_ints.h"
#include "polymorphic_object.h"
#include "types/Struct_140ff9de0.h"
#include "types/BGSStoryManagerTreeForm.h"
#include "types/BGSStoryManagerQuestFinder.h"
#include "types/Struct_1403ba390.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include <stddef.h>
#include <new>
#include "types/TESCondition.h"
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" char* sub_140532f30(char* a);
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char* BGSStoryEventManager_GetEventData(void* a, unsigned b);  // 1405331e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BGSStoryEventManager_BuildDisplayStringForEvent(void* self, char* dst, unsigned cap, void* ev);  // 140533630
extern "C" void* PathConcat(void* p, const char* a, const char* b, bool f, int c, int d);  // 140ff9ac0
extern "C" long long BSLog_WriteEntry(void* self, char* s, int flag);  // 140ffa1a0
extern "C" char DAT_1420b3b10;
extern "C" int DAT_1420b3b28;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1418e7590[];
extern "C" char DAT_1418e7600[];
extern "C" char DAT_1418e7618[];
extern "C" char DAT_1418e7640[];
extern "C" char DAT_1418e7690[];
extern "C" char DAT_1418e76e0[];
extern "C" char DAT_1418e7720[];
extern "C" char DAT_1418e7730[];
extern "C" char DAT_1418e7740[];
extern "C" char DAT_1418e7760[];
extern "C" char DAT_1418e7788[];
extern "C" char DAT_1418e77b0[];
extern "C" char DAT_1418e77e0[];
extern "C" char DAT_1418e77f8[];
extern "C" void BSTScatterTable_Insert_34db0(char* a, long long* b, long long* c, char* d);  // 140534db0
extern "C" long long BGSStoryManagerBranchNode_AddChild(void* p, BGSStoryManagerNodeBase* q, int r8, unsigned char r9);  // 140535660
extern "C" char DAT_1418e7558[];
extern "C" long long DAT_1421a3700;
extern "C" void SkyrimScript_Log_Close(void*);  // 140ff9de0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void TESFormEntryArray_Clear(void*);  // 1405350d0
extern "C" Struct_1403ba390* ConditionCheckParams_ctor_a6660(char* self, Actor* a, Actor* b, char* p);  // 1404a6660
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" PlayerCharacter* DAT_143230778;
namespace {

struct StoryLog {
    char pad[0x58];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline StoryLog() {
        ((long long (*)(long long a1, const char* a2, const char* a3, bool a4, int a5, unsigned a6))PathConcat)((long long)this, "StoryManager", "Logs/StoryManager", true, 4, 0x800);
    }
};

struct CondParam {
    char base[0x18];
    unsigned int* ev;
    char rest[0x18];  // ctor sub_1404a6660 writes to +0x38; sub_1404a6e70 reads to +0x38
};
static_assert(sizeof(CondParam) == 0x38, "retail ConditionCheckParams size");

}
// Chained hash-table lookup + unlink of key into free-list sentinel; decrements count at +0x28.
// Opaque_140534b50_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140534b50_value;
namespace {
// Struct_140534b50_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140534b50_cur {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long branchNode;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140534b50_cur) == 0x18, "Struct_140534b50_cur layout");
}
extern "C" long long BGSStoryManagerBranchNode_RemoveChild(void* ctx, void* p, int zero);  // 1405357a0
extern "C" __declspec(dllimport) int* _errno(void);
// sub_140534d30: iterate 0x18-byte entries at a1->+0x40 (count a1->+0x24), release non-null slots, store count to +0x28/+0x2c, clear +0x10.
namespace {
// Struct_140534d30_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140534d30_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140534d30_entry_2) == 0x10, "Struct_140534d30_entry_2 layout");
}
namespace {
// Struct_140534d30_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140534d30_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140534d30_entry) == 0x18, "Struct_140534d30_entry layout");
}
extern "C" void EmptyFunction_353d0(void*, void*);  // 1405353d0

// sub_1405346c0  name: BGSStoryManager::AddLogEntry  // src: LE_MAP (?AddLogEntry@BGSStoryManager@@QAEXW4LOG_ENTRY_TYPE@1@PBVBGSStoryEvent@@PAVBGSStoryManagerTreeForm@@PAVBGSStoryManagerNodeBase@@_NMM@Z, matched by unique string "Logs/StoryManager")
// sub_1405346c0: formats a story/quest event log line and writes it to the StoryManager log (lazy-created).
long long BGSStoryManager::AddLogEntry(int aeType /* name src: FO4_PDB */, int* apEvent /* name src: FO4_PDB */, TESForm* apForm /* name src: FO4_PDB */, long long apParentForm /* name src: FO4_PDB */, char abConsumedEvent /* name src: FO4_PDB */, float afTimePassed /* name src: FO4_PDB */, float afTimeUntilReset /* name src: FO4_PDB */) {
    SKD_FN(1405346c0);
    BGSStoryManager* const mgr = this;  // src: GUESS (high)
    try {
        long long ret;
        s64 kindL = aeType;  // src: GUESS (medium)
        char dashes[272];  // src: GUESS (medium)
        char cbuf[1024] /* name src: FO4_PDB */;
        char evText[1056];  // src: GUESS (medium)
        if (bEnableStoryManagerLogging_General) {
            if (apEvent) {
                ret = (long long)(unsigned int)iStoryManagerLoggingEvent_General;
                if (iStoryManagerLoggingEvent_General == -1 || iStoryManagerLoggingEvent_General == apEvent[1]) {
                    cbuf[0] = 0;
                    unsigned long long dashCount = 0;  // src: GUESS (medium)
                    BGSStoryManagerNodeBase* cur = (BGSStoryManagerNodeBase*)apParentForm;  // src: GUESS (medium)
                    if (apParentForm) {
                        do {
                            dashCount = (unsigned int)(dashCount + 1);
                            cur = cur->parent;
                        } while (cur);
                        if ((unsigned int)dashCount)
                            memset(dashes, 0x2D, (unsigned int)dashCount);
                    }
                    dashes[dashCount] = 0;
                    switch (kindL) {
                    case 0LL: {
                        unsigned int eventId = apEvent[1];  // src: GUESS (medium)
                        BGSStoryEventManager* evMgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium) [retyped evMgr -> BGSStoryEventManager: GUESS (confidence: medium), read off the code]
                        char* idStr = BGSStoryEventManager_GetEventData(evMgr, eventId);  // src: GUESS (medium)
                        BGSStoryEventManager* evMgr2 = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
                        BGSStoryEventManager_BuildDisplayStringForEvent(evMgr2, evText, 0x400u, apEvent);
                        int evType = *apEvent;  // src: GUESS (medium)
                        char* text = sub_140532f30(idStr);  // src: GUESS (medium)
                        crt_sprintf_s_18990(cbuf, 0x400u, str_StartedProcessingEventXSS, evType, text, evText);
                        break;
                    }
                    case 1LL: {
                        void* evMgr = BGSStoryEventManager_func();  // src: GUESS (medium)
                        BGSStoryEventManager_BuildDisplayStringForEvent(evMgr, evText, 0x400u, apEvent);
                        crt_sprintf_s_18990(cbuf, 0x400u, "Timed out processing event\r\n");
                        break;
                    }
                    case 2LL: {
                        void* evMgr = BGSStoryEventManager_func();  // src: GUESS (medium)
                        BGSStoryEventManager_BuildDisplayStringForEvent(evMgr, evText, 0x400u, apEvent);
                        crt_sprintf_s_18990(cbuf, 0x400u, "Finished process event.\r\n");
                        break;
                    }
                    case 3LL: {
                        long long editorId = (long long)apForm->GetFormEditorID();  // src: GUESS (medium)
                        crt_sprintf_s_18990(cbuf, 0x400u, str_SNodeSPassed, dashes, editorId);
                        break;
                    }
                    case 4LL: {
                        long long editorId = (long long)apForm->GetFormEditorID();  // src: GUESS (medium)
                        crt_sprintf_s_18990(cbuf, 0x400u, str_SNodeSFailedConditions, dashes, editorId);
                        break;
                    }
                    case 5LL: {
                        long long editorId = (long long)apForm->GetFormEditorID();  // src: GUESS (medium)
                        crt_sprintf_s_18990(cbuf, 0x400u, str_SNodeSHasReachedItsMaximumNumberOfRunning, dashes, editorId);
                        break;
                    }
                    case 6LL: {
                        const char* chainName = (const char*)(long long)((BGSStoryManagerNodeBase*)apParentForm)->GetFormEditorID();  // src: GUESS (low)
                        const char* editorId = apForm->GetFormEditorID();  // src: GUESS (medium)
                        crt_sprintf_s_18990(cbuf, 0x400u, str_SQuestSUnderNodeSWaitingForResetFFHours, dashes, editorId, chainName,
                                            (double)(afTimePassed * 24.0f), (double)(afTimeUntilReset * 24.0f));
                        break;
                    }
                    case 7LL: {
                        long long chainName = (long long)((BGSStoryManagerNodeBase*)apParentForm)->GetFormEditorID();  // src: GUESS (low)
                        long long editorId = (long long)apForm->GetFormEditorID();  // src: GUESS (medium)
                        crt_sprintf_s_18990(cbuf, 0x400u, str_SQuestSUnderNodeSHasAlreadyBeenRunAndCannot, dashes, editorId, chainName);
                        break;
                    }
                    case 8LL: {
                        const char* suffix = str_SharedEvent;  // src: GUESS (low)
                        if (abConsumedEvent)
                            suffix = str_AteEvent;
                        long long editorId = (long long)apForm->GetFormEditorID();  // src: GUESS (medium)
                        crt_sprintf_s_18990(cbuf, 0x400u, str_SQuestSPassedS, dashes, editorId, suffix);
                        break;
                    }
                    case 9LL: {
                        long long editorId = (long long)apForm->GetFormEditorID();  // src: GUESS (medium)
                        crt_sprintf_s_18990(cbuf, 0x400u, str_SQuestSFailedConditions, dashes, editorId);
                        break;
                    }
                    case 0xALL: {
                        long long editorId = (long long)apForm->GetFormEditorID();  // src: GUESS (medium)
                        crt_sprintf_s_18990(cbuf, 0x400u, str_SQuestSFailedToFillAliases, dashes, editorId);
                        break;
                    }
                    case 0xBLL: {
                        long long editorId = (long long)apForm->GetFormEditorID();  // src: GUESS (medium)
                        crt_sprintf_s_18990(cbuf, 0x400u, str_SQuestSTimedOutFillingAliases, dashes, editorId);
                        break;
                    }
                    default:
                        break;
                    }
                    ret = 0xFFFFFFFFFFFFFFFFuLL;
                    do
                        ++ret;
                    while (cbuf[ret]);
                    if (ret) {
                        long long logger = (long long)mgr->log;  // src: GUESS (medium)
                        if (!logger) {
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            logger = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);
                            if (logger) {
                                logger = (long long)PathConcat((void*)logger, str_StoryManager, str_LogsStoryManager, true, 4, 0x800);
                            }
                            *(long long*)&mgr->log = logger;
                        }
                        return BSLog_WriteEntry((void*)logger, cbuf, 0);
                    }
                }
            }
        }
        return ret;  // src: GUESS (low)
    } catch (...) { throw; }
}

// sub_140534ae0  name: BGSStoryManager::AddEventNode  // src: FO4_PDB (?AddEventNode@BGSStoryManager@@QEAAXPEBVBGSRegisteredStoryEvent@@PEAVBGSStoryManagerEventNode@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 6.3)
// sub_140534ae0: store arg to obj+0x60, call sub_140534db0 on obj+0x20, tail-call sub_140535660 with flag bit 3.
long long BGSStoryManager::AddEventNode(long long registeredEvent /* src: GUESS (medium) */, BGSStoryManagerEventNode* eventNode /* src: GUESS (medium) */) {
    SKD_FN(140534ae0);
    long long eventArg = registeredEvent;  // copy so its address can be passed out
    BGSStoryManagerEventNode* nodeHandle = eventNode;  // src: GUESS (medium)
    char flag;  // src: GUESS (low)
    eventNode->event = (BGSRegisteredStoryEvent*)registeredEvent;  // store event at node+0x60
    BSTScatterTable_Insert_34db0((char*)&this->eventBranchMap.pad08, &eventArg, (long long*)&nodeHandle, &flag);  // src: GUESS (low)
    unsigned int formFlags = eventNode->formFlags;
    return BGSStoryManagerBranchNode_AddChild((void*)this->root, eventNode, -1, (formFlags >> 3) & 1);
}

// sub_1405340e0  name: BGSStoryManager::~BGSStoryManager  // src: COMMUNITY (CrashLogger; the code agrees: writes BGSStoryManager vtable, frees members, clears singleton)
// sub_1405340e0: destructor-like teardown; resets vtable, releases +0x58 and +0x48 members, runs sub_1405350d0 on +0x20.
void BGSStoryManager::dtor() {
    SKD_FN(1405340e0);
    // Read the owned block first; the vtable is overwritten below.
    Struct_140ff9de0* ownedBlock = (Struct_140ff9de0*)((void**)this)[0xB];  // src: GUESS (medium) (+0x58 member, freed with size 0x58)
    *(char**)this = BGSStoryManager_vftable;
    if (ownedBlock) {
        SkyrimScript_Log_Close(ownedBlock);
        operator_delete_sized(ownedBlock, 0x58);
    }
    // Sub-object is released through its own vtable slot 0 (deleting dtor flag 1).
    void** subObj = (void**)((void**)this)[9];  // src: GUESS (medium) (+0x48 member, released via vtable slot 0)
    if (subObj)
        ((PolymorphicObject*)subObj)->DeletingDtor(1);
    TESFormEntryArray_Clear((void**)this + 4);
    BGSStoryEventManager_pInstance = 0;
}

namespace process_event {

const unsigned int kTextSize = 1024;

struct Finder {  // BGSStoryManagerQuestFinder; src: FO4_PDB (the names)
    void* vtbl;
    long long timer;
    unsigned char _pad_10[0x28];
    unsigned int queryID;
    unsigned int unk3C;
    unsigned int eventID;
    unsigned int unk44;
    unsigned int* event;
    long long foundQuests;
    bool isEventShared;
    bool isStillLooking;
};
static_assert(offsetof(Finder, queryID) == 0x38 && offsetof(Finder, isStillLooking) == 0x59, "retail layout");

// The log is off, unless it is for one kind of event or for all of them.
__forceinline bool IsLogged(const unsigned int* event) {
    const int kAll = -1;
    return bEnableStoryManagerLogging_General && (iStoryManagerLoggingEvent_General == kAll || iStoryManagerLoggingEvent_General == (int)event[1]);
}

__forceinline char* EventData(const unsigned int* event) {
    void* const events = BGSStoryEventManager_func();
    return BGSStoryEventManager_GetEventData(events, event[1]);
}

__forceinline void* NodeForEvent(BGSStoryManager* manager, const unsigned int* event) {
    typedef scatter::Entry<char*, void*> Entry;
    char* const data = EventData(event);
    unsigned int hash = 0;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)data);
    const auto place = scatter::Find<Entry>((const clib::BSTScatterTableBody*)&manager->eventBranchMap.pad08, hash,
                                            [data](const Entry& entry) { return entry.key == data; });
    return place.entry ? place.entry->value : nullptr;
}

__forceinline void Write(BGSStoryManager* manager, char* text) {
    if (!text[0])
        return;
    if (!manager->log)
        manager->log = new StoryLog();
    BSLog_WriteEntry(manager->log, text, 0);
}

__forceinline void Describe(unsigned int* event, char* text) { BGSStoryEventManager_BuildDisplayStringForEvent(BGSStoryEventManager_func(), text, kTextSize, event); }

__forceinline void LogStart(BGSStoryManager* manager, unsigned int* event) {
    char text[kTextSize], details[kTextSize];
    char* const data = EventData(event);
    Describe(event, details);
    crt_sprintf_s_18990(text, kTextSize, "Started processing event %08X: %s - %s\r\n", event[0], sub_140532f30(data), details);
    Write(manager, text);
}

__forceinline void LogEnd(BGSStoryManager* manager, unsigned int* event, const char* line) {
    char text[kTextSize], details[kTextSize];
    Describe(event, details);  // not used
    crt_sprintf_s_18990(text, kTextSize, line);
    Write(manager, text);
}

}  // namespace process_event

// sub_140534150  name: BGSStoryManager::GetQuestsForEvent  // src: LE_MAP (?GetQuestsForEvent@BGSStoryManager@@QAEXPBVBGSStoryEvent@@PAVPeriodicUpdateTimer@@AA_N22AAV?$BSScrapArray@PAVTESQuest@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Something has happened that a quest may begin with (somebody died, the player came to a place): looks through the tree of quests for this kind of event, and
// notes in the log what comes of it. The search can run out of time; then it goes on from there when it is called again for the same event.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSStoryManager::GetQuestsForEvent(unsigned int* event /* src: GUESS (high) */, long long eventTimer /* src: GUESS (medium) */ /* a timer */, void* handled__p,
                                        void* outState0__p, void* outState1__p, long long foundQuestList /* src: GUESS (medium) */ /* the quests found */) {
    SKD_FN(140534150);
    using namespace process_event;
    bool& isOutOfTime = *(bool*)handled__p;
    isOutOfTime = false;
    CondParam conditions;
    ConditionCheckParams_ctor_a6660(conditions.base, g_pPlayer, g_pPlayer, nullptr);
    conditions.ev = event;
    if (!event) return;
    BGSStoryManagerTreeForm* const root = *(BGSStoryManagerTreeForm**)&this->root;
    if (!((TESCondition*)root->QConditions())->IsTrue((ConditionEvalContext*)&conditions)) return;
    void* const node = NodeForEvent(this, event);
    if (!node) return;

    Finder*& finder = (Finder*&)this->visitor;
    if (finder->event && finder->eventID == event[0]) {
        finder->event = event;
    } else {
        this->visitor->Revert();
        finder->event = event;
        finder->eventID = event[0];
        finder->queryID = this->nextQueryID++;
        if (IsLogged(event)) LogStart(this, event);
    }
    finder->isEventShared = false;
    finder->isStillLooking = false;
    finder->foundQuests = foundQuestList;
    finder->timer = eventTimer;
    const unsigned int kOutOfTime = 1;
    if (((unsigned int (*)(void*, Finder*))(*(const BGSStoryManagerTreeForm_vtbl**)node)->AcceptVisitor)(node, finder) == kOutOfTime) {
        isOutOfTime = true;
        if (IsLogged(event)) LogEnd(this, event, "Timed out processing event\r\n");
    } else {
        finder->event = nullptr;
        if (IsLogged(event)) LogEnd(this, event, "Finished process event.\r\n");
    }
    *(bool*)outState0__p = finder->isEventShared;
    *(bool*)outState1__p = finder->isStillLooking;
    finder->foundQuests = 0;
}

// sub_140534690  name: BGSStoryManager::Revert  // src: FO4_PDB (BGSStoryManager::Revert, exact hash of the masked bytes, unique on both sides)
// sub_140534690: call vtable slot +0x20 on this->+0x48, then increment dword at this->+0x50 and return the call result.
long long BGSStoryManager::Revert() {
    SKD_FN(140534690);
    BGSStoryManagerQuestFinder* child = this->visitor;  // src: GUESS (medium)
    s64 result = ((long long (*)(void*))(*(BGSStoryManagerQuestFinder_vtbl**)child)->Revert)(child);  // src: GUESS (medium)
    ++*(int*)&this->nextQueryID;  // per-call counter at +0x50
    return result;
}

// sub_140534b50  name: BGSStoryManager::RemoveEventNode  // src: FO4_PDB (?RemoveEventNode@BGSStoryManager@@QEAAXPEBVBGSRegisteredStoryEvent@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 3.2)
// Chained hash-table lookup + unlink of key into free-list sentinel; decrements count at +0x28.
long long BGSStoryManager::RemoveEventNode(unsigned long long key) {
    SKD_FN(140534b50);
    BGSStoryManager* self = (BGSStoryManager*)this;
    BGSStoryManager* base = self;  // src: GUESS (medium) container object, fields at +0x10..+0x40
    unsigned hash;  // src: GUESS (medium) hash of key from sub_140ce25f0
    unsigned hash2;  // src: GUESS (medium) second hash of key for the unlink pass
    long long ret;  // src: GUESS (medium) return value, starts as bucket offset
    ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, key);
    unsigned long long* buckets = (unsigned long long*)base->eventBranchMap.entries;  // src: GUESS (medium) bucket array, 3 qwords per node
    if (buckets) {
        unsigned long long bucketIdx = (unsigned long long)hash & (unsigned)((*(int*)&base->eventBranchMap.capacity) - 1);  // src: GUESS (medium) power-of-two mask index
        ret = 3 * bucketIdx;
        Struct_140534b50_cur* cur = (Struct_140534b50_cur*)(buckets + 3 * bucketIdx);  // src: GUESS (medium) current chain node
        if (cur->next) {
            while (cur->key != key) {
                cur = (Struct_140534b50_cur*)cur->next;
                if ((unsigned long long*)cur == (unsigned long long*)base->eventBranchMap.sentinel)
                    return ret;  // src: GUESS (low)
            }
            Opaque_140534b50_value* value = (Opaque_140534b50_value*)cur->branchNode;  // src: GUESS (medium) payload of matched node
            if (value) {
                ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash2, key);
                buckets = (unsigned long long*)base->eventBranchMap.entries;
                if (buckets) {
                    Struct_140534b50_cur* cur2 = (Struct_140534b50_cur*)(buckets + 3 * ((unsigned long long)hash2 & (unsigned)((*(int*)&base->eventBranchMap.capacity) - 1)));  // src: GUESS (medium) node in second pass
                    if (cur2->next) {
                        Struct_140534b50_cur* prevNode = 0;  // src: GUESS (medium) predecessor of cur2 in chain
                        while (cur2->key != key) {
                            prevNode = cur2;
                            cur2 = (Struct_140534b50_cur*)cur2->next;
                            if ((unsigned long long*)cur2 == (unsigned long long*)base->eventBranchMap.sentinel)
                                return BGSStoryManagerBranchNode_RemoveChild((*(void**)&base->root), value, 0);
                        }
                        Struct_140534b50_cur* nextNode = (Struct_140534b50_cur*)cur2->next;  // src: GUESS (medium) successor of unlinked node
                        if ((unsigned long long*)nextNode == (unsigned long long*)base->eventBranchMap.sentinel) {
                            if (prevNode)
                                prevNode->next = (unsigned long long)nextNode;
                            cur2->next = 0;
                        } else {
                            cur2->next = 0;
                            if (nextNode) {
                                cur2->key = nextNode->key;
                                cur2->branchNode = nextNode->branchNode;
                                cur2->next = nextNode->next;
                            } else {
                                cur2->key = 0;
                                cur2->branchNode = 0;
                                cur2->next = 0;
                                *_errno() = 0x16;
                                ((void (*)())_invalid_parameter_noinfo)();
                            }
                            nextNode->next = 0;
                        }
                        ++(*(int*)&base->eventBranchMap.free);  // bump element count at +0x28 (code increments)
                    }
                }
                return BGSStoryManagerBranchNode_RemoveChild((*(void**)&base->root), value, 0);
            }
        }
    }
    return ret;  // src: GUESS (low)
}

namespace {

// Destroys the used slots of the event-branch table, marks every slot free and sets both free counters.
void ClearScatterTable_140534d30(clib::BSTScatterTable& table) {
    if (table.entries) {
        Struct_140534d30_entry* entry = (Struct_140534d30_entry*)table.entries;  // src: GUESS (medium)
        unsigned remaining = table.capacity;  // src: GUESS (medium)
        while (remaining != 0) {
            --remaining;
            if (entry->unk10) {
                EmptyFunction_353d0(entry, ((Struct_140534d30_entry_2*)entry)->unk08);
                entry->unk10 = 0;
            }
            ++entry;
        }
    } else {
        table.capacity = 0;
    }
    table.free = table.capacity;
    table.good = table.capacity;
}

}  // namespace

// sub_140534d30  name: BGSStoryManager::ClearData  // src: FO4_PDB (order: between 1405346c0 and 140535200; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 119, here 121)
// sub_140534d30: iterate 0x18-byte entries at a1->+0x40 (count a1->+0x24), release non-null slots, store count to +0x28/+0x2c, clear +0x10.
// body: MUDCRAB (unmapped/support/Obj534d30_534d30.cpp)
void BGSStoryManager::ClearData() {
    SKD_FN(140534d30);
    ClearScatterTable_140534d30(eventBranchMap);
    root = 0;
}
