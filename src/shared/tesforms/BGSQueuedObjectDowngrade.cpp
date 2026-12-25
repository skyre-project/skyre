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
// Struct_14051c1a0_globals: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051c1a0_globals {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x30];         // 1F8  src: SHAPE (embedded object: address only)
    unsigned int unk228;                // 228
};
static_assert(sizeof(Struct_14051c1a0_globals) == 0x22C, "Struct_14051c1a0_globals layout");
}
extern "C" char DAT_1418e3130[];
extern "C" unsigned int BGSBtoDB_Request(void* p, void* a2, int r8, short r9, short stk);  // 140504da0
extern "C" void BGSDistantObjectBlock_Attach(void* p, __int64 a, __int64 b);  // 140505710
extern "C" void BSResource_ReleaseEntry_09980(void* p);  // 140509980
extern "C" void sub_140509820(void* base, void* val, unsigned int param3);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char* DAT_1431eeb80;
extern "C" char DAT_1418e3018[];

// sub_14051b280  name: BGSQueuedObjectDowngrade::BGSQueuedObjectDowngrade  // src: GUESS (confidence: low) (constructor sets vptr, stores form at +8, state 2 at +0x10, calls sub_140504da0 with form fields)
BGSQueuedObjectDowngrade* BGSQueuedObjectDowngrade::Construct(BGSTerrainNode* form /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(14051b280);
    try {
        this->isCancelled = 0;
        *(void**)this = BGSQueuedObjectDowngrade_vftable;
        this->newBlock = 0;
        this->unk10 = 2;
        *(void**)&this->terrainNode = form;
        BGSBtoDB_Request(&this->newBlock, form, (form->nodeState >> 0x15) & 0x3fc,
                         form->baseCellX, form->baseCellY);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14051b320  name: BGSQueuedObjectDowngrade::Perform  // src: LE_MAP (?Perform@BGSQueuedObjectDowngrade@@UAEXXZ, matched by vtable slot 0x2 of BGSQueuedObjectDowngrade)
// Flush/reset helper: forwards to sub_140505710, updates flags, loops sub_1405188b0 over 4 records.
__int64 BGSQueuedObjectDowngrade::Perform(__int64 arg2 /* src: GUESS (low) */, __int64 arg3 /* src: GUESS (low) */) {
    SKD_FN(14051b320);
    BGSDistantObjectBlock_Attach(((Struct_14051b320_newBlock*)this->newBlock)->data, arg2, arg3);
    Struct_14051b280* state = this->terrainNode;  // src: GUESS (low) object at terrainNode holding flags and record slots
    __int64 newRecord = (long long)this->newBlock;  // src: GUESS (medium) value swapped into state+0x10
    __int64 oldRecord = state->unk10;  // src: GUESS (medium) previous record, released below
    if (newRecord != oldRecord) {
        this->newBlock = nullptr;
        state->unk10 = newRecord;
        BSResource_ReleaseEntry_09980((void*)oldRecord);
        state = this->terrainNode;
    }
    state->unk40 &= 0xFFFFFE9Fu;
    state->unk40 |= 0x80u;
    unsigned int i = 0;  // src: GUESS (high) loop index over 4 records
    __int64 result;
    do {
        char* records = ((char*)this->terrainNode->unk30);  // src: GUESS (medium) record array, stride 0x50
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
    this->isCancelled = 1;
}

// sub_14051c1a0  name: BGSQueuedObjectDowngrade::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BGSQueuedTerrainUpdate; 3 of 3 other functions with a known name in this slot have it; the LE vtable of the class too)
BGSQueuedObjectDowngrade* BGSQueuedObjectDowngrade::DeletingDtor(char flags /* src: GUESS (medium) */) {
    SKD_FN(14051c1a0);
    Struct_14051b2f0* refObj = this->newBlock;  // src: GUESS (medium)
    if (refObj) {
        Struct_14051c1a0_globals* globals = (Struct_14051c1a0_globals*)BSResource_EntryDB_BGSBtoDB_DB_pInstance;  // src: GUESS (low)
        // refcount word: 0x30000001 = one ref, unlocked; CAS down until the lock can be taken
        long refCount = refObj->unk0C;  // src: GUESS (medium)
        long observed;  // src: GUESS (medium)
        do {
            for (;;) {
                observed = refCount;
                if (refCount == 0x30000001) break;
                refCount = _InterlockedCompareExchange((volatile long*)&refObj->unk0C, refCount - 1, refCount);
                if (refCount == observed) goto done;
            }
            refCount = _InterlockedCompareExchange((volatile long*)&refObj->unk0C, 0x40000000, 0x30000001);
        } while (refCount != 0x30000001);
        sub_140509820(&globals->unk1F8, refObj, (unsigned int)(globals->unk228) + 1);
    }
done:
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
    uint32_t v = (const uint32_t)p->unk0C & 0x70000000u;
    return (unsigned int)(bool)(((v - 0x30000000u) & 0xEFFFFFFFu) == 0);
}
