// TESQuest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESQuest.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with TESQuest.cpp.
#include "ref_release.h"
#include "scatter_table_erase.h"
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include "types/BGSDynamicPersistenceManager.h"
#include "types/TESForm.h"
#include "types/QueuedPromoteReferencesTask.h"
#include "types/BGSLocation.h"
#include "types/QueuedPromoteQuestTask.h"
#include "types/TESQuest.h"
#include <intrin.h>
#include "types/BGSSaveLoadGame.h"
#include "types/TESBoundObject.h"
#include "types/Struct_1403d90a0.h"

namespace {
// Struct_1403d90a0_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403d90a0_this_el {
    unsigned char unk00[0x30];  // 00
};
}

struct IAllocatorFunctor;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void* BGSDynamicPersistenceManager_RefPromoteAutoLock_ctor(void* guard);  // 1402057e0
extern "C" unsigned long BGSDynamicPersistenceManager_RefPromoteAutoLock_dtor(void* guard);  // 140205810
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510
extern "C" char* BSTScatterTable_Init(char* table, unsigned int requested);  // 1403ddd80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void* sub_140166cf0(void* self);
extern "C" long long ExtraDataList_GetLinkedRef(char* self, long long param_2);  // 140167450
extern "C" void* ExtraDataList_GetLocation(void* self);  // 14016a1f0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" char BSScatterTable_Insert_059c0(char* set, unsigned* key, unsigned char* val, void* scratch);  // 1402059c0
extern "C" unsigned BSTArray_Elem12_Append(QueuedPromoteReferencesTask* self, char* a2);  // 1402041d0
extern "C" unsigned sub_1403def40(QueuedPromoteQuestTask* self, int value, BGSLocation* key);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char TESDataHandler_IsFormIDCreated(char* a, unsigned b);  // 1401c3680
extern "C" void ExtraDataList_SetLinkedRef(void* self, long long value, long long key);  // 1401675c0
extern "C" char* TESObjectREFR_GetContainer(void* self);  // 1402e8660
extern "C" long long TESObjectREFR_AddReferenceItem(char* self, unsigned* a2, int a3, unsigned char a4, char a5);  // 1402e7b60
extern "C" void TESObjectREFR_MarkAsPickedUp(char* self);  // 1402f38a0
extern "C" void HUDMenu_ShowPlayerItemMessage(TESBoundObject* item, unsigned n, bool added, bool notify, const char* name);  // 140935d60
extern "C" void BSScrapArray_Clear_05d10(char* self);  // 140205d10
extern "C" __int64 QueuedPromoteReferencesTask_QueueMe(QueuedPromoteReferencesTask* self);  // 140204250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile long DAT_14331f568;
extern "C" unsigned DAT_14219e55c;
extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;
extern "C" char* DAT_14219ded8;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" char* DAT_1431df300;
extern "C" char vtbl_1417eeea8[];
extern "C" char vtbl_1417fe698[];
extern "C" char vtbl_141860b48[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium) previous TLS alloc tag
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct GlobalLock {
    unsigned char pad[4];  // src: GUESS (low) lock guard storage
    __forceinline GlobalLock() { BGSDynamicPersistenceManager_RefPromoteAutoLock_ctor(pad); }
    __forceinline ~GlobalLock() { BGSDynamicPersistenceManager_RefPromoteAutoLock_dtor(pad); }
};

struct ReadLock {
    char* p;  // src: GUESS (medium) lock pointer kept for unlock
    __forceinline ReadLock(char* l) : p(l) { BSReadWriteLock_LockForRead((unsigned*)l); }
    __forceinline ~ReadLock() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};

