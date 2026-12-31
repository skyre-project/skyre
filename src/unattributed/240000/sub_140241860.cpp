// name: ListenerHub::Dispatch  // src: GUESS (confidence: medium) (deferred add/remove flush around listener loop)
// sub_140241860 - dispatch a message over a listener list that supports
// deferred add/remove while iterating. Under the recursive lock at a1+0x48:
// flush pending adds (+0x18/+0x28) into the listener array (a1+0/+0x10) unless
// already present, run each listener's vtable+8 handler (a2,a1) until one
// returns non-zero (skipping those queued for removal at +0x30/+0x40), then
// restore the iterating flag (+0x50) and flush pending removals.
#include "types/BSTEventSink.h"
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_40980(void*, void*);  // 140240980
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980

namespace {
struct LockGuard {
    volatile int* p;
    LockGuard(void* lock) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
    ~LockGuard() {
        volatile int* l = p;
        if (l) {
            _mm_lfence();
            if ((unsigned long)*l == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    *l = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l[1]);
                }
            }
        }
    }
};

struct Listener {
    void** vt;
};

struct Hub {
    Listener** list;  // +0
    unsigned pad8;
    unsigned pad0c;
    unsigned listCount;  // +0x10
    unsigned pad14;
    Listener** pendAdd;  // +0x18
    unsigned pad20;
    unsigned pad24;
    unsigned addCount;  // +0x28
    unsigned pad2c;
    Listener** pendRem;  // +0x30
    unsigned pad38;
    unsigned pad3c;
    unsigned remCount;  // +0x40
    unsigned pad44;
    char lock[8];                       // +0x48
    unsigned char busy;                 // +0x50
};

__forceinline unsigned findIdx(Listener** arr, unsigned n, Listener* e) {
    unsigned hit = 0xffffffffu;
    unsigned i = 0;
    do {
        if (hit != 0xffffffffu)
            break;
        hit = i;
        if (arr[i] != e)
            hit = 0xffffffffu;
        i++;
    } while (i < n);
    return hit;
}
}

extern "C" void sub_140241860(Hub* hub /* src: GUESS (medium) */, long long msg /* src: GUESS (medium) */) {
    LockGuard guard(hub->lock);  // src: GUESS (medium)
    unsigned char prevBusy = hub->busy;  // src: GUESS (high)
    hub->busy = 1;

    // Flush pending adds unless the listener is already present.
    if (!prevBusy && hub->addCount) {
        Listener** addIt = hub->pendAdd;  // src: GUESS (medium)
        Listener** addEnd = addIt + hub->addCount;  // src: GUESS (medium)
        for (; addIt != addEnd; ++addIt) {
            unsigned listN = hub->listCount;  // src: GUESS (medium)
            if (listN == 0 || findIdx(hub->list, listN, *addIt) == 0xffffffffu)
                BSTArray_push_back_40980(hub, addIt);
        }
        if (hub->pendAdd)
            hub->addCount = 0;
    }

    // Dispatch until a listener returns non-zero, skipping queued removals.
    unsigned listTotal = hub->listCount;  // src: GUESS (medium)
    if (listTotal) {
        Listener** dispIt = hub->list;  // src: GUESS (medium)
        Listener** dispEnd = dispIt + listTotal;  // src: GUESS (medium)
        int handled = 0;  // src: GUESS (medium)
        if (dispEnd != dispIt) {
            do {
                if (handled)
                    break;
                unsigned remN = hub->remCount;  // src: GUESS (medium)
                if (remN == 0 || findIdx(hub->pendRem, remN, *dispIt) == 0xffffffffu)
                    handled = ((BSTEventSink*)(*dispIt))->ProcessEvent((const void*)msg, (void*)hub);
                ++dispIt;
            } while (dispEnd != dispIt);
        }
    }

    hub->busy = prevBusy;
    // Flush pending removals, compacting the list around each removed entry.
    if (!prevBusy && hub->remCount) {
        Listener** remIt = hub->pendRem;  // src: GUESS (medium)
        Listener** remEnd = remIt + hub->remCount;  // src: GUESS (medium)
        for (; remIt != remEnd; ++remIt) {
            unsigned listN = hub->listCount;  // src: GUESS (medium)
            unsigned foundIdx = 0xffffffffu;  // src: GUESS (medium)
            unsigned k = 0;  // src: GUESS (medium)
            if (listN) {
                do {
                    if (foundIdx != 0xffffffffu)
                        break;
                    foundIdx = k;
                    if (hub->list[k] != *remIt)
                        foundIdx = 0xffffffffu;
                    k++;
                } while (k < listN);
                if (foundIdx != 0xffffffffu) {
                    unsigned c = 1;  // src: GUESS (low)
                    unsigned rest = listN - foundIdx - 1;  // src: GUESS (low)
                    if (rest < c)
                        c = rest;
                    BSTArrayBase_MoveItems(&hub->listCount, hub->list, foundIdx, listN - c, c, 8);
                    --hub->listCount;
                }
            }
        }
        if (hub->pendRem)
            hub->remCount = 0;
    }
}
