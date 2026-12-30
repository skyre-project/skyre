// BGSTerrainUpdateManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTerrainUpdateManager.h
#include "types/BGSTerrainUpdateManager.h"
#include "polymorphic_object.h"
#include "types/BGSQueuedTerrainUpdate.h"
#include "types/Struct_140516c90.h"
#include "types/_nested.h"
#include "types/TES.h"
#include "types/BGSQueuedTerrainUpgrade.h"
#include "types/Struct_1405108c0.h"
#include "types/Struct_140510210.h"
#include "types/BGSTerrainManager.h"
#include "types/BGSTerrainNode.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "types/BGSQueuedObjectInitialLoad.h"
#include "global_names.h"  // global names
struct TES;
namespace {
// Struct_14051b560_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051b560_vtbl {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14051b560_vtbl) == 0x28, "Struct_14051b560_vtbl layout");
}
extern "C" void TES_InitDistantTextureBlending(TES* self);  // 1401aa1a0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" char* DAT_1432303b8;
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
namespace {
// Struct_14051b6d0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051b6d0_held {
    unsigned char _pad_0[0xC];
    int stateRefCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051b6d0_held) == 0x10, "Struct_14051b6d0_held layout");
}
namespace {
// Struct_14051b6d0_task: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051b6d0_task {
    unsigned char _pad_0[0x8];
    char* terrainNode;                        // 08  src: GUESS (low)
    int taskState;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* ref;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051b6d0_task) == 0x20, "Struct_14051b6d0_task layout");
}
namespace {
// Struct_14051b6d0_terrainMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051b6d0_terrainMgr {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int releaseCounter;                // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_14051b6d0_terrainMgr) == 0x22C, "Struct_14051b6d0_terrainMgr layout");
}
namespace {
// Struct_14051b6d0_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051b6d0_m {
    unsigned char _pad_0[0xC];
    unsigned int stateRefCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051b6d0_m) == 0x10, "Struct_14051b6d0_m layout");
}
namespace {
// Struct_14051b6d0_pending: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051b6d0_pending {
    void* unk00;                        // 00
    void* pendingTarget;                        // 08  src: GUESS (low)
    int taskState;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14051b6d0_pending) == 0x18, "Struct_14051b6d0_pending layout");
}
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1418e3050[];
extern "C" char vtbl_1418e3088[];
extern "C" char vtbl_1418e30c0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_143203340;
extern "C" char* DAT_1431fd0e8;
extern "C" char BSStripedWorkQueue_DrainLanes(char* obj, char drain);  // 140513f00
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void EHVectorConstructorIterator(void* arr, unsigned long long size, unsigned long long count, void (*ctor)(void*), void (*dtor)(void*));  // 1415a7fc4
extern "C" void sub_14051c180(void* p);
extern "C" void BSResource_ReleaseEntryRef_12840(void* p);  // 140512840
extern "C" unsigned BGSBtrDB_Request(void* a1, Struct_140510210* a2, int a3, unsigned short a4, unsigned short a5);  // 1405108c0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void BSResource_EntryQueue_Push_14ca0(char* base, char* val, unsigned param3);  // 140514ca0
extern "C" void BSResource_ReleaseEntryRef_14e00(char* p);  // 140514e00
// 140514e00
namespace {
struct Functor {
    void* vt;
    char* arr;
};

// append v to the task array a1 (retail: grow via sub_140ce0a20, store only on success)
inline void push(char* a1Arg, char* v) {
    Struct_140516c90* a1 = (Struct_140516c90*)a1Arg;
    Functor f;
    f.vt = vtbl_1417e16e8;
    f.arr = (char*)a1;
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&a1->queuedUpdateCount, &f, a1->unk08, 8);
    if (idx != 0xFFFFFFFFu)
        (*(char***)a1)[idx] = v;
}
}
namespace {
// Struct_14051bbc0_Release_database: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14051bbc0_Release_database {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x30];         // 1F8
    unsigned int unk228;                // 228
};
static_assert(sizeof(Struct_14051bbc0_Release_database) == 0x22C, "Struct_14051bbc0_Release_database layout");
}
namespace {
// Struct_14051bbc0_UnloadAround_manager: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14051bbc0_UnloadAround_manager {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_14051bbc0_UnloadAround_manager) == 0x20, "Struct_14051bbc0_UnloadAround_manager layout");
}
extern "C" char vtbl_1418e30f8[];
extern "C" char vtbl_1418e3130[];
extern "C" char vtbl_1418e3168[];
extern "C" char* DAT_1431eeb80;
extern "C" long long BGSTerrainNode_UnloadDataRecurse(void* self, unsigned aeDataToUnload);  // 1405188b0
extern "C" void BGSTerrainNode_UnloadData(char* self, unsigned char aeDataToUnload);  // 1405186a0
extern "C" void sub_14051c170(void* p);
extern "C" void BGSBtoDB_ReleaseEntry(void* p);  // 140506dd0
extern "C" unsigned BGSBtoDB_Request(void* a1, Struct_140510210* a2, int a3, unsigned short a4, unsigned short a5);  // 140504da0
extern "C" void BSResource_EntryQueue_Push(char* base, char* val, unsigned param3);  // 140509820
extern "C" void BSResource_ReleaseEntry_09980(char* p);  // 140509980
// 140509980
namespace {

// BGSTerrainNode::nodeState; src: GUESS (medium)
enum NodeState : unsigned {
    kWantsObjects = 1 << 5,
    kWantsCoarserObjects = 1 << 6,
    kShowsObjects = 1 << 7,
    kHasNoObjects = 1 << 8,
};
const unsigned kObjects = 2;  // BGSQueuedTerrainUpdate: what it is about; also the bit for BGSTerrainNode_UnloadData
const unsigned kNoSuchFile = 1;  // result of sub_140504da0

struct Entry {  // BSResource::Entry
    unsigned char _pad_0[0xC];
    volatile long state;  // the upper bits say how far loading is, the lower ones count
};
__forceinline bool IsLoaded(const Entry* entry) {
    const unsigned loading = (unsigned)entry->state >> 28 & 7;
    return loading == 3 || loading == 4;
}

struct QueuedUpdate {  // BGSQueuedTerrainUpdate
    const void* vtable;
    BGSTerrainNode* node;
    unsigned kind;
    bool isDone;
    __forceinline explicit QueuedUpdate(const void* itsVtable) : vtable(itsVtable), isDone(false) {}
    __forceinline void SetNode(BGSTerrainNode* itsNode) {
        kind = kObjects;
        node = itsNode;
    }
};
struct QueuedLoad : QueuedUpdate {  // BGSQueuedObjectInitialLoad, BGSQueuedObjectDowngrade
    void* handle = nullptr;
    __forceinline QueuedLoad(const void* itsVtable, BGSTerrainNode* itsNode) : QueuedUpdate(itsVtable) { SetNode(itsNode); }
};
struct QueuedUpgrade : QueuedUpdate {  // BGSQueuedObjectUpgrade
    void* handles[4];
    bool isLoading[4];
    __forceinline explicit QueuedUpgrade(BGSTerrainNode* itsNode) : QueuedUpdate(vtbl_1418e30f8) {
        EHVectorConstructorIterator(handles, sizeof(void*), 4, sub_14051c170, BGSBtoDB_ReleaseEntry);
        SetNode(itsNode);
    }
};
static_assert(sizeof(QueuedLoad) == 0x20 && sizeof(QueuedUpgrade) == 0x40, "BGSQueuedTerrainUpdate layout");

__forceinline unsigned LevelOf(const BGSTerrainNode* node) { return node->nodeState >> 21 & 0x3FC; }
__forceinline unsigned LoadObjects(void* handle, BGSTerrainNode* node) {
    return BGSBtoDB_Request(handle, (Struct_140510210*)node, LevelOf(node), node->baseCellX, node->baseCellY);
}

void Queue(Struct_140516c90* updates, QueuedUpdate* update) {
    struct {
        const char* vtable;
        void* array;
    } allocator = {vtbl_1417e16e8, updates};
    const unsigned index = BSTArrayBase_AddUninitialized((unsigned*)&updates->queuedUpdateCount, &allocator, ((Struct_140516c90*)updates)->unk08, sizeof(void*));
    if (index != 0xFFFFFFFF) (*(QueuedUpdate***)updates)[index] = update;
}

// An update for the parent that isn't finished brings the node's objects as well.
__forceinline bool IsOnItsWay(const Struct_140516c90* updates, const BGSTerrainNode* node) {
    for (unsigned i = 0; i < updates->queuedUpdateCount; ++i) {
        QueuedUpdate* const update = (*(QueuedUpdate***)updates)[i];
        if (update->kind != kObjects) continue;
        typedef unsigned (*GetState)(QueuedUpdate*);
        const GetState getState = (GetState)(*(const BGSQueuedObjectInitialLoad_vtbl**)update)->QUpdateType;  // class: GUESS (confidence: low) (read, not recorded)
        const unsigned kWaiting = 0, kPartlyLoaded = 3;  // src: GUESS (low)
        const bool coversParent = getState(update) == kWaiting || getState(update) == kPartlyLoaded;
        if ((coversParent && update->node == node->parent) || update->node == node) return true;
    }
    return false;
}

__forceinline void UnloadAround(BGSTerrainNode* node) {
    BGSTerrainNode_UnloadDataRecurse(node, kObjects);
    for (BGSTerrainNode* above = node->parent; above; above = above->parent) {
        const unsigned coarsestWithObjects = ((Struct_14051bbc0_UnloadAround_manager*)node->manager)->unk1C;  // src: GUESS (low)
        if (LevelOf(above) > coarsestWithObjects) return;
        BGSTerrainNode_UnloadData((char*)above, kObjects);
    }
}

__forceinline BGSTerrainNode* CoarserWithObjects(BGSTerrainNode* node) {
    BGSTerrainNode* above = node->parent;
    if (!above || above->nodeState & kShowsObjects) return above;
    for (; above; above = above->parent) {
        const Entry* const objects = *(Entry**)&above->blockHandle;
        if (objects && IsLoaded(objects)) break;
    }
    return above;
}

void QueueUpgrade(Struct_140516c90* updates, BGSTerrainNode* coarse) {
    void* const memory = MemoryManager_Allocate_0b9f0(sizeof(QueuedUpgrade));
    QueuedUpgrade* const update = memory ? new (memory) QueuedUpgrade(coarse) : nullptr;
    if (update) {
        for (int i = 0; i < 4; ++i) {
            BGSTerrainNode* const quarter = coarse->children ? &coarse->children[i] : nullptr;
            if (quarter->nodeState & kHasNoObjects) continue;
            const bool exists = LoadObjects(&update->handles[i], quarter) != kNoSuchFile;
            update->isLoading[i] = exists;
            if (exists) continue;
            quarter->nodeState &= ~(kWantsObjects | kWantsCoarserObjects | kShowsObjects);
            quarter->nodeState |= kHasNoObjects;
        }
        const bool* const isLoading = update->isLoading;
        if (!isLoading[0] && !isLoading[1] && !isLoading[2] && !isLoading[3]) update->isDone = true;
    }
    Queue(updates, update);
}

// The last one who lets go of an entry puts it on the list of those that may be thrown away.
void Release(Entry* entry) {
    const long kLoadedAndHeldOnce = 0x30000001, kUnused = 0x40000000;
    Struct_14051bbc0_Release_database* const database = (Struct_14051bbc0_Release_database*)BSResource_EntryDB_BGSBtoDB_DB_pInstance;
    for (long state = entry->state;;) {
        const bool isLast = state == kLoadedAndHeldOnce;
        const long before = _InterlockedCompareExchange(&entry->state, isLast ? kUnused : state - 1, state);
        if (before == state) {
            if (isLast) BSResource_EntryQueue_Push((char*)database->unk1F8, (char*)entry, (const unsigned)database->unk228 + 1);
            return;
        }
        state = before;
    }
}

struct HeldEntry {
    Entry* entry = nullptr;
    __forceinline ~HeldEntry() {
        if (entry) Release(entry);
    }
};

bool QueueFirstLoad(Struct_140516c90* updates, BGSTerrainNode* node) {
    HeldEntry objects;
    if (LoadObjects(&objects.entry, node) == kNoSuchFile) return false;
    if (((TES*)g_tes)->runningCellTests || ((TES*)g_tes)->runningCellTests2) return true;  // two switches in TES; src: GUESS (low)
    void* const memory = MemoryManager_Allocate_0b9f0(sizeof(QueuedLoad));
    QueuedLoad* const update = memory ? new (memory) QueuedLoad(vtbl_1418e3168, node) : nullptr;
    const bool isWanted = ((bool (*)(QueuedLoad*))(*(const BGSQueuedObjectInitialLoad_vtbl**)update)->CheckValid)(update);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    if (!isWanted) {
        ((PolymorphicObject*)update)->DeletingDtor(1);
        return false;
    }
    void* const old = update->handle;
    if (objects.entry != old) {
        update->handle = objects.entry;
        objects.entry = nullptr;
        BSResource_ReleaseEntry_09980((char*)old);
    }
    Queue(updates, update);
    return true;
}

__forceinline void QueueDowngrade(Struct_140516c90* updates, BGSTerrainNode* node) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* const memory = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(QueuedLoad), 0, false);
    QueuedLoad* const update = memory ? new (memory) QueuedLoad(vtbl_1418e3130, node) : nullptr;
    if (update) LoadObjects(&update->handle, node);
    Queue(updates, update);
}

}
namespace {
// Struct_14051c0d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051c0d0_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14051c0d0_unk00) == 0x30, "Struct_14051c0d0_unk00 layout");
}
namespace {
// Struct_14051c0d0_apNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051c0d0_apNode {
    unsigned char _pad_0[0x38];
    char* parent;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051c0d0_apNode) == 0x40, "Struct_14051c0d0_apNode layout");
}
namespace {
// Struct_14051c0d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051c0d0_entry {
    Struct_14051c0d0_unk00* vtbl;      // 00  src: GUESS (medium)
    void* partnerLink;                        // 08  src: GUESS (low)
    unsigned int contentType;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14051c0d0_entry) == 0x18, "Struct_14051c0d0_entry layout");
}