// local hash set: 0x30 bytes { 8 bytes, table at +8 { +4 cap, +0x10 sentinel, +0x20 slots } }
}
namespace {
// Struct_1403d90a0_branchedDialogue_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d90a0_branchedDialogue_el {
    unsigned char topicMap[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1403d90a0_branchedDialogue_el) == 0x30, "Struct_1403d90a0_branchedDialogue_el layout");
}
namespace {
// Struct_1403d90a0_topics_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d90a0_topics_el {
    unsigned char topics[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1403d90a0_topics_el) == 0x18, "Struct_1403d90a0_topics_el layout");
}
// Opaque_1403d90a0_handler: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d90a0_handler;
namespace {
// Struct_1403d90a0_kindTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d90a0_kindTable {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d90a0_kindTable) == 0x28, "Struct_1403d90a0_kindTable layout");
}
struct Ent {
    void* k;
    void* v;
    void* used;
};
extern "C" char BSTHashMap_Find_df8c0(void* map, void* key, void** out);  // 1403df8c0
extern "C" void BSTArray_TESTopic_BSTArrayHeapAllocator_ForEach(void* handler, Struct_1403d90a0* msg);  // 1403dbb90

namespace promote_references {

const unsigned int kTemporary = 1 << 14;  // a form flag; src: COMMONLIB

typedef scatter::Entry<unsigned int, unsigned int> Alias;  // its number, and the handle of what it stands for

__forceinline bool IsLoadingGame() {
    const unsigned int kLoading = 1 << 1;  // BGSSaveLoadGame::globalFlags; src: GUESS (medium)
    return (pSaveLoadGame->globalFlags & kLoading) != 0;
}

struct ReferencePointer {
    TESObjectREFR* p;
    __forceinline explicit ReferencePointer(unsigned int& handle) : p(nullptr) { BSPointerHandleManagerInterface_GetSmartPointer(&handle, (char**)&p); }
    __forceinline ~ReferencePointer() {
        if (p)
            refs::Release(static_cast<BSHandleRefObject*>(p));
    }
};

// Several aliases can stand for the same: a set of form IDs.
struct SeenForms {
    typedef scatter::Entry<unsigned int, unsigned int> Entry;
    clib::BSTScatterTable table;
    __forceinline explicit SeenForms(unsigned int count) { BSTScatterTable_Init((char*)&table, count); }
    __forceinline ~SeenForms() { BSScrapArray_Clear_05d10((char*)Body()); }
    __forceinline clib::BSTScatterTableBody* Body() { return (clib::BSTScatterTableBody*)&table.pad08; }
    __forceinline bool Has(unsigned int id) {
        unsigned int hash;
        BSCRC32_CRC_4Bytes(&hash, id);
        return scatter::Find<Entry>(Body(), hash, [id](const Entry& entry) { return entry.key == id; }).entry != nullptr;
    }
    __forceinline void Add(unsigned int id) {
        unsigned char isIn = 1;
        unsigned char unk;
        BSScatterTable_Insert_059c0((char*)Body(), &id, &isIn, &unk);
    }
};

// What a location knows of its special references that are not loaded; id 0: this one is not among them
__forceinline clib::UnloadedRefData FindInLocation(TESObjectREFR* reference) {
    const unsigned int kNoCell = 0x7FFF7FFF;
    const unsigned int id = reference->formID;
    const BGSLocation* const location = (const BGSLocation*)ExtraDataList_GetLocation(&reference->extraList);
    const clib::SpecialRefData* const specials = (const clib::SpecialRefData*)location->specialRefs.data;
    for (unsigned int i = 0; i < location->specialRefs.size; ++i)
        if (specials[i].refData.refID == id)
            return specials[i].refData;
    return {0, 0, kNoCell};
}

// It is loaded only for the moment: the task has to load it for good, from where it stands.
__forceinline void PromoteTemporary(TESQuest* quest, TESObjectREFR* reference, unsigned int aliasID, SeenForms& seen) {
    if (sub_140166cf0(&reference->extraList)) {
        clib::UnloadedRefData unloaded = FindInLocation(reference);
        if (unloaded.refID && !seen.Has(unloaded.refID)) {
            seen.Add(unloaded.refID);
            BSTArray_Elem12_Append((QueuedPromoteReferencesTask*)quest->promoteTask, (char*)&unloaded);
        }
        return;
    }
    if (ExtraDataList_GetLinkedRef((char*)&reference->extraList, 0))  // is linked to another one
        return;
    BGSLocation* const location = (BGSLocation*)ExtraDataList_GetLocation(&reference->extraList);
    if (!location) {
        quest->GetRefAlias(aliasID);  // for a message that this version does not have
        return;
    }
    if (!seen.Has(reference->formID)) {
        seen.Add(reference->formID);
        sub_1403def40(quest->promoteTask, reference->formID, location);
    }
}

// An object that the quest has created for somebody (or for a chest), to whom it is linked: they get it now.
__forceinline void PutIntoContainer(TESObjectREFR* object) {
    char* const extra = (char*)&object->extraList;
    if (!ExtraDataList_GetLinkedRef(extra, 0))
        return;
    char* const owner = (char*)ExtraDataList_GetLinkedRef(extra, 0);
    ExtraDataList_SetLinkedRef(extra, 0, 0);
    if (!TESObjectREFR_GetContainer(owner))
        return;
    TESObjectREFR_AddReferenceItem(owner, (unsigned*)object, 1, true, false);
    TESObjectREFR_MarkAsPickedUp((char*)object);
    if (owner == TESObjectREFR_pPlayerRefr)
        HUDMenu_ShowPlayerItemMessage(object->data.objectReference, 1, true, true, nullptr);
}

__forceinline void Add(clib::BSTArray<uint32_t>& array, unsigned int item) {
    struct {
        const void* vtbl;
        void* array;
    } adding = {vtbl_1417e16e8, &array};
    const unsigned int index = BSTArrayBase_AddUninitialized((unsigned*)&array.size, (IAllocatorFunctor*)&adding, array.capacity, sizeof(uint32_t));
    if (index != 0xFFFFFFFF)
        ((uint32_t*)array.data)[index] = item;
}

template <class T>
__forceinline void Construct(clib::BSTArray<T>& array) {
    BSTArrayHeapAllocator_ctor((char*)&array);
    BSTArrayBase_ctor((char*)&array.size);
}

__forceinline QueuedPromoteQuestTask* NewTask(TESQuest* quest) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    QueuedPromoteQuestTask* const task = (QueuedPromoteQuestTask*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer,
                                                                                                            sizeof(QueuedPromoteQuestTask), 0, 0);
    if (!task)
        return nullptr;
    unsigned long long& unk10 = (unsigned long long&)task->priority;
    *(void**)task = vtbl_1417eeea8;  // BSTask
    task->refCount = 0;
    task->taskState = 0;
    unk10 = 0;
    _InterlockedIncrement(&g_QueuedReference_AttachDistant3D_data);
    unk10 = (unk10 & ~0xFF0000ull) | 2 << 16;
    *(void**)task = vtbl_1417fe698;  // QueuedPromoteReferencesTask
    Construct(task->refDataArray);
    Construct(task->promotedRefsArray);
    *(void**)&task->owner = quest;
    *(void**)task = vtbl_141860b48;  // QueuedPromoteQuestTask
    task->quest = quest;
    Construct(task->locationReferencesArray);
    return task;
}

