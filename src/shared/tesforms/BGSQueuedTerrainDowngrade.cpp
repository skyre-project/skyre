// BGSQueuedTerrainDowngrade: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSQueuedTerrainDowngrade.h
#include "types/Struct_140510210.h"
#include "types/BGSTerrainNode.h"
#include "types/Struct_1405108c0.h"
#include "types/QueuedTerrainDowngradeLink.h"
#include "types/Struct_14051abc0.h"
#include "types/BGSQueuedTerrainDowngrade.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSTerrainQueueManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_14051abc0_unk30_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14051abc0_unk30_el {
    unsigned char unk00[0x50];  // 00
};
}
struct BGSTerrainNode;

namespace {
// Struct_14051ac60_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051ac60_unk18 {
    unsigned char _pad_0[0x28];
    void* data;  // 28  // src: FO4_PDB (confidence: medium) (BSResource::Entry<BGSTerrainChunk *,BSResource::EntryDBTraits<BGSBtrDB::DBTraits,BSResource::EntryDB<BGSBtrDB::DBTraits> >::CArgs>::Data)
};
static_assert(sizeof(Struct_14051ac60_unk18) == 0x30, "Struct_14051ac60_unk18 layout");
}
extern "C" unsigned int BGSBtrDB_Request(void*, BGSTerrainNode*, int, unsigned short, short);  // 1405108c0
extern "C" char DAT_1418e3088[];
extern "C" void BGSTerrainChunk_Attach(void* p /* src: GUESS (medium) */);  // 1405111e0
extern "C" void BSResource_ReleaseEntryRef_14e00(QueuedTerrainDowngradeLink* entry);  // 140514e00
extern "C" void BSResource_EntryQueue_Push_14ca0(void* base, void* val, unsigned int param3);  // 140514ca0
extern "C" void operator_delete_sized(void*, unsigned int);  // 1415a743c
extern "C" char* DAT_1431fd0e8;
extern "C" char DAT_1418e3018[];