// sub_14051b560  name: BGSTerrainUpdateManager::ProcessUpdates  // src: LE_MAP (?ProcessUpdates@BGSTerrainUpdateManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Loop over element array (base at +0, count at +0x10): virtual probe/process/release, compact via sub_140ce0980, final flush via sub_1401aa1a0.
void BGSTerrainUpdateManager::ProcessUpdates() {
    SKD_FN(14051b560);
    Struct_140516c90* list /* src: GUESS (medium) */ = (Struct_140516c90*)this;
    char flushNeeded = 0;  // src: GUESS (medium) set when an element was released
    unsigned index = 0;  // src: GUESS (medium) current element index
    if (list->queuedUpdateCount) {
        for (;;) {
            size_t byteOffset = 8 * (size_t)index;  // src: GUESS (medium) element pointer slot offset
            BGSQueuedTerrainUpdate* elem = (BGSQueuedTerrainUpdate*)*(char**)((char*)list->queuedUpdates + byteOffset);  // src: GUESS (medium) element object
            char probeResult = ((char (*)(char*))(*(BGSQueuedTerrainUpdate_vtbl**)elem)->CheckValid)((char*)elem);  // src: GUESS (low) virtual probe
            Struct_14051b560_vtbl* vtbl = (Struct_14051b560_vtbl*)*(char**)elem;  // src: GUESS (low) element vtable
            if (probeResult) {
                if (!((char (*)(char*))(*(const BGSQueuedTerrainUpdate_vtbl**)((char*)elem))->QReady)((char*)elem)) {
                    ++index;
                    goto reload;
                }
                elem->Perform();
                flushNeeded = 1;
            } else {
                elem->Cancel();
            }
            {
                char* current = *(char**)((char*)list->queuedUpdates + byteOffset);  // src: GUESS (medium) reloaded element
                if (current)
                    ((PolymorphicObject*)current)->DeletingDtor(1);
            }
            {
                unsigned count = list->queuedUpdateCount;  // src: GUESS (medium) element count
                if (count == 1) {
                    if (list->queuedUpdates) {
                        list->queuedUpdateCount = 0;
                    }
                    goto done;
                }
                BSTArrayBase_MoveItems(&list->queuedUpdateCount, list->queuedUpdates, index, index + 1, count - index - 1, 8);
                --list->queuedUpdateCount;
            }
        reload: {
            unsigned count = list->queuedUpdateCount;  // src: GUESS (medium) element count
            if (index >= count)
                goto done;
        }
        }
    }
    return;
done:
    if (flushNeeded)
        TES_InitDistantTextureBlending((TES*)g_tes);
}