__forceinline void SetTask(QueuedPromoteQuestTask*& pointer, QueuedPromoteQuestTask* task) {
    QueuedPromoteQuestTask* const old = pointer;
    if (old == task)
        return;
    if (task)
        _InterlockedIncrement((volatile long*)&task->refCount);
    pointer = task;
    if (old && _InterlockedExchangeAdd((volatile long*)&old->refCount, -1) == 1)
        ((PolymorphicObject*)old)->DeletingDtor(1);
}

}  // namespace promote_references
namespace {
struct ListItem {
    char pad[0x1C];
    uint16_t key;
};

struct ListNode {
    ListItem* item;
    ListNode* next;
};
}
namespace {
// Struct_1401c85c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c85c0_a1 {
    unsigned char _pad_0[0xDC];
    unsigned char questFlags;  // DC  src: GUESS (medium)
    unsigned char _pad_DD[0x16B];
    unsigned long long promoteTask;  // 248  src: GUESS (low) (field of TESQuest)
};
static_assert(sizeof(Struct_1401c85c0_a1) == 0x250, "Struct_1401c85c0_a1 layout");
}
namespace {
__forceinline bool test_bit7(const char* p) {
    return ((unsigned char)(*(const uint8_t*)(p + 0xDC) >> 7) & 1) != 0;
}
}
namespace {
struct ListNode_1403d1b00 {
    uint16_t* item;
    ListNode_1403d1b00* next;
};
}

