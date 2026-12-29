// name: BSTEventSource<CellAttachDetachEvent>::Notify  // src: GUESS (confidence: high) (sends event to every sink with deferred add and remove; source in TES, event holds cell and type)
// sub_1402d49e0 - listener set dispatch: apply deferred adds, call each live listener, apply deferred removes (under a spin lock)
extern "C" char vtbl_1417e16e8[];
#include <intrin.h>
#include "types/BSTEventSink.h"

// Opaque_1402d49e0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d49e0_p;

// Opaque_1402d49e0_visitArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d49e0_visitArg;
extern "C" void BSRecursiveLock_Lock(void*, unsigned int);  // 1401b4d80
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

namespace {
struct Arr {
    void** data;
    unsigned cap;
    unsigned pad0;
    unsigned size;
    unsigned pad1;
};
struct Lock {
    unsigned tid;
    volatile long count;
};
struct Obj {
    Arr main;
    Arr add;
    Arr rem;
    Lock lock;
    unsigned char busy;
};

struct Alloc {
    virtual ~Alloc() {}
};
struct AllocH {  // retail BSTArrayAllocatorFunctor pair: {vtable, array} (was an invented polymorphic class whose compiler vtable made the grow helper's allocate call a no-op)
    void* vt;
    void* arr;
    __forceinline AllocH(const void* a) : vt(vtbl_1417e16e8), arr((void*)a) {}
};

__forceinline unsigned Find(Arr* a /* src: GUESS (high) */, void* p /* src: GUESS (high) */) {
    unsigned r = 0xFFFFFFFFu;  // src: GUESS (medium) found index or -1
    unsigned n = *(volatile unsigned*)&a->size;
    unsigned i = 0;  // src: GUESS (high) loop index
    if (n) {
        while (r == 0xFFFFFFFFu) {
            r = i;
            if (a->data[i] != p) r = 0xFFFFFFFFu;
            ++i;
            if (i >= n) break;
        }
    }
    return r;
}

struct LockGuard {
    Lock* l;
    explicit LockGuard(Lock* x /* src: GUESS (high) */) : l(x) { BSRecursiveLock_Lock(x, 0); }
    ~LockGuard() {
        if (l) {
            _mm_lfence();
            if (l->tid == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->tid = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};
}

extern "C" void sub_1402d49e0(Obj* self /* src: GUESS (high) */, Opaque_1402d49e0_visitArg* visitArg /* src: GUESS (low) */) {
    LockGuard g(&self->lock);  // src: GUESS (medium) RAII spin-lock holder
    unsigned char wasBusy = self->busy;  // src: GUESS (medium) saved reentrancy flag
    self->busy = 1;
    if (!wasBusy && self->add.size) {
        unsigned n = self->add.size;
        if (n) {
            void** b = self->add.data;
            void** e = b + n;  // src: GUESS (medium) end of add queue
            if (b != e) {
                do {
                    Opaque_1402d49e0_p* p = (Opaque_1402d49e0_p*)*b;  // src: GUESS (medium) pending entry being added
                    if (Find(&self->main, p) == 0xFFFFFFFFu) {
                        AllocH f(self);  // src: GUESS (medium) allocator functor for main array growth
                        unsigned i = BSTArrayBase_AddUninitialized(&self->main.size, &f, self->main.cap, 8);  // src: GUESS (medium) insert slot
                        if (i != 0xFFFFFFFFu) self->main.data[i] = p;
                    }
                    ++b;
                } while (b != e);
            }
        }
        if (self->add.data) self->add.size = 0;
    }
    unsigned n = self->main.size;
    if (n) {
        void** b = self->main.data;
        void** e = b + n;  // src: GUESS (medium) end of main listener set
        int stopped = 0;  // src: GUESS (medium) nonzero listener result ends the walk
        if (e != b) {
            do {
                if (stopped) break;
                if (self->rem.size && Find(&self->rem, *b) != 0xFFFFFFFFu) {
                } else {
                    void* listener = *b;  // src: GUESS (medium) live entry from main set
                    stopped = ((int(__fastcall*)(void*, void*, void*))(*(const BSTEventSink_vtbl**)listener)->ProcessEvent)(listener, visitArg, self);  // class: GUESS (confidence: medium) (read, not recorded)
                }
                ++b;
            } while (e != b);
        }
    }
    self->busy = wasBusy;
    if (!wasBusy && self->rem.size) {
        unsigned m = self->rem.size;  // src: GUESS (medium) pending removal count
        if (m) {
            void** b = self->rem.data;
            void** e = b + m;  // src: GUESS (medium) end of remove queue
            for (; b != e; ++b) {
                unsigned idx = Find(&self->main, *b);  // src: GUESS (medium) index of entry in main set
                if (idx != 0xFFFFFFFFu) {
                    unsigned sz = self->main.size;  // src: GUESS (medium) main set size before removal
                    unsigned c = 1;  // src: GUESS (low) number of elements moved
                    if (sz - idx == 1) c = sz - idx - 1;
                    BSTArrayBase_MoveItems(&self->main.size, self->main.data, idx, sz - c, c, 8);
                    --self->main.size;
                }
            }
        }
        if (self->rem.data) self->rem.size = 0;
    }
}