// sub_14051b670  name: BGSTerrainUpdateManager::CancelAllUpdates  // src: FO4_PDB (BGSTerrainUpdateManager::CancelAllUpdates, exact hash of the masked bytes, unique on both sides)
// Destroys every non-null element (vtable[0](p,1)), frees the backing array if present, and zeroes the count.
void BGSTerrainUpdateManager::CancelAllUpdates() {
    SKD_FN(14051b670);
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)this;
    for (unsigned index = 0; index < self->size; index++) {  // src: GUESS (high) loop counter over size
        void* element = ((void**)self->data)[index];  // src: GUESS (medium) array entry being destroyed
        if (element)
            ((PolymorphicObject*)element)->DeletingDtor(1);  // virtual slot 0 = destructor, flag 1 = free
    }
    if (self->data) {
        BSTArrayHeapAllocator_Deallocate(self);  // releases the backing array
        self->size = 0;
    }
}

// sub_14051b6d0  name: BGSTerrainUpdateManager::RequestTerrainExistence  // src: FO4_PDB (order: between 14051b670 and 14051c0d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 887, here 1246)
// sub_14051b6d0: terrain-LOD queue step. a1 = BSTArray of queued terrain tasks {data +0, cap +8, count +0x10},
// a2 = terrain node. Returns 1 early when a pending task (state 1) already targets a2 / its parent link; otherwise,
// per a2's flags (+0x40: bit1 upgrade, bit3 downgrade), builds BGSQueuedTerrainUpgrade / Downgrade / InitialLoad
// tasks and appends them to the array.
char BGSTerrainUpdateManager::RequestTerrainExistence(BGSTerrainNode* terrainNode /* src: GUESS (high) */) {
    SKD_FN(14051b6d0);
    Struct_140516c90* queue /* src: GUESS (medium) */ = (Struct_140516c90*)this;
    char result = 1;  // src: GUESS (medium) 0 = a task was refused
    unsigned* taskCount = &queue->queuedUpdateCount;  // src: GUESS (medium)

    for (unsigned i = 0; i < *taskCount; i++) {
        Struct_14051b6d0_pending* pending = (Struct_14051b6d0_pending*)((char**)queue->queuedUpdates)[i];  // src: GUESS (medium)
        if (pending->taskState == 1) {
            typedef unsigned (*Fn)(char*);
            Fn getState = ((Fn)((const BGSQueuedObjectInitialLoad_vtbl*)pending->unk00)->QUpdateType);  // src: GUESS (medium) vslot 5; class: GUESS (confidence: medium) (read, not recorded)
            if (!getState((char*)pending) || getState((char*)pending) == 3) {
                char* pendingTarget = (char*)pending->pendingTarget;  // src: GUESS (medium)
                if (pendingTarget == (char*)terrainNode->parent) return 1;
                if (pendingTarget == (char*)terrainNode) return 1;
            } else if ((char*)pending->pendingTarget == (char*)terrainNode) {
                return 1;
            }
        }
    }

    if (BGSTerrainManager_bLoadScreen) {
        terrainNode->UnloadDataRecurse(1);
        for (BGSTerrainNode* n = terrainNode->parent; n; n = n->parent) {
            if (((n->nodeState >> 0x15) & 0x3FC) > terrainNode->manager->maxLevel) break;
            n->UnloadData(1);
        }
        BSStripedWorkQueue_DrainLanes(BSResource_EntryDB_BGSBtrDB_DB_pInstance, 1);
    }

    BGSTerrainNode* node = terrainNode->parent;
    if (node && !((node->nodeState >> 2) & 1)) {
        do {
            Struct_14051b6d0_m* m = (Struct_14051b6d0_m*)node->chunkHandle.unk00;
            if (m && ((((m->stateRefCount & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) == 0)) break;
            node = node->parent;
        } while (node);
    }

    unsigned flags = terrainNode->nodeState;  // src: GUESS (high)
    if ((flags >> 1) & 1) {
        if (node) {
            // upgrade: one task holding four per-quadrant terrain refs
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_14051b6d0_task* task = (Struct_14051b6d0_task*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);
            if (task) {
                ((BGSQueuedTerrainUpgrade*)task)->isCancelled = 0;
                *(void**)task = vtbl_1418e3050;
                Struct_1405108c0* slot = (Struct_1405108c0*)&task->ref;  // src: GUESS (medium) [retyped slot -> Struct_1405108c0: GUESS (confidence: low), read off the code]
                EHVectorConstructorIterator(slot, 8, 4, sub_14051c180, BSResource_ReleaseEntryRef_12840);
                task->taskState = 1;
                task->terrainNode = (char*)node;
                uint64_t off = 0;
                for (int q = 0; q < 4; q++) {
                    BGSTerrainNode* base = node->children;
                    Struct_140510210* e = (Struct_140510210*)(base ? (char*)(off + (uint64_t)base) : nullptr);
                    BGSBtrDB_Request(slot, e, (e->levelAndFlags >> 0x15) & 0x3FC, e->baseCellX, e->baseCellY);
                    off += 0x50;
                    slot += 1;
                }
                result = 1;
            }
            push((char*)queue, (char*)task);
        } else {
            Struct_14051b6d0_held* held = nullptr;  // src: GUESS (medium) reference taken for the release below
            if (BGSBtrDB_Request(&held, (Struct_140510210*)terrainNode, (flags >> 0x15) & 0x3FC, terrainNode->baseCellX, terrainNode->baseCellY) == 1) {
                result = 0;
            } else if (((TES*)g_tes)->runningCellTests || ((TES*)g_tes)->runningCellTests2) {
                // fall through to the release of `held`
            } else {
                Struct_14051b6d0_task* task = (Struct_14051b6d0_task*)MemoryManager_Allocate_0b9f0(0x20);
                if (task) {
                    ((BGSQueuedTerrainUpgrade*)task)->isCancelled = 0;
                    *(void**)task = vtbl_1418e30c0;
                    task->ref = nullptr;
                    task->taskState = 1;
                    task->terrainNode = (char*)terrainNode;
                }
                typedef char (*Fn18)(char*);
                if (((char (*)(char*))(*(const BGSQueuedTerrainUpdate_vtbl**)((char*)task))->CheckValid)((char*)task)) {
                    char* oldRef = (char*)task->ref;  // src: GUESS (medium)
                    char* newRef = (char*)held;  // src: GUESS (medium)
                    if (newRef != oldRef) {
                        held = nullptr;
                        task->ref = newRef;
                        BSResource_ReleaseEntryRef_14e00(oldRef);
                    }
                    push((char*)queue, (char*)task);
                } else {
                    typedef void (*Fn0)(char*, int);
                    ((PolymorphicObject*)task)->DeletingDtor(1);
                    result = 0;
                }
            }
            // release the held reference (state word at +0xC counts down; 0x30000001 -> 0x40000000 and queue it)
            if (held) {
                Struct_14051b6d0_terrainMgr* terrainMgr = (Struct_14051b6d0_terrainMgr*)BSResource_EntryDB_BGSBtrDB_DB_pInstance;  // src: GUESS (medium)
                volatile int* stateWord = &held->stateRefCount;  // src: GUESS (medium)
                int cur = *stateWord;
                for (;;) {
                    int prev = cur;
                    if (cur == 0x30000001) {
                        cur = _InterlockedCompareExchange((volatile long*)stateWord, 0x40000000, 0x30000001);
                        if (cur == 0x30000001) {
                            BSResource_EntryQueue_Push_14ca0((char*)&terrainMgr->releaseQueue, (char*)held, terrainMgr->releaseCounter + 1);
                            break;
                        }
                    } else {
                        cur = _InterlockedCompareExchange((volatile long*)stateWord, prev - 1, prev);
                        if (cur == prev) break;
                    }
                }
            }
        }
    }

    if ((terrainNode->nodeState >> 3) & 1) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14051b6d0_task* task = (Struct_14051b6d0_task*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
        if (task) {
            ((BGSQueuedTerrainUpgrade*)task)->isCancelled = 0;
            *(void**)task = vtbl_1418e3088;
            task->ref = nullptr;
            task->taskState = 1;
            task->terrainNode = (char*)terrainNode;
            BGSBtrDB_Request(&task->ref, (Struct_140510210*)terrainNode, (terrainNode->nodeState >> 0x15) & 0x3FC, terrainNode->baseCellX, terrainNode->baseCellY);
        }
        push((char*)queue, (char*)task);
    }
    return result;
}

// sub_14051bbc0  name: BGSTerrainUpdateManager::RequestObjectExistence  // src: FO4_PDB (order: between 14051b670 and 14051c0d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 793, here 1289)
// sub_14051bbc0: a piece of the distant landscape needs its objects (trees, buildings): sees whether they are on their way already, and else asks
// for them. When a coarser piece shows the area at the moment, all four quarters are loaded and then swapped for it. False: there are none.
// locals: src: GUESS (confidence: high) (named from their use)
char BGSTerrainUpdateManager::RequestObjectExistence(Struct_140510210* terrainNode /* src: GUESS (high) */) {
    SKD_FN(14051bbc0);
    Struct_140516c90* updates /* src: GUESS (high) */ = (Struct_140516c90*)this;
    BGSTerrainNode* const node = (BGSTerrainNode*)terrainNode;
    if (IsOnItsWay(updates, node)) return true;
    if (BGSTerrainManager_bLoadScreen) UnloadAround(node);
    BGSTerrainNode* const coarse = CoarserWithObjects(node);
    bool hasObjects = true;
    const unsigned state = node->nodeState;
    if (state & kWantsObjects) {
        if (!coarse)
            hasObjects = QueueFirstLoad(updates, node);
        else if (!(state & kHasNoObjects))
            QueueUpgrade(updates, coarse);
    }
    if (node->nodeState & kWantsCoarserObjects) QueueDowngrade(updates, node);
    return hasObjects;
}

// sub_14051c0d0  name: BGSTerrainUpdateManager::CheckForRedundantUpdates  // src: FO4_PDB (BGSTerrainUpdateManager::CheckForRedundantUpdates, exact hash of the masked bytes, unique on both sides)
// Search the entry list for an entry whose key (+0x10) matches *keyPtr and whose partner link (+8) matches partner or partner->+0x38.
char BGSTerrainUpdateManager::CheckForRedundantUpdates(void* apNode__p, unsigned int* eContentType /* name src: FO4_PDB */) {
    SKD_FN(14051c0d0);
    clib::BSTArray<void>* entryList /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    Struct_14051c0d0_apNode* apNode /* name src: FO4_PDB */ = (Struct_14051c0d0_apNode*)apNode__p;
    unsigned int entryIndex = 0;  // src: GUESS (medium)
    if (entryList->size == 0)
        return 0;
    for (;;) {
        Struct_14051c0d0_entry* entry = (Struct_14051c0d0_entry*)*(char**)((char*)entryList->data + entryIndex * 8);  // src: GUESS (medium)
        if (entry->contentType == *eContentType) {
            if (!(*(unsigned int (**)(void*))(entry->vtbl)->unk28)(entry) || (*(unsigned int (**)(void*))(entry->vtbl)->unk28)(entry) == 3) {
                char* partnerLink = (char*)entry->partnerLink;  // src: GUESS (medium)
                if (partnerLink == apNode->parent)
                    return 1;
                if (partnerLink == (char*)apNode)
                    return 1;
            } else {
                if ((char*)entry->partnerLink == (char*)apNode)
                    return 1;
            }
        }
        entryIndex++;
        if (entryIndex >= entryList->size)
            return 0;
    }
}
