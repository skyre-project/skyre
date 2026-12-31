// name: BSTEventSource::FlushPendingAndNotify  // src: GUESS (confidence: low) (drains pending list into A under spinlock, dispatches vtable callback per A entry not in B, then pru)
#include "types/BSTEventSink.h"
#include <intrin.h>

// Opaque_1404096c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404096c0_ctx;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* outGuard /* src: GUESS (medium) */, void* lock /* src: GUESS (medium) */);  // 140199fa0
extern "C" void BSTArray_push_back_08d40(void* self /* src: GUESS (medium) */, void* elem /* src: GUESS (medium) */);  // 140408d40
extern "C" void BSTArrayBase_MoveItems(void* arr /* src: GUESS (medium) */, void* data /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */, int a /* src: GUESS (low) */, int b /* src: GUESS (low) */, int c /* src: GUESS (low) */);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

namespace {
struct LockGuard {
    int* p;
    LockGuard(void* lock /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
    ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (*p == (int)GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&p[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&p[1]);
                }
            }
        }
    }
};

struct Arr {
    void** data;
    char pad[8];
    unsigned size;
    unsigned pad2;
};
struct Self {
    Arr A;
    void** pend;
    char pad20[8];
    unsigned cntP;
    unsigned pad2c;
    Arr B;
    char lock[8];
    char flag;
};

__forceinline unsigned FindIdx(Arr* a /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned r = 0xFFFFFFFFu;  // src: GUESS (low)
    unsigned size = a->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (size) {
        while (r == 0xFFFFFFFFu) {
            r = i;
            if (a->data[i] != v) r = 0xFFFFFFFFu;
            ++i;
            if (i >= size) break;
        }
    }
    return r;
}
}

// Drains pending entries into list A, then walks list A calling a callback on each entry not present in B.
extern "C" void sub_1404096c0(Self* self, Opaque_1404096c0_ctx* ctx /* src: GUESS (low) */) {
    LockGuard g(self->lock);  // src: GUESS (low)
    char& flag = self->flag;  // src: GUESS (medium)
    unsigned& sizeA = self->A.size;  // src: GUESS (medium)
    unsigned& cntP = self->cntP;  // src: GUESS (medium)
    unsigned& sizeB = self->B.size;  // src: GUESS (medium)
    void**& arrA = self->A.data;  // src: GUESS (medium)
    void**& pend = self->pend;  // src: GUESS (medium)
    void**& arrB = self->B.data;  // src: GUESS (medium)

    char saved = flag;  // src: GUESS (medium)
    flag = 1;
    if (!saved && cntP) {
        unsigned pendCount = cntP;  // src: GUESS (medium)
        if (pendCount) {
            void** pendIt = pend;  // src: GUESS (medium)
            void** pendEnd = pendIt + pendCount;  // src: GUESS (medium)
            for (; pendIt != pendEnd; ++pendIt) {
                unsigned idx = FindIdx(&self->A, *pendIt);  // src: GUESS (medium)
                if (idx == 0xFFFFFFFFu) BSTArray_push_back_08d40(self, pendIt);
            }
        }
        if (pend) cntP = 0;
    }
    unsigned countA = sizeA;  // src: GUESS (medium)
    if (countA) {
        void** aIt = arrA;  // src: GUESS (medium)
        void** aEnd = aIt + countA;  // src: GUESS (medium)
        int cbResult = 0;  // src: GUESS (medium)
        if (aEnd != aIt) {
            do {
                if (cbResult) break;
                bool found = false;  // src: GUESS (medium)
                if (sizeB) {
                    found = FindIdx(&self->B, *aIt) != 0xFFFFFFFFu;
                }
                if (!found) {
                    typedef int (*Fn)(void*, void*, void*);
                    cbResult = ((BSTEventSink*)(*aIt))->ProcessEvent((const void*)ctx, (void*)self);
                }
                ++aIt;
            } while (aEnd != aIt);
        }
    }
    flag = saved;
    if (!saved && sizeB) {
        unsigned nb = sizeB;  // src: GUESS (medium)
        if (nb) {
            void** bIt = arrB;  // src: GUESS (medium)
            void** bEnd = bIt + nb;  // src: GUESS (medium)
            for (; bIt != bEnd; ++bIt) {
                unsigned sz = sizeA;  // src: GUESS (medium)
                unsigned idx = FindIdx(&self->A, *bIt);  // src: GUESS (medium)
                if (sz && idx != 0xFFFFFFFFu) {
                    unsigned moveCount = 1;  // src: GUESS (low)
                    unsigned tailCount = sz - idx - 1;  // src: GUESS (low)
                    if (tailCount < moveCount) moveCount = tailCount;
                    BSTArrayBase_MoveItems(&self->A.size, arrA, idx, sz - moveCount, moveCount, 8);
                    --sizeA;
                }
            }
        }
        if (arrB) sizeB = 0;
    }
}