// sub_1403d34a0  name: TESQuest::StartUp  // src: LE_MAP (?StartUp@TESQuest@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// The quest begins: whatever its aliases stand for must stay in memory from now on. Those that are loaded are kept at once, the others are loaded by a task.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned TESQuest::StartUp() {
    SKD_FN(1403d34a0);
    using namespace promote_references;
    const TagScope tag(0x5A);
    enum : unsigned int { kFlagsChanged = 1 << 1,
                          kAlreadyRunChanged = 1 << 26 };  // what a save game has to hold
    this->alreadyRun = true;
    this->AddChange(kAlreadyRunChanged);
    SetTask(this->promoteTask, NewTask(this));
    {
        const GlobalLock lock;
        const ReadLock aliasLock((char*)&this->aliasAccessLock);
        SeenForms seen(this->refAliasMap.capacity - this->refAliasMap.free);
        const Alias* const aliases = (const Alias*)this->refAliasMap.entries;
        for (unsigned int i = 0; aliases && i < this->refAliasMap.capacity; ++i) {
            if (!aliases[i].next) continue;
            unsigned int handle = aliases[i].value;
            const ReferencePointer reference(handle);
            if (!reference.p) continue;
            if (reference.p->formFlags & kTemporary) {
                PromoteTemporary(this, reference.p, aliases[i].key, seen);
                continue;
            }
            const unsigned int id = reference.p->formID;
            if (IsLoadingGame()) {
                seen.Add(id);
            } else if (!seen.Has(id)) {
                seen.Add(id);
                BGSDynamicPersistenceManager_pInstance->PromoteReference(reference.p, this);
                Add(this->promotedRefs, handle);
            }
            if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, id)) PutIntoContainer(reference.p);
        }
    }
    if (!IsLoadingGame()) QueuedPromoteReferencesTask_QueueMe((QueuedPromoteReferencesTask*)this->promoteTask);
    const unsigned short kRunning = 1 << 0;  // src: COMMONLIB (QuestFlag kEnabled)
    this->data.flags |= kRunning;
    this->AddChange(kFlagsChanged);
    return tag.old;
}

