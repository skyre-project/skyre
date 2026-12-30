// BGSQueuedObjectDowngrade: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSQueuedObjectDowngrade.h
#include "types/BGSTerrainNode.h"
#include "types/Struct_14051b2f0.h"
#include "types/Struct_14051b280.h"
#include "types/BGSQueuedObjectDowngrade.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_14051b280_unk30_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14051b280_unk30_el {
    unsigned char unk00[0x50];  // 00
};
}

namespace {
// Struct_14051b320_newBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051b320_newBlock {
    unsigned char _pad_0[0x28];
    void* data;  // 28  // src: FO4_PDB (confidence: medium) (BSResource::Entry<BGSDistantObjectBlock *,BSResource::EntryDBTraits<BGSBtoDB::DBTraits,BSResource::EntryDB<BGSBtoDB::DBTraits> >::CArgs>::Data)
};
static_assert(sizeof(Struct_14051b320_newBlock) == 0x30, "Struct_14051b320_newBlock layout");
}

namespace {
// Struct_14051c1a0_queue: the embedded queue object at 1F8; its counter is at +0x30; src: SHAPE (class not known)
struct Struct_14051c1a0_queue {
    unsigned char unk00[0x30];  // 00
    unsigned int count;         // 30
    // queues the entry behind the ones already counted
    void Enqueue(Struct_14051b2f0* entry);
};
// Struct_14051c1a0_globals: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051c1a0_globals {
    unsigned char _pad_0[0x1F8];
    Struct_14051c1a0_queue queue;  // 1F8  src: SHAPE (embedded object)
};
static_assert(sizeof(Struct_14051c1a0_globals) == 0x22C, "Struct_14051c1a0_globals layout");
}
extern "C" char DAT_1418e3130[];
extern "C" unsigned int BGSBtoDB_Request(void* p, void* a2, int r8, short r9, short stk);  // 140504da0
extern "C" void BGSDistantObjectBlock_Attach(void* p, __int64 a, __int64 b);  // 140505710
extern "C" void BSResource_ReleaseEntry_09980(void* p);  // 140509980
extern "C" void BSResource_EntryQueue_Push(void* base, void* val, unsigned int param3);  // 140509820
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char* DAT_1431eeb80;
extern "C" char DAT_1418e3018[];

