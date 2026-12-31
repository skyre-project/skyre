// name: BSTEventSource::DispatchEvent  // src: GUESS (confidence: low) (recursive lock at +0x48, pending add/remove lists merged around a vtable-slot-1 listener dispatch lo)
// sub_140ed2880 -- listener-set dispatch: under the recursive lock at +0x48, set the "iterating" byte (+0x50),
// merge the pending-add list (+0x18) into the active list (+0x00; sub_140ed0e30 pushes) when not already inside a
// dispatch, call vtable slot 1 (setArg, set) on every active listener that is not on the pending-remove list (+0x30),
// stopping at the first that returns non-zero, then restore the byte and (outermost dispatch only) erase the
// pending-remove entries from the active list.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140ed2880_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed2880_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdds[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemoves[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed2880_self_2) == 0x50, "Struct_140ed2880_self_2 layout");
}

namespace {
// Struct_140ed2880_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed2880_self {
    unsigned char _pad_0[0x50];
    char isNotifying;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed2880_self) == 0x51, "Struct_140ed2880_self layout");
}

// Opaque_140ed2880_setArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed2880_setArg;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_d0e30(void*, void*);  // 140ed0e30
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium)
    LockGuard(void* lock) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
    ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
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
    unsigned cap;
    unsigned pad;
    unsigned size;
};
__forceinline unsigned Find(Arr* a, void* v) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = a->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (a->data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
__forceinline void EraseOne(Arr* c, unsigned idx) {
    unsigned size = c->size;  // src: GUESS (medium)
    unsigned n = size - idx - 1;  // src: GUESS (medium)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140ed2880(Struct_140ed2880_self* self, Opaque_140ed2880_setArg* setArg /* src: GUESS (medium) */) {
    LockGuard g((char*)((Struct_140ed2880_self_2*)self)->lock);  // src: GUESS (medium)
    char old = self->isNotifying;  // src: GUESS (medium)
    self->isNotifying = 1;
    Arr* act = (Arr*)self;  // src: GUESS (medium)
    Arr* padd = (Arr*)((Struct_140ed2880_self_2*)self)->pendingAdds;  // src: GUESS (medium)
    Arr* prem = (Arr*)((Struct_140ed2880_self_2*)self)->pendingRemoves;  // src: GUESS (medium)
    if (!old && padd->size) {
        unsigned n = padd->size;  // src: GUESS (medium)
        if (n) {
            void** e = padd->data;  // src: GUESS (medium)
            for (void** end = e + n; e != end; ++e) {  // src: GUESS (medium)
                if (Find(act, *e) == 0xFFFFFFFFu) BSTArray_push_back_d0e30(act, e);
            }
        }
        if (padd->data) padd->size = 0;
    }
    unsigned n = act->size;  // src: GUESS (medium)
    if (n) {
        void** e = act->data;  // src: GUESS (medium)
        void** end = e + n;  // src: GUESS (medium)
        int r = 0;  // src: GUESS (medium)
        if (end != e) {
            do {
                if (r) break;
                if (prem->size == 0 || Find(prem, *e) == 0xFFFFFFFFu)
                    r = (*(int (**)(void*, void*, void*))(**(char***)e + 8))(*e, setArg, self);
                ++e;
            } while (end != e);
        }
    }
    self->isNotifying = old;
    if (!old && prem->size) {
        unsigned m = prem->size;  // src: GUESS (medium)
        if (m) {
            void** e = prem->data;  // src: GUESS (medium)
            for (void** end = e + m; e != end; ++e) {
                unsigned idx = Find(act, *e);  // src: GUESS (medium)
                if (idx != 0xFFFFFFFFu) EraseOne(act, idx);
            }
        }
        if (prem->data) prem->size = 0;
    }
}
