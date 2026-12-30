// name: BSTEventSource::SendEvent  // src: GUESS (confidence: high) (recursive lock at +0x48, notifying flag at +0x50, merges pending adds, calls sinks via vslot 1, appl)
// sub_14149b770 -- BSTEventSource<LogEvent>::SendEvent(this, const Event* evt): under the source's recursive lock (+0x48), set the
// "notifying" flag (+0x50); when not already notifying, first merge the pending-add array (+0x18/+0x28) into the sink array
// (+0/+0x10) without duplicates; then call every sink (vslot 1: ProcessEvent(sink, evt, source)) that is not in the pending-remove
// array (+0x30/+0x40), stopping at the first non-zero result; restore the flag and (when outermost) apply the pending removals.
// BSTArray<Sink*> layout used here: data@+0, capacity@+8, size@+0x10.
#include "types/BSTEventSink.h"
#include <intrin.h>

// Opaque_14149b770_evt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14149b770_evt;

namespace {
// Struct_14149b770_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTEventSource at the same offsets
struct Struct_14149b770_self {
    unsigned char _pad_0[0x10];
    int sinkCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char pendingRegisters[0x10];          // 18  src: GUESS (medium)
    unsigned int pendingRegisterCount;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char pendingUnregisters[0x18];          // 30  src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: GUESS (medium)
    char notifying;                         // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_14149b770_self) == 0x58, "Struct_14149b770_self layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable

namespace {
struct Sink {
    void** vt;
};
struct Arr {
    Sink** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct SpinG {
    unsigned* l;
    ~SpinG() {
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((long*)&l[1]);
                }
            }
        }
    }
};
struct Fn {
    void* volatile vt;
    void* arr;
    __forceinline Fn(void* a) {
        vt = vtbl_1417e16e8;
        arr = a;
    }
    __forceinline ~Fn() { vt = vtbl_1417e1408; }
};
static __forceinline unsigned FindIdx(Arr* a, Sink* v, unsigned n) {
    unsigned idx = 0xFFFFFFFF;
    unsigned i = 0;
    do {
        if (idx != 0xFFFFFFFF) break;
        idx = i;
        if (a->data[i] != v) idx = 0xFFFFFFFF;
        i++;
    } while (i < n);
    return idx;
}
}

extern "C" void sub_14149b770(Struct_14149b770_self* self, Opaque_14149b770_evt* evt /* src: GUESS (high) */) {
    Arr* sinks = (Arr*)self;  // src: GUESS (medium)
    Arr* pend = (Arr*)&self->pendingRegisters;  // src: GUESS (medium)
    Arr* rem = (Arr*)&self->pendingUnregisters;  // src: GUESS (medium)
    SpinG g;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&g, &self->lock);
    char was = self->notifying;  // src: GUESS (high)
    self->notifying = 1;
    if (!was && self->pendingRegisterCount) {
        unsigned n = self->pendingRegisterCount;  // src: GUESS (medium)
        if (n) {
            Sink** p = pend->data;  // src: GUESS (medium)
            Sink** end = p + n;  // src: GUESS (medium)
            if (end != p) {
                do {
                    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
                    unsigned sz = sinks->size;  // src: GUESS (medium)
                    if (sz) idx = FindIdx(sinks, *p, sz);
                    if (idx == 0xFFFFFFFF) {
                        unsigned ni;  // src: GUESS (medium)
                        {
                            Fn fn(((char*)self));  // src: GUESS (medium)
                            ni = BSTArrayBase_AddUninitialized(&self->sinkCount, &fn, sinks->cap, 8);
                        }
                        if (ni != 0xFFFFFFFF) sinks->data[ni] = *p;
                    }
                    ++p;
                } while (p != end);
            }
        }
        if (pend->data) self->pendingRegisterCount = 0;
    }
    unsigned sz = sinks->size;  // src: GUESS (medium)
    if (sz) {
        Sink** p = sinks->data;  // src: GUESS (medium)
        Sink** end = p + sz;  // src: GUESS (medium)
        int r = 0;  // src: GUESS (medium)
        if (end != p) {
            do {
                if (r) break;
                unsigned rn = rem->size;  // src: GUESS (medium)
                unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
                if (rn) idx = FindIdx(rem, *p, rn);
                if (idx == 0xFFFFFFFF) {
                    r = ((BSTEventSink*)(*p))->ProcessEvent((const void*)evt, (void*)self);  // class: GUESS (confidence: low) (read, not recorded)
                }
                ++p;
            } while (p != end);
        }
    }
    self->notifying = was;
    if (!was && rem->size) {
        unsigned n = rem->size;  // src: GUESS (medium)
        if (n) {
            Sink** p = rem->data;  // src: GUESS (medium)
            Sink** end = p + n;  // src: GUESS (medium)
            for (; p != end; ++p) {
                unsigned s = sinks->size;  // src: GUESS (medium)
                if (s) {
                    unsigned idx = FindIdx(sinks, *p, s);  // src: GUESS (medium)
                    if (idx != 0xFFFFFFFF) {
                        unsigned cnt = 1;  // src: GUESS (medium)
                        unsigned left = s - idx - 1;  // src: GUESS (medium)
                        if (left < cnt) cnt = left;
                        BSTArrayBase_MoveItems(&self->sinkCount, sinks->data, idx, s - cnt, cnt, 8);
                        --self->sinkCount;
                    }
                }
            }
        }
        if (rem->data) rem->size = 0;
    }
}