// sub_1403d90a0  name: TESQuest::GetAllMatchingInfos  // src: FO4_PDB (?GetAllMatchingInfos@TESQuest@@QEAA_NAEAVGetAllMatchingInfosFunctor@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 8.6)
// sub_1403d90a0 -- dispatch a message `m` to the handler table of `self`:
//  * kind (m+0x28) < 2 and target (m+0x10) set: look the target up in the per-kind map at
//    self+0x118+kind*0x30 (sub_1403df8c0) and, if found, deliver (sub_1403dbb90);
//  * kind >= 2: deliver to the fixed list at self+0x178+(kind-2)*0x18;
//  * kind < 2 and no target: broadcast to every live entry of the kind's table at
//    self+(kind+6)*0x30 (24-byte entries, value at +8, used when the slot at +0x10 is non-null).
// Always returns the byte at m+0x32.
unsigned char TESQuest::GetAllMatchingInfos(Struct_1403d90a0* msg /* src: GUESS (high) */) {
    SKD_FN(1403d90a0);
    if (msg->unk10 != 0 && msg->dialogueTypeIndex < 2) {
        Opaque_1403d90a0_handler* handler = 0;  // src: GUESS (medium) out-param of the map lookup
        if (BSTHashMap_Find_df8c0(((Struct_1403d90a0_branchedDialogue_el*)this->branchedDialogue)[(long long)msg->dialogueTypeIndex].topicMap, &msg->unk10, (void**)&handler) != 0 && handler != 0)
            BSTArray_TESTopic_BSTArrayHeapAllocator_ForEach(handler, msg);
        return msg->hasValidInfos;
    }
    int kind = msg->dialogueTypeIndex;  // src: GUESS (medium) message kind
    if (kind > 1) {
        BSTArray_TESTopic_BSTArrayHeapAllocator_ForEach(((Struct_1403d90a0_topics_el*)this->topics)[(unsigned long long)(kind - 2)].topics, msg);
        return msg->hasValidInfos;
    }
    Struct_1403d90a0_kindTable* kindTable = (Struct_1403d90a0_kindTable*)&((Struct_1403d90a0_this_el*)this)[((long long)kind + 6)];  // src: GUESS (medium) per-kind table
    Ent* first = (Ent*)kindTable->entries;  // src: GUESS (medium) entry array base
    Ent* cursor = 0;  // src: GUESS (medium) current scan position
    Ent* endPtr = 0;  // src: GUESS (medium) first position after the last live entry
    Ent* limit = 0;  // src: GUESS (medium) one past the last entry
    if (first != 0) {
        limit = first + kindTable->capacity;
        cursor = first;
        bool done = false;  // src: GUESS (low) scan-finished flag
        do {
            if (limit <= cursor) break;
            bool hit = true;  // src: GUESS (low) scan step result
            if (cursor->used == 0) {
                cursor = cursor + 1;
                hit = done;
            }
            done = hit;
        } while (!done);
        if (first != 0) endPtr = first + kindTable->capacity;
    }
    for (;;) {
        if (cursor == endPtr) return msg->hasValidInfos;
        Ent* entry = cursor;  // src: GUESS (medium) entry being delivered to
        if (entry->v != 0) BSTArray_TESTopic_BSTArrayHeapAllocator_ForEach(entry->v, msg);
        for (;;) {
            cursor = entry + 1;
            if (limit <= cursor) break;
            Ent* next = cursor;  // src: GUESS (low) next candidate entry
            entry = cursor;
            if (next->used != 0) break;
        }
    }
}

// sub_1403cff90  name: TESQuest::GetObjective  // src: FO4_PDB (TESQuest::GetObjective, confidence: high; stands at the same place in 9 paired functions; 6 neighbours of the same source file paired; size 0.53; callees same 0, other 0)
// sub_1403cff90: find list entry at +0xF8 whose item (+0x1C) matches searchIndex
void* TESQuest::GetObjectiveByIndex(int searchIndex /* src: GUESS (high) */) {
    SKD_FN(1403cff90);
    for (ListNode* node = reinterpret_cast<ListNode*>((char*)&this->objectives); node;) {
        ListNode* next = node->next;
        if (!next && !node->item)
            break;
        ListItem* item = node->item;
        if (item && item->key == searchIndex)
            return item;
        node = next;
    }
    return nullptr;
}

// sub_1401c85c0  name: TESQuest::QRunning  // src: FO4_PDB (order: between 1401c8500 and 1401ca460; same size, bytes alike, no other candidate close; FO4 size 39, here 39)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1401c85c0: checks flags at +0xDC (bit 0 set, bit 7 clear) and null pointer at +0x248
bool TESQuest::QRunning() {
    SKD_FN(1401c85c0);
    const Struct_1401c85c0_a1* questRec = (const Struct_1401c85c0_a1*)this;
    if (((const uint8_t)questRec->questFlags & 1) != 0 && !test_bit7((const char*)questRec) && (const uint64_t)questRec->promoteTask == 0) {
        return true;
    }
    return false;
}

// sub_1403d1b00  name: TESQuest::FindStage  // src: COMMUNITY (CrashLogger; the code agrees: searches quest stage lists by 16-bit stage index)
// Searches embedded list at +0xE8 for an entry matching the 16-bit key searchId.
void* TESQuest::FindStage_d1b00(uint16_t searchId /* src: GUESS (high) */) {
    SKD_FN(1403d1b00);
    for (ListNode_1403d1b00* node = (ListNode_1403d1b00*)&this->executedStages; node; node = node->next) {
        uint16_t* item = node->item;
        if (item && *item == searchId) {
            return item;
        }
    }
    return nullptr;
}
