// name: ProcessDeferredAddRemove  // src: GUESS (confidence: low) (applies pending add and remove queues around a visitor loop that calls vfunc 1 on entries under a re)
// Deferred add/remove list dispatch: applies queued adds, calls vfunc 1 on each entry (skipping pending removals), applies queued removals.
#include "types/BSTEventSink.h"
#include <intrin.h>

namespace {
// Struct_1402fb290_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fb290_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdditions[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemovals[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char was;                // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402fb290_self) == 0x51, "Struct_1402fb290_self layout");
}

// Opaque_1402fb290_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fb290_ctx;

namespace {
// Struct_1402fb290_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fb290_o {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402fb290_o) == 0x8, "Struct_1402fb290_o layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_PushBackPtr_f9a80(void*, void*);  // 1402f9a80
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

namespace {
struct Arr {
    void* volatile* volatile data;
    void* pad;
    unsigned size;
};

__forceinline unsigned Find(Arr* a, void* volatile* ep) {
    unsigned r = 0xFFFFFFFFu;  // src: GUESS (medium) found index, sentinel -1
    unsigned n = a->size;  // src: GUESS (medium) element count
    unsigned i = 0;  // src: GUESS (medium) scan index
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
    int* p;
    Lock(void* l) { BSAutoLock_BSSpinLock_ctor(&p, l); }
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

extern "C" void sub_1402fb290(Struct_1402fb290_self* self, Opaque_1402fb290_ctx* ctx /* src: GUESS (low) */) {
    Arr* list = (Arr*)self;  // src: GUESS (medium) main entry list
    Arr* addq = (Arr*)&self->pendingAdditions;  // data @+0x18, size @+0x28; src: GUESS (medium) pending adds
    Arr* remq = (Arr*)&self->pendingRemovals;  // data @+0x30, size @+0x40; src: GUESS (medium) pending removals
    Lock lk((char*)&self->lock);  // src: GUESS (medium) guards the lists while dispatching
    unsigned char was = self->was;  // src: GUESS (medium) re-entrancy flag, saved previous value
    self->was = 1;
    if (!was && addq->size) {
        unsigned n = addq->size;  // src: GUESS (medium) pending add count
        if (n) {
            void* volatile* it = addq->data;  // src: GUESS (low) iterator
            void* volatile* end = it + n;  // src: GUESS (low) end iterator
            for (; it != end; ++it) {
                if (Find(list, it) == 0xFFFFFFFFu) BSTArray_PushBackPtr_f9a80(self, (void*)it);
            }
        }
        if (addq->data) addq->size = 0;
    }
    unsigned n = list->size;  // src: GUESS (medium) main entry count
    if (n) {
        void* volatile* it = list->data;  // src: GUESS (low) iterator
        void* volatile* end = it + n;  // src: GUESS (low) end iterator
        int r = 0;  // src: GUESS (low) loop stop flag
        if (end != it) {
            do {
                if (r) break;
                // skip entries that are queued for removal
                if (!remq->size || Find(remq, it) == 0xFFFFFFFFu) {
                    Struct_1402fb290_o* o = (Struct_1402fb290_o*)*it;  // src: GUESS (medium) current entry object
                    r = ((BSTEventSink*)o)->ProcessEvent((const void*)ctx, (void*)self);
                }
                ++it;
            } while (end != it);
        }
    }
    self->was = was;
    if (!was && remq->size) {
        unsigned qn = remq->size;  // src: GUESS (medium) pending removal count
        if (qn) {
            void* volatile* it = remq->data;  // src: GUESS (low) iterator
            void* volatile* end = it + qn;  // src: GUESS (low) end iterator
            for (; it != end; ++it) {
                unsigned f = Find(list, it);  // src: GUESS (medium) index of entry to remove
                if (f != 0xFFFFFFFFu) {
                    unsigned sz = list->size;  // src: GUESS (low) entry count before removal
                    unsigned c = 1;  // src: GUESS (low) elements to move
                    if (sz - f - 1 < c) c = sz - f - 1;
                    BSTArrayBase_MoveItems(&list->size, (void*)list->data, f, sz - c, c, 8);
                    list->size += 0xFFFFFFFFu;
                }
            }
        }
        if (remq->data) remq->size = 0;
    }
}
