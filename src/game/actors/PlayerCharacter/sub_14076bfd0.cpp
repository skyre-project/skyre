// name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (flushes add/remove lists, dispatches vtable slot 1 to listeners, guards with a busy flag)
// sub_14076bfd0 -- deferred-list flush for a listener set. Under the lock at +0x48 it (1) moves pending entries from the
// add list (+0x18) into the active list (+0x00) if not present, (2) dispatches vtable slot 1 (a2, this) to every active
// entry that is not on the remove list (+0x30) until one returns non-zero, and (3) removes the remove-list entries
// from the active list. The byte at +0x50 marks "currently dispatching" so nested calls defer instead.
#include <intrin.h>

// Opaque_14076bfd0_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14076bfd0_event;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_T_push_back_69860(void*, void*);  // 140769860
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980

namespace {
struct LockGuard {
    volatile int* p;
    LockGuard(void* lk /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&p, lk); }
    ~LockGuard() {
        volatile int* p = this->p;  // src: GUESS (medium)
        if (p) {
            _mm_lfence();
            if ((unsigned)p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
struct Arr {
    void** data;
    long long pad;
    unsigned size;
    unsigned pad2;
};
struct Obj {
    Arr a;
    Arr b;
    Arr c;
    char lock[8];
    unsigned char busy;
};
static __forceinline unsigned Find(Arr* arr /* src: GUESS (medium) */, void* value /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = arr->size;  // src: GUESS (medium)
    if (n) {
        unsigned i = 0;  // src: GUESS (medium)
        do {
            if (idx != 0xFFFFFFFFu) break;
            idx = i;
            if (arr->data[i] != value) idx = 0xFFFFFFFFu;
            ++i;
        } while (i < n);
    }
    return idx;
}
}
extern "C" void sub_14076bfd0(Obj* set /* src: GUESS (medium) */, Opaque_14076bfd0_event* event /* src: GUESS (low) */) {
    LockGuard g(set->lock);  // src: GUESS (medium)
    unsigned char prevBusy = set->busy;  // src: GUESS (medium) -- saved so nested calls can defer
    set->busy = 1;
    if (!prevBusy && set->b.size) {
        _ReadWriteBarrier();
        unsigned pendingCount = set->b.size;  // src: GUESS (medium)
        if (pendingCount) {
            void** pendingIt = set->b.data;  // src: GUESS (medium)
            for (void** pendingEnd = pendingIt + pendingCount; pendingIt != pendingEnd; ++pendingIt) {  // src: GUESS (medium)
                if (Find(&set->a, *pendingIt) == 0xFFFFFFFFu) BSTArray_T_push_back_69860(set, pendingIt);
            }
        }
        if (set->b.data) set->b.size = 0;
    }
    unsigned activeCount = set->a.size;  // src: GUESS (medium)
    if (activeCount) {
        void** activeIt = set->a.data;  // src: GUESS (medium)
        void** activeEnd = activeIt + activeCount;  // src: GUESS (medium)
        int handled = 0;  // src: GUESS (medium) -- set once a listener returns non-zero
        if (activeEnd != activeIt) {
            do {
                if (handled) break;
                if (!set->c.size || Find(&set->c, *activeIt) == 0xFFFFFFFFu) {
                    handled = (*(int (**)(void*, void*, void*))(*(char**)*activeIt + 8))(*activeIt, event, set);
                }
                ++activeIt;
            } while (activeEnd != activeIt);
        }
    }
    set->busy = prevBusy;
    if (!prevBusy && set->c.size) {
        _ReadWriteBarrier();
        unsigned removeCount = set->c.size;  // src: GUESS (medium)
        if (removeCount) {
            void** removeIt = set->c.data;  // src: GUESS (medium)
            for (void** removeEnd = removeIt + removeCount; removeIt != removeEnd; ++removeIt) {  // src: GUESS (medium)
                unsigned activeIdx = Find(&set->a, *removeIt);  // src: GUESS (medium)
                if (activeIdx != 0xFFFFFFFFu) {
                    unsigned count = set->a.size;  // src: GUESS (medium)
                    unsigned shift = 1;  // src: GUESS (low)
                    if (count - activeIdx == 1) shift = count - activeIdx - 1;
                    BSTArrayBase_MoveItems(&set->a.size, set->a.data, activeIdx, count - shift, shift, 8);
                    --set->a.size;
                }
            }
        }
        if (set->c.data) set->c.size = 0;
    }
}
