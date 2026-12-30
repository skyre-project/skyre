// name: BSResourceEntry::Release  // src: GUESS (confidence: low) (lock-free refcount in low 27 bits of state word, recycles node into owner pool at +0x2B8, requeues e)
// sub_14051fc10: lock-free state machine and node recycle for a stream/job entry
#include "types/Struct_14051fc10.h"
#include "types/Struct_14051e690.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
struct BSResourceManager;

namespace {
// Struct_14051fc10_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051fc10_owner {
    unsigned char _pad_0[0x128];
    unsigned char releaseQueue[0x180];        // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int releasedCount;                         // 2A8  src: GUESS (low)
    unsigned char _pad_2AC[0xC];
    unsigned char requestPool[0x8];  // 2B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14051fc10_owner) == 0x2C0, "Struct_14051fc10_owner layout");
}

extern "C" long long BSResource_EntryDB_FreeLoadRequest_1eea0(void* table, unsigned long long value);  // 14051eea0
extern "C" void BSResource_EntryBucketQueue_Push(void* param_1, void* entry, unsigned int param_3);  // 14051fe80
extern "C" unsigned int sub_14051faa0(BSResourceManager* a1, void* a2, unsigned long long a3, void* a4, int a5);
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_14051fc10(Struct_14051fc10_owner* owner /* src: GUESS (low) */, Struct_14051e690* entry /* src: GUESS (medium) */) {
    volatile long* statePtr = (volatile long*)&entry->stateAndRefCount;
    unsigned int state = *statePtr;  // src: GUESS (medium) current state word
    unsigned int typeBits;  // src: GUESS (medium) state bits 28..30
    unsigned int pendingState;  // src: GUESS (medium) state word while busy

    for (;;) {
        unsigned int prevState = state;  // src: GUESS (medium) snapshot for CAS compare
        typeBits = state & 0x70000000u;
        if (state & 0x08000000u) {
            unsigned int refBits = state & 0x07FFFFFFu;  // src: GUESS (medium) low 27 bits
            unsigned int newState = refBits ? (state & 0xF7FFFFFFu) : 0x40000000u;  // src: GUESS (medium)
            unsigned int prev = _InterlockedCompareExchange(statePtr, newState, state);
            state = prev;
            if (prev == prevState) {
                if (!refBits)
                    BSResource_EntryBucketQueue_Push(&owner->releaseQueue, entry, owner->releasedCount + 0xF);
                return;
            }
            continue;
        }

        if (((state - 0x10000000u) & 0xEFFFFFFFu) == 0) {
            unsigned int prev = _InterlockedCompareExchange(statePtr, 0xF0000000u, state);
            state = prev;
            if (prev == prevState) {
                unsigned long long nodeLink = entry->pendingRequest;  // src: GUESS (medium) queued node
                unsigned long long poolBase = (unsigned long long)&owner->requestPool;  // src: GUESS (medium) node pool base
                unsigned int spinCount = 0;  // src: GUESS (medium) backoff counter
                entry->pendingRequest = 0;
                if (nodeLink && nodeLink >= poolBase && nodeLink < poolBase + 0x400) {
                    BSFixedString_Release((char**)(nodeLink + 8));
                    unsigned int slotIndex = _InterlockedExchangeAdd((volatile long*)(poolBase + 0x600), 1);  // src: GUESS (medium)
                    volatile long long* slotPtr = (volatile long long*)(poolBase + (unsigned long long)slotIndex * 8 + 0x400);  // src: GUESS (medium)
                    while (_InterlockedCompareExchange64(slotPtr, nodeLink, 0) != 0) {
                        DWORD waitMs;
                        if (spinCount >= 0x2710u) {
                            waitMs = 1;
                        } else {
                            ++spinCount;
                            waitMs = 0;
                        }
                        Sleep(waitMs);
                    }
                    _mm_mfence();
                }
                unsigned int cur;
                do {
                    cur = state;
                    state = _InterlockedCompareExchange(statePtr, state & 0x07FFFFFFu, state);
                } while (state != cur);
                return;
            }
            continue;
        }

        if (typeBits == 0x20000000u || typeBits == 0x10000000u) {
            pendingState = state | 0x80000000u;
            unsigned int expected = state & 0x7FFFFFFFu;  // src: GUESS (medium) expected pre-busy word
            unsigned int prev = _InterlockedCompareExchange(statePtr, pendingState, expected);
            state = prev;
            if (prev == expected)
                break;
        }
    }

    Struct_14051fc10* node = (Struct_14051fc10*)entry->pendingRequest;  // src: GUESS (medium) detached node
    entry->pendingRequest = 0;
    int needsRelease = sub_14051faa0((BSResourceManager*)owner, entry, node->unk08, node, typeBits);  // src: GUESS (low)
    BSResource_EntryDB_FreeLoadRequest_1eea0(&owner->requestPool, (unsigned long long)node);
    if (needsRelease) {
        unsigned int cur = *statePtr;
        unsigned int prev;
        do {
            prev = cur;
            cur = _InterlockedCompareExchange(statePtr, (cur & 0x07FFFFFFu) | 0x50000000u, cur);
        } while (cur != prev);
    } else {
        for (;;) {
            unsigned int prev = pendingState;
            if ((pendingState & 0x07FFFFFFu) == 0) {
                pendingState = _InterlockedCompareExchange(statePtr, 0x40000000L, pendingState);
                if (pendingState == prev) {
                    BSResource_EntryBucketQueue_Push(&owner->releaseQueue, entry, owner->releasedCount + 0xF);
                    return;
                }
            } else {
                pendingState = _InterlockedCompareExchange(statePtr, (pendingState & 0x07FFFFFFu) | 0x30000000u, pendingState);
                if (pendingState == prev)
                    return;
            }
        }
    }
}
