// name: BSResourceManager::DrainCompletedJobs  // src: GUESS (confidence: low) (pops a lock-guarded job list from an 8-slot ring, runs each job via sub_14051fc10, then calls a ctx )
// sub_14051da40: cloned from sub_1402447f0 (same instruction shape; address references re-pointed by shapeclone.py)
// Drains a lock-protected job list from a ring of 0x18-byte slots at a1+0xC0 (sub_14051da40).
#include "types/BSResource__IEntryDB__NotifyLoadDone.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14051da40_mgr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051da40_mgr_2 {
    unsigned char _pad_0[0xC0];
    unsigned int slotIndex;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_14051da40_mgr_2) == 0xC4, "Struct_14051da40_mgr_2 layout");
}

namespace {
// Struct_14051da40_job: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051da40_job {
    unsigned char _pad_0[0x18];
    Struct_14051da40_job* pNext;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14051da40_job) == 0x20, "Struct_14051da40_job layout");
}

namespace {
// Struct_14051da40_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051da40_mgr {
    unsigned char _pad_0[0xC0];
    unsigned int unkC0;  // C0
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_14051da40_mgr) == 0xC8, "Struct_14051da40_mgr layout");
}

namespace {
// Struct_14051da40_sub: the callback object at ctx+8; only virtual slots 0 and 1 exist as far as is known, slot 1 is called here; src: SHAPE (class not known)
struct Struct_14051da40_sub {
    virtual long long VFunc0();
    virtual long long VFunc1();
};
}

namespace {
// Struct_14051da40_jobCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051da40_jobCtx {
    void* unk00;                        // 00
    Struct_14051da40_sub* pSub;        // 08  src: GUESS (low)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14051da40_jobCtx) == 0x18, "Struct_14051da40_jobCtx layout");
}

namespace {
// Struct_14051da40_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051da40_slot {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    Struct_14051da40_job* unk08;        // 08
    Struct_14051da40_job** unk10;       // 10

    // takes the whole job list of this slot under its spin lock; false when the slot was empty
    bool PopAll(Struct_14051da40_job*& head, Struct_14051da40_job**& tail) {
        bool popped = false;
        while (_InterlockedCompareExchange((long*)&unk00, 1, 0) != 0) {  // spin-lock word at +0
            Sleep(0);
        }
        _mm_mfence();  // full fence: queue accesses stay inside the lock
        Struct_14051da40_job* first = unk08;
        if (first) {
            tail = unk10;
            unk10 = &unk08;
            head = first;
            unk08 = nullptr;
            popped = true;
        }
        unk00 = 0;
        _mm_mfence();  // full fence: publish the release to other threads
        return popped;
    }
};
static_assert(sizeof(Struct_14051da40_slot) == 0x18, "Struct_14051da40_slot layout");
}

extern "C" long long MergeSortLinkedList_1d8d0(Struct_14051da40_slot* slot, Struct_14051da40_job** outHead, long long a3);  // 14051d8d0
extern "C" void sub_14051fc10(void* mgr, void* job);

// body: MUDCRAB (unmapped/support/FreeFunction_51da40.cpp)
extern "C" void sub_14051da40(Struct_14051da40_slot* mgr /* src: GUESS (medium) */, Struct_14051da40_jobCtx* ctx /* src: GUESS (low) */, long long sortOrder /* src: GUESS (low) */) {
    Struct_14051da40_mgr_2* pool = (Struct_14051da40_mgr_2*)mgr;
    unsigned int slotIdx /* src: GUESS (medium) */;
    unsigned int nextIdx;
    // several threads claim ring slots: CAS the index at +0xC0 forward (masked to 8 slots)
    do {
        slotIdx = pool->slotIndex;
        nextIdx = (slotIdx + 1) & 7;
    } while (static_cast<unsigned int>(_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&pool->slotIndex),
                                                                   static_cast<long>(nextIdx),
                                                                   static_cast<long>(slotIdx))) != slotIdx);

    Struct_14051da40_slot* slot = &mgr[slotIdx];
    Struct_14051da40_job* pList = nullptr;
    Struct_14051da40_job** ppTail = nullptr;
    if (slot->PopAll(pList, ppTail)) {
        Struct_14051da40_job* pMoreHead = nullptr;
        Struct_14051da40_job** ppMoreTail = nullptr;
        while (slot->PopAll(pMoreHead, ppMoreTail)) {
            *ppTail = pMoreHead;
            ppTail = ppMoreTail;
        }
        MergeSortLinkedList_1d8d0(slot, &pList, sortOrder);
        Struct_14051da40_job* pNode = pList;
        while (pNode) {
            Struct_14051da40_job* pNext = pNode->pNext;
            pNode->pNext = nullptr;
            sub_14051fc10(ctx->unk00, pNode);
            Struct_14051da40_sub* pSub = ctx->pSub;
            if (pSub)
                pSub->VFunc1();
            ++ctx->unk10;
            pNode = pNext;
        }
    }
}