// sub_14051abc0  name: BGSQueuedTerrainDowngrade::BGSQueuedTerrainDowngrade  // src: GUESS (confidence: high) (writes vtable and zeroes fields on self, then initializes member +0x18 from source data)
// BGSQueuedTerrainDowngrade ctor: init fields, then call sub_1405108c0 on member at +0x18 with fields from a2.
BGSQueuedTerrainDowngrade* BGSQueuedTerrainDowngrade::Construct(BGSTerrainNode* source /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(14051abc0);
    this->cancelled = 0;
    (*(void**)this) = BGSQueuedTerrainDowngrade_vftable;
    Struct_1405108c0* slot = (Struct_1405108c0*)&this->newChunk;  // src: GUESS (medium) -- member at +0x18 passed to sub_1405108c0
    slot->heldEntry = 0;
    this->contentType = 1;
    *(void**)&this->node = source;
    try {
        BGSBtrDB_Request(slot, source,
                         (((Struct_140510210*)source)->levelAndFlags >> 0x15) & 0x3FC,
                         ((Struct_140510210*)source)->baseCellX,
                         ((Struct_140510210*)source)->baseCellY);  // src: GUESS (confidence: low) (read off the code: member Struct_140510210)
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14051ac60  name: BGSQueuedTerrainDowngrade::Perform  // src: LE_MAP (?Perform@BGSQueuedTerrainDowngrade@@UAEXXZ, matched by vtable slot 0x2 of BGSQueuedTerrainDowngrade)
// sub_14051ac60: relink a1 owner pointer if needed, set flags 0x40 (clear 0x1A, set 4), then call sub_1405188b0 on 4 stride-0x50 records.
long long BGSQueuedTerrainDowngrade::Attach() {
    SKD_FN(14051ac60);
    // Attach the chunk linked from this->unk18 before touching the owner.
    BGSTerrainChunk_Attach(((Struct_14051ac60_unk18*)this->newChunk)->data);
    Struct_14051abc0* owner = this->node;  // src: GUESS (medium)
    QueuedTerrainDowngradeLink* newLink = this->newChunk;  // src: GUESS (medium)
    QueuedTerrainDowngradeLink* oldLink = owner->unk08;  // src: GUESS (medium)
    if (newLink != oldLink) {
        // Hand the link over to the owner and release the previous entry.
        this->newChunk = 0;
        owner->unk08 = newLink;
        BSResource_ReleaseEntryRef_14e00(oldLink);
        owner = this->node;
    }
    // Flag update: clear bits 0x1A, then set bit 0x4.
    owner->unk40 &= 0xFFFFFFE5u;
    owner->unk40 |= 4u;
    unsigned int recordIndex = 0;  // src: GUESS (medium)
    long long lastResult;  // src: GUESS (low)
    // Process the four stride-0x50 records of the owner's record array.
    do {
        char* records = ((char*)this->node->unk30);  // src: GUESS (medium)
        BGSTerrainNode* record = (BGSTerrainNode*)(records ? (char*)ARRAY_ELEMENT(Struct_14051abc0_unk30_el, records, recordIndex) : 0);  // src: GUESS (medium)
        lastResult = record->UnloadDataRecurse(1u);  // src: GUESS (low)
        recordIndex = recordIndex + 1;
    } while (recordIndex < 4);
    return lastResult;  // src: GUESS (low)
}

// sub_14051acf0  name: BGSQueuedTerrainDowngrade::Cancel  // src: LE_MAP (?Cancel@BGSQueuedTerrainDowngrade@@UAEXXZ, matched by vtable slot 0x4 of BGSQueuedTerrainDowngrade)
// sub_14051acf0: if this->+0x18 is non-null, clear it and release via sub_140514e00; then set this->+0x14 = 1.
void BGSQueuedTerrainDowngrade::Reset() {
    SKD_FN(14051acf0);
    QueuedTerrainDowngradeLink* pending = this->newChunk;  // src: GUESS (medium)
    if (pending) {
        // Detach the pointer before releasing it.
        this->newChunk = 0;
        BSResource_ReleaseEntryRef_14e00(pending);
    }
    this->cancelled = 1;
}

namespace {
// the manager's release queue as seen from the holder: its count orders the next released entry
struct ReleaseQueue_14051c340 {
    unsigned char unk00[0x30];
    int count;  // 30
    // queues an entry behind everything already counted
    void Enqueue_14051c340(void* entry) {
        BSResource_EntryQueue_Push_14ca0(this, entry, (unsigned int)(count + 1));
    }
};
// Holds one reference to the chunk at +0x18: the destructor releases it, and the last holder hands the link to the manager's release queue.
struct ChunkHolder_14051c340 {
    QueuedTerrainDowngradeLink* held;
    ~ChunkHolder_14051c340() {
        if (!held)
            return;
        BGSTerrainQueueManager* mgr = (BGSTerrainQueueManager*)BSResource_EntryDB_BGSBtrDB_DB_pInstance;  // src: GUESS (medium) (manager singleton global, as in sub_140511680)
        long current = held->state;  // src: GUESS (medium)
        bool done;
        do {
            const long expected = current;
            if (expected == 0x30000001) {
                // the last holder moves the state to 0x40000000 (released)
                current = _InterlockedCompareExchange((volatile long*)&held->state, 0x40000000, expected);
                if (current == expected) {
                    ReleaseQueue_14051c340* queue = (ReleaseQueue_14051c340*)&mgr->releasedEntryQueue;
                    queue->Enqueue_14051c340(held);
                    return;
                }
                done = false;
            } else {
                // another holder lets go: the count goes down by one
                current = _InterlockedCompareExchange((volatile long*)&held->state, expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }
};
}

// sub_14051c340  name: BGSQueuedTerrainDowngrade::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BGSQueuedTerrainUpdate; the LE vtable of the class has the same number of slots and this function there; 5 of 5 other sourced functions in this slot have the name)
// Refcount release for BGSQueuedTerrainUpdate-like object at +0x18; sets vtable, optionally frees (size 0x20).
// body: MUDCRAB (skyrim_shared/world/BGSQueuedTerrainDowngrade_51c340.cpp)
BGSQueuedTerrainDowngrade* BGSQueuedTerrainDowngrade::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14051c340);
    {
        // the chunk reference is released before the object is cleared
        ChunkHolder_14051c340 holder = { this->newChunk };
    }
    *(void**)this = BGSQueuedTerrainUpdate_vftable;
    if (flags & 1)  // bit 0: free the object after release
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_14051ac30  name: BGSQueuedTerrainDowngrade::QReady  // src: LE_MAP (?QReady@BGSQueuedTerrainDowngrade@@UAE_NXZ, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// Checks if the child object at +0x18 exists and has its type/state bits (bits 28..30 at +0xC) set to 3 or 4.
unsigned int BGSQueuedTerrainDowngrade::QReady_14051ac30() {
    SKD_FN(14051ac30);
    QueuedTerrainDowngradeLink* p = this->newChunk;
    if (!p)
        return (unsigned int)(bool)(false);
    uint32_t v = p->state & 0x70000000u;
    return (unsigned int)(bool)(v == 0x30000000u || v == 0x40000000u);
}
