// name: ProcessRingSlotDeferredQueue  // src: GUESS (confidence: low) (round-robin 8-slot ring with spin-locked list detach, then per-node dispatch and handler vtable call)
// sub_140bc5c60: spin-lock a ring slot (0x18 bytes at a1+0xC0 index), detach its list, and dispatch each node.
#include "types/BSResource__IEntryDB__NotifyLoadDone.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140bc5c60_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc5c60_cur {
    unsigned char _pad_0[0x18];
    long long nextNode;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc5c60_cur) == 0x20, "Struct_140bc5c60_cur layout");
}

namespace {
// Struct_140bc5c60_ring: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc5c60_ring {
    unsigned char _pad_0[0xC0];
    unsigned int writeIndex;  // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_140bc5c60_ring) == 0xC8, "Struct_140bc5c60_ring layout");
}

namespace {
// Struct_140bc5c60_ctxCur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc5c60_ctxCur {
    long long cache;                    // 00  src: GUESS (medium)
    long long handler;                    // 08  src: GUESS (low)
    unsigned int processedCount;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bc5c60_ctxCur) == 0x18, "Struct_140bc5c60_ctxCur layout");
}

namespace {
// Struct_140bc5c60_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc5c60_slot {
    int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long head;                    // 08  src: GUESS (medium)
    void* tail;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc5c60_slot) == 0x18, "Struct_140bc5c60_slot layout");
}

extern "C" void ReleaseCacheEntry(long long cache, void* entry);  // 140bc83a0
extern "C" void* SortLinkedListByKey_c5af0(void* a1, void* a2, long long a3);  // 140bc5af0

extern "C" long long sub_140bc5c60(Struct_140bc5c60_ring* ring /* src: GUESS (medium) */, Struct_140bc5c60_ctxCur* ctx /* src: GUESS (medium) */, long long sortKey /* src: GUESS (low) */) {
    Struct_140bc5c60_ctxCur* ctxCur = ctx;  // src: GUESS (medium) working copy, reloaded after the spin
    s64 detached = 0;  // src: GUESS (medium) head of the detached node list
    Struct_140bc5c60_ctxCur* ctxSaved = ctx;  // src: GUESS (medium) saved copy of ctx
    long long ret;  // src: GUESS (low) return value
    long long* head;  // src: GUESS (medium) slot's list sentinel (slot + 8)
    s64 nextVal;  // src: GUESS (medium) next node taken from the sentinel
    long long* node;  // src: GUESS (medium) node being linked back in
    long long* tail;  // src: GUESS (medium) last linked node
    unsigned index;  // src: GUESS (high) ring index read from ring+0xC0
    long expected;  // src: GUESS (medium) value read for the CAS on the index
    unsigned char detachedFlag;  // src: GUESS (medium) set when a list was taken
    unsigned char gotNode;  // src: GUESS (medium) set when a node was taken this pass
    Struct_140bc5c60_slot* slot;  // src: GUESS (high) ring + 0x18 * index
    Struct_140bc5c60_cur* cur;  // src: GUESS (medium) node being dispatched
    long long nextNode;  // src: GUESS (medium) next node in the detached list
    long long handler;  // src: GUESS (low) object whose vtable slot 1 is called

    _m_prefetchw(&ring->writeIndex);
    // claim the next ring index; retry if another thread advanced it first
    do {
        index = ring->writeIndex;
        expected = ring->writeIndex;
    } while (expected != _InterlockedCompareExchange((volatile long*)&ring->writeIndex, (index + 1) & 7, expected));

    detachedFlag = 0;
    detached = 0;
    slot = &((Struct_140bc5c60_slot*)ring)[(long long)index];
    tail = nullptr;
    // slot lock: spin until the 0 -> 1 exchange succeeds
    if (_InterlockedCompareExchange((volatile long*)slot, 1, 0)) {
        do
            Sleep(0);
        while (_InterlockedCompareExchange((volatile long*)slot, 1, 0));
        ctxCur = ctxSaved;
    }
    _mm_mfence();
    ret = slot->head;
    head = &slot->head;
    if (ret) {
        tail = (long long*)slot->tail;
        detachedFlag = 1;
        slot->tail = head;
        detached = ret;
        *head = 0;
    }
    slot->lock = 0;  // release the slot lock
    _mm_mfence();
    if (detachedFlag) {
        nextVal = 0;
        for (node = nullptr;; tail = node) {
            gotNode = 0;
            if (_InterlockedCompareExchange((volatile long*)slot, 1, 0)) {
                do
                    Sleep(0);
                while (_InterlockedCompareExchange((volatile long*)slot, 1, 0));
                head = &slot->head;
            }
            _mm_mfence();
            if (*head) {
                node = (long long*)slot->tail;
                nextVal = *head;
                slot->tail = head;
                gotNode = 1;
                *head = 0;
            }
            slot->lock = 0;  // release the slot lock
            _mm_mfence();
            if (!gotNode)
                break;
            *tail = nextVal;
        }
        SortLinkedListByKey_c5af0(slot, &detached, sortKey);
        cur = (Struct_140bc5c60_cur*)detached;
        if (cur) {
            do {
                nextNode = cur->nextNode;
                cur->nextNode = 0;
                ReleaseCacheEntry(ctxCur->cache, cur);
                handler = ctxCur->handler;
                if (handler)
                    ret = ((long long (*)(long long))(*(const BSResource__IEntryDB__NotifyLoadDone_vtbl**)handler)->operator_)(handler);
                ++ctxCur->processedCount;
                cur = (Struct_140bc5c60_cur*)nextNode;
            } while (nextNode);
        }
    }
    return ret;  // src: GUESS (low)
}
