// name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (takes a spin lock, flushes pending add/remove lists, then dispatches a virtual listener call with a )
// sub_1401d6b10: flush pending add/remove lists around dispatching a virtual call over the listeners
#include <intrin.h>

// Opaque_1401d6b10_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d6b10_arg;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* outGuard, void* lock);  // 140199fa0
extern "C" void BSTArray_push_back_d6940(void* self, void* pElem);  // 1401d6940
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int idx, int tail, int n, int elemSize);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

namespace {
struct Lock {
    unsigned owner;
    long count;
};
struct Guard {
    Lock* p;
    Guard(void* lk /* src: GUESS (medium) lock object passed from self->lock */) { BSAutoLock_BSSpinLock_ctor(&p, lk); }
    ~Guard() {
        Lock* l = p;  // src: GUESS (medium) lock currently held by this guard
        if (l) {
            _mm_lfence();
            if (l->owner == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else
                    _InterlockedDecrement(&l->count);
            }
        }
    }
};
struct Obj;
struct Listener {
    virtual void v0();
    virtual int v1(void* a, Obj* o);
};
struct Obj {
    long long* A;
    unsigned Acap;
    unsigned pA;
    unsigned Asize;
    unsigned pA2;
    long long* B;
    unsigned Bcap;
    unsigned pB;
    unsigned Bsize;
    unsigned pB2;
    long long* C;
    unsigned Ccap;
    unsigned pC;
    unsigned Csize;
    unsigned pC2;
    void* lock;
    char busy;
};
__forceinline unsigned findIdx(long long** pdata /* src: GUESS (medium) address of the array being searched */,
                               unsigned n /* src: GUESS (medium) element count to scan */,
                               long long v /* src: GUESS (medium) value to find */) {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) found index, or -1 if absent
    unsigned i = 0;  // src: GUESS (medium) scan position
    if (n) {
        while (idx == 0xFFFFFFFF) {
            _ReadWriteBarrier();
            long long* d = *pdata;  // src: GUESS (medium) current array base, reloaded each pass
            idx = i;
            if (d[i] != v) idx = 0xFFFFFFFF;
            ++i;
            if (i >= n) break;
        }
    }
    return idx;
}
}

extern "C" void sub_1401d6b10(Obj* self, Opaque_1401d6b10_arg* arg /* src: GUESS (low) event payload forwarded to listeners */) {
    Guard lockGuard(&self->lock);  // src: GUESS (medium) RAII lock held for the whole flush
    char wasBusy = self->busy;  // src: GUESS (medium) busy flag before this dispatch
    self->busy = 1;
    if (!wasBusy && self->Bsize) {
        _ReadWriteBarrier();
        long long* cur = self->B;  // src: GUESS (medium) iterator over pending B entries
        long long* end = cur + self->Bsize;  // src: GUESS (medium) one past last pending B entry
        for (; cur != end; ++cur) {
            if (findIdx(&self->A, self->Asize, *cur) == 0xFFFFFFFF)
                BSTArray_push_back_d6940(self, cur);
        }
        if (self->B) self->Bsize = 0;
    }
    if (self->Asize) {
        _ReadWriteBarrier();
        long long* cur = self->A;  // src: GUESS (medium) iterator over listener list
        long long* end = cur + self->Asize;  // src: GUESS (medium) one past last listener
        int result = 0;  // src: GUESS (medium) stops dispatch once a listener returns nonzero
        if (end != cur) {
            do {
                if (result) break;
                if (!self->Csize || findIdx(&self->C, self->Csize, *cur) == 0xFFFFFFFF)
                    result = ((Listener*)*cur)->v1(arg, self);
                ++cur;
            } while (end != cur);
        }
    }
    self->busy = wasBusy;
    if (!wasBusy && self->Csize) {
        _ReadWriteBarrier();
        long long* cur = self->C;  // src: GUESS (medium) iterator over pending C entries
        long long* end = cur + self->Csize;  // src: GUESS (medium) one past last pending C entry
        for (; cur != end; ++cur) {
            unsigned idx = findIdx(&self->A, self->Asize, *cur);  // src: GUESS (medium) index of entry in A
            unsigned size = self->Asize;  // src: GUESS (medium) A size before removal
            if (idx != 0xFFFFFFFF) {
                unsigned tail = size - idx - 1;  // src: GUESS (medium) elements after idx
                unsigned moveCount = 1;  // src: GUESS (medium) elements to shift when removing
                if (tail < moveCount) moveCount = tail;
                BSTArrayBase_MoveItems(&self->Asize, self->A, idx, size - moveCount, moveCount, 8);
                --self->Asize;
            }
        }
        if (self->C) self->Csize = 0;
    }
}
