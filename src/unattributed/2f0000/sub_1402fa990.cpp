// name: BSTDeferredList::Dispatch  // src: GUESS (confidence: low) (applies queued adds and removes around a loop calling vfunc 1 on each entry, guarded by a busy flag )
// Deferred add/remove list dispatch: applies queued adds, calls vfunc 1 on each entry (skipping pending removals), applies queued removals.
#include "types/BSTEventSink.h"
#include <intrin.h>

namespace {
// Struct_1402fa990_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fa990_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char was;                // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402fa990_self) == 0x51, "Struct_1402fa990_self layout");
}

namespace {
// Struct_1402fa990_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fa990_o {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402fa990_o) == 0x8, "Struct_1402fa990_o layout");
}

// Opaque_1402fa990_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fa990_ctx;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_f98c0(void*, void*);  // 1402f98c0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

namespace {
struct Arr {
    void* volatile* volatile data;  // src: GUESS (medium) element buffer
    void* pad;  // src: GUESS (low) unused slot
    unsigned size;  // src: GUESS (medium) element count
};

__forceinline unsigned Find(Arr* a /* src: GUESS (medium) array being searched */, void* volatile* ep /* src: GUESS (medium) element to find */) {
    unsigned r = 0xFFFFFFFFu;  // src: GUESS (medium) found index, or -1
    unsigned n = a->size;  // src: GUESS (high) element count
    unsigned i = 0;  // src: GUESS (high) scan index
    if (n) {
        while (r == 0xFFFFFFFFu) {
            r = i;
            if (a->data[i] != *ep) r = 0xFFFFFFFFu;
            ++i;
            if (i >= n) break;
        }
    }
    return r;
}

struct Lock {
    int* p;  // src: GUESS (medium) lock words: owner thread id, recursion count
    Lock(void* l /* src: GUESS (medium) lock address */) { BSAutoLock_BSSpinLock_ctor(&p, l); }
    ~Lock() {
        if (p) {
            _mm_lfence();
            if ((unsigned long)p[0] == GetCurrentThreadId()) {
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
}

extern "C" void sub_1402fa990(Struct_1402fa990_self* self /* src: GUESS (medium) list object */, Opaque_1402fa990_ctx* ctx /* src: GUESS (low) visitor context */) {
    Arr* list = (Arr*)self;  // src: GUESS (medium) main entry queue
    Arr* addq = (Arr*)&self->pendingAdd;  // src: GUESS (medium) pending adds; data @+0x18, size @+0x28
    Arr* remq = (Arr*)&self->pendingRemove;  // src: GUESS (medium) pending removes; data @+0x30, size @+0x40
    Lock lk((char*)&self->lock);  // src: GUESS (medium) lock guarding the queues
    unsigned char was = self->was;  // src: GUESS (medium) previous dispatch-busy flag
    self->was = 1;  // mark dispatching so nested calls defer
    if (!was && addq->size) {
        unsigned n = addq->size;  // src: GUESS (high) count of queued adds
        if (n) {
            void* volatile* it = addq->data;  // src: GUESS (high) iterator over adds
            void* volatile* end = it + n;  // src: GUESS (high) one past last add
            for (; it != end; ++it) {
                if (Find(list, it) == 0xFFFFFFFFu) BSTArray_push_back_f98c0(self, (void*)it);
            }
        }
        if (addq->data) addq->size = 0;  // clear adds once applied
    }
    unsigned n = list->size;  // src: GUESS (high) entry count
    if (n) {
        void* volatile* it = list->data;  // src: GUESS (high) iterator over entries
        void* volatile* end = it + n;  // src: GUESS (high) one past last entry
        int r = 0;  // src: GUESS (medium) nonzero return stops dispatch
        if (end != it) {
            do {
                if (r) break;
                if (!remq->size || Find(remq, it) == 0xFFFFFFFFu) {
                    Struct_1402fa990_o* o = (Struct_1402fa990_o*)*it;  // src: GUESS (medium) entry object
                    r = ((BSTEventSink*)o)->ProcessEvent((const void*)ctx, (void*)self);
                }
                ++it;
            } while (end != it);
        }
    }
    self->was = was;  // restore busy flag
    if (!was && remq->size) {
        unsigned qn = remq->size;  // src: GUESS (high) count of queued removes
        if (qn) {
            void* volatile* it = remq->data;  // src: GUESS (high) iterator over removes
            void* volatile* end = it + qn;  // src: GUESS (high) one past last remove
            for (; it != end; ++it) {
                unsigned f = Find(list, it);  // src: GUESS (medium) index of entry in list
                if (f != 0xFFFFFFFFu) {
                    unsigned sz = list->size;  // src: GUESS (medium) list size before removal
                    unsigned c = 1;  // src: GUESS (medium) number of elements to shift
                    if (sz - f - 1 < c) c = sz - f - 1;
                    BSTArrayBase_MoveItems(&list->size, (void*)list->data, f, sz - c, c, 8);
                    list->size += 0xFFFFFFFFu;  // remove one entry
                }
            }
        }
        if (remq->data) remq->size = 0;  // clear removes once applied
    }
}