// sub_14051b280  name: BGSQueuedObjectDowngrade::BGSQueuedObjectDowngrade  // src: GUESS (confidence: low) (constructor sets vptr, stores form at +8, state 2 at +0x10, calls sub_140504da0 with form fields)
BGSQueuedObjectDowngrade* BGSQueuedObjectDowngrade::Construct(BGSTerrainNode* form /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(14051b280);
    try {
        this->cancelled = 0;
        *(void**)this = BGSQueuedObjectDowngrade_vftable;
        this->newBlock = 0;
        this->contentType = 2;
        *(void**)&this->node = form;
        BGSBtoDB_Request(&this->newBlock, form, (form->nodeState >> 0x15) & 0x3fc,
                         form->baseCellX, form->baseCellY);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14051b320  name: BGSQueuedObjectDowngrade::Perform  // src: LE_MAP (?Perform@BGSQueuedObjectDowngrade@@UAEXXZ, matched by vtable slot 0x2 of BGSQueuedObjectDowngrade)
// Flush/reset helper: forwards to sub_140505710, updates flags, loops sub_1405188b0 over 4 records.
__int64 BGSQueuedObjectDowngrade::Perform(__int64 attachFirst /* src: GUESS (low) */, __int64 attachSecond /* src: GUESS (low) */) {
    SKD_FN(14051b320);
    BGSDistantObjectBlock_Attach(((Struct_14051b320_newBlock*)this->newBlock)->data, attachFirst, attachSecond);
    Struct_14051b280* state = this->node;  // src: GUESS (low) object at node holding flags and record slots
    __int64 newRecord = (long long)this->newBlock;  // src: GUESS (medium) value swapped into state+0x10
    __int64 oldRecord = state->unk10;  // src: GUESS (medium) previous record, released below
    if (newRecord != oldRecord) {
        this->newBlock = nullptr;
        state->unk10 = newRecord;
        BSResource_ReleaseEntry_09980((void*)oldRecord);
        state = this->node;
    }
    state->unk40 &= 0xFFFFFE9Fu;
    state->unk40 |= 0x80u;
    unsigned int i = 0;  // src: GUESS (high) loop index over 4 records
    __int64 result;
    do {
        char* records = ((char*)this->node->unk30);  // src: GUESS (medium) record array, stride 0x50
        BGSTerrainNode* record = (BGSTerrainNode*)(records ? (char*)ARRAY_ELEMENT(Struct_14051b280_unk30_el, records, i) : 0);  // src: GUESS (medium) current record
        result = record->UnloadDataRecurse(2u);
        i = i + 1;
    } while (i < 4);
    return result;
}

// sub_14051b3b0  name: BGSQueuedObjectDowngrade::Cancel  // src: LE_MAP (?Cancel@BGSQueuedObjectDowngrade@@UAEXXZ, matched by vtable slot 0x4 of BGSQueuedObjectDowngrade)
// sub_14051b3b0: if obj+0x18 is non-null, clear it and release via sub_140509980; then set obj+0x14 = 1.
void BGSQueuedObjectDowngrade::Cancel_14051b3b0() {
    SKD_FN(14051b3b0);
    Struct_14051b2f0* queued = this->newBlock;  // src: GUESS (medium)
    if (queued) {
        this->newBlock = 0;
        BSResource_ReleaseEntry_09980(queued);
    }
    this->cancelled = 1;
}

namespace {
// the queue's own order: the entry gets the count + 1 position
void Struct_14051c1a0_queue::Enqueue(Struct_14051b2f0* entry) {
    BSResource_EntryQueue_Push(this, entry, count + 1);
}

// the task handle at +0x18: letting go of the last holder queues the record for release
struct TaskHandle_14051c1a0 {
    Struct_14051b2f0* entry;  // 00
    ~TaskHandle_14051c1a0() noexcept {
        Struct_14051b2f0* const refObj = entry;
        if (!refObj)
            return;
        Struct_14051c1a0_globals* globals = (Struct_14051c1a0_globals*)BSResource_EntryDB_BGSBtoDB_DB_pInstance;  // src: GUESS (low)
        // the state word counts its holders: 0x30000001 = one holder, unlocked; the last holder takes the lock and queues the record
        long current = (long)refObj->refCountAndState;
        bool done;
        do {
            const long expected = current;
            if (expected == 0x30000001) {
                current = _InterlockedCompareExchange((volatile long*)&refObj->refCountAndState, 0x40000000, expected);
                if (current == expected) {
                    globals->queue.Enqueue(refObj);
                    return;
                }
                done = false;
            } else {
                current = _InterlockedCompareExchange((volatile long*)&refObj->refCountAndState, expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }
};
}

// sub_14051c1a0  name: BGSQueuedObjectDowngrade::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BGSQueuedTerrainUpdate; 3 of 3 other functions with a known name in this slot have it; the LE vtable of the class too)
// body: MUDCRAB (skyrim_shared/world/BGSQueuedObjectDowngrade_51c1a0.cpp)
BGSQueuedObjectDowngrade* BGSQueuedObjectDowngrade::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14051c1a0);
    // the task handle at +0x18 is released first, then the vtable is set, then the block is freed
    ((TaskHandle_14051c1a0*)&this->newBlock)->~TaskHandle_14051c1a0();
    (*(void**)this) = BGSQueuedTerrainUpdate_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_14051b2f0  name: BGSQueuedObjectDowngrade::QReady  // src: LE_MAP (?QReady@BGSQueuedObjectDowngrade@@UAE_NXZ, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// Checks if the sub-object at +0x18 exists and has its +0xC upper type bits equal to 3 or 4.
unsigned int BGSQueuedObjectDowngrade::QReady_14051b2f0() {
    SKD_FN(14051b2f0);
    const Struct_14051b2f0* p = this->newBlock;
    if (!p)
        return (unsigned int)(bool)(false);
    uint32_t v = (const uint32_t)p->refCountAndState & 0x70000000u;
    return (unsigned int)(bool)(((v - 0x30000000u) & 0xEFFFFFFFu) == 0);
}
