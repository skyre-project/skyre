// ListenerList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ListenerList.h
#include "types/ListenerList.h"
#include <intrin.h>
// Opaque_1403aa810_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403aa810_evt;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_aa5a0(void*, void*);  // 1403aa5a0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
// 140ce0980
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {

struct LockGuard {
    volatile int* p;
    LockGuard(void* lock) : p(0) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
    ~LockGuard() {
        volatile int* l = p;
        if (l) {
            _mm_lfence();
            if ((unsigned)l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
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
    virtual void v0();
    virtual int OnEvent(void* evt, void* self);
};

struct ListenerList_1403aa810 {
    Listener** act;  // +0x00
    unsigned pad08, pad0C;
    unsigned actSize;  // +0x10
    unsigned pad14;
    Listener** addList;  // +0x18
    unsigned pad20, pad24;
    unsigned addSize;  // +0x28
    unsigned pad2C;
    Listener** remList;  // +0x30
    unsigned pad38, pad3C;
    unsigned remSize;  // +0x40
    unsigned pad44;
    char lock[8];                       // +0x48
    bool busy;                          // +0x50
};

}
static __forceinline unsigned findIn(void** arr /* src: GUESS (high) */, unsigned n /* src: GUESS (high) */, void* v /* src: GUESS (high) */) {
    unsigned r = 0xFFFFFFFF;  // src: GUESS (medium) (-1 = not found)
    unsigned i = 0;  // src: GUESS (high)
    if (n) {
        while (r == 0xFFFFFFFF) {
            r = i;
            if (arr[i] != v)
                r = 0xFFFFFFFF;
            ++i;
            if (i >= n)
                break;
        }
    }
    return r;
}

// sub_1403aa810  name: ListenerList::Dispatch  // src: GUESS (confidence: medium) (deferred add/remove merge around the OnEvent loop)
// sub_1403aa810 - dispatch an event to every listener held in a deferred-edit
// listener list. Layout: active array {data@+0,size@+0x10}, pending-add array
// {data@+0x18,size@+0x28}, pending-remove array {data@+0x30,size@+0x40},
// "dispatching" flag @+0x50 and a recursive lock @+0x48. While dispatching,
// adds/removes are queued; they are merged into the active array afterwards.
int ListenerList::Dispatch(void* evt__p) {
    SKD_FN(1403aa810);
    ListenerList_1403aa810* self = (ListenerList_1403aa810*)this;
    Opaque_1403aa810_evt* evt /* src: GUESS (medium) */ = (Opaque_1403aa810_evt*)evt__p;
    LockGuard guard(self->lock);  // src: GUESS (high) (RAII lock around dispatch)
    bool saved = self->busy;  // src: GUESS (medium) (previous dispatching state)
    self->busy = true;

    if (!saved && self->addSize) {
        _ReadWriteBarrier();
        unsigned n = self->addSize;  // src: GUESS (high)
        if (n) {
            Listener** it = self->addList;  // src: GUESS (high)
            Listener** end = it + n;  // src: GUESS (high)
            for (; it != end; ++it) {
                if (findIn((void**)self->act, self->actSize, *it) == 0xFFFFFFFF)
                    BSTArray_push_back_aa5a0(self, it);
            }
        }
        if (self->addList)
            self->addSize = 0;
    }

    int res = 0;  // src: GUESS (medium) (last OnEvent result)
    unsigned n = self->actSize;  // src: GUESS (high)
    if (n) {
        Listener** it = self->act;  // src: GUESS (high)
        Listener** end = it + n;  // src: GUESS (high)
        if (it != end) {
            int stop = 0;  // src: GUESS (medium) (set when a listener returns nonzero)
            do {
                if (stop)
                    break;
                if (!self->remSize ||
                    findIn((void**)self->remList, self->remSize, *it) == 0xFFFFFFFF) {
                    res = (*it)->OnEvent(evt, self);
                    stop = res;
                }
                ++it;
            } while (end != it);
        }
    }

    self->busy = saved;
    if (!saved && self->remSize) {
        _ReadWriteBarrier();
        unsigned rn = self->remSize;  // src: GUESS (high)
        if (rn) {
            Listener** it = self->remList;  // src: GUESS (high)
            Listener** end = it + rn;  // src: GUESS (high)
            for (; it != end; ++it) {
                unsigned sz = self->actSize;  // src: GUESS (high)
                unsigned idx = findIn((void**)self->act, sz, *it);  // src: GUESS (high)
                if (idx != 0xFFFFFFFF) {
                    unsigned c = sz - idx - 1;  // src: GUESS (low) (elements after idx)
                    if (c > 1)
                        c = 1;
                    BSTArrayBase_MoveItems(&self->actSize, self->act, idx, sz - c, c, 8);
                    --self->actSize;
                }
            }
        }
        if (self->remList)
            self->remSize = 0;
    }
    return res;
}
