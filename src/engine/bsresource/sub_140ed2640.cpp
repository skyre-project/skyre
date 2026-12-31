// name: BSResourceRegistry::Dispatch  // src: GUESS (confidence: medium) (lock, deferred add/remove flush, vtable slot 1 walk)
// sub_140ed2640 -- BSResource registry dispatch: under the registry lock, flush deferred adds (+0x18) into the live list (+0x00) unless already iterating,
// call vtable slot 1 of each live entry (a2, registry) until one returns nonzero (skipping entries pending removal at +0x30), then flush deferred removals.
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
#include "field_spin_array_push.h"

// Opaque_140ed2640_registry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed2640_registry;
extern "C" void BSTArray_push_back_d0dc0(void* self, void* pval);  // 140ed0dc0

namespace {
// first index of v in data[0..n), or -1 (retail's early-exit scan)
static __forceinline unsigned FindIdx(void** data, unsigned n, void* v) {
    unsigned idx = 0xFFFFFFFFu;
    unsigned i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            idx = i;
            if (data[i] != v) idx = 0xFFFFFFFFu;
            i++;
        } while (i < n);
    }
    return idx;
}
}

extern "C" int sub_140ed2640(BSTEventSource* self, Opaque_140ed2640_registry* registry /* src: GUESS (medium) */) {
    LockGuard g(((char*)&self->lock));  // src: GUESS (medium)
    unsigned char prev = *(unsigned char*)&self->notifying;  // src: GUESS (medium) -- previous iterating flag
    *(unsigned char*)&self->notifying = 1;
    if (!prev && self->pendingRegisters.size) {
        unsigned n = self->pendingRegisters.size;  // src: GUESS (medium)
        if (n) {
            void** p = self->pendingRegisters.items;  // src: GUESS (low)
            void** end = p + n;  // src: GUESS (medium)
            for (; p != end; ++p) {
                if (FindIdx(self->sinks.items, self->sinks.size, *p) == 0xFFFFFFFFu) BSTArray_push_back_d0dc0(self, p);
            }
        }
        if (self->pendingRegisters.data) self->pendingRegisters.size = 0;
    }
    int r = 0;  // src: GUESS (medium) -- first nonzero slot-1 result
    unsigned cnt = self->sinks.size;  // src: GUESS (medium)
    if (cnt) {
        void** p = self->sinks.items;  // src: GUESS (low)
        void** end = p + cnt;  // src: GUESS (medium)
        int stop = 0;  // src: GUESS (medium)
        if (end != p) {
            do {
                if (stop) break;
                unsigned c = self->pendingUnregisters.size;  // src: GUESS (low)
                if (!c || FindIdx(self->pendingUnregisters.items, c, *p) == 0xFFFFFFFFu) {
                    typedef int (*Fn)(void*, void*, void*);
                    r = ((int (*)(void*, void*, void*))(*(const BSTEventSink_vtbl**)(*p))->ProcessEvent)(*p, registry, self);  // class: RECORDED (receiver seen in the original game)
                    stop = r;
                }
                ++p;
            } while (end != p);
        }
    }
    *(unsigned char*)&self->notifying = prev;
    if (!prev && self->pendingUnregisters.size) {
        unsigned n = self->pendingUnregisters.size;  // src: GUESS (medium)
        if (n) {
            void** p = self->pendingUnregisters.items;  // src: GUESS (low)
            void** end = p + n;  // src: GUESS (medium)
            for (; p != end; ++p) {
                unsigned live = self->sinks.size;  // src: GUESS (medium)
                unsigned idx = FindIdx(self->sinks.items, live, *p);  // src: GUESS (medium)
                if (idx != 0xFFFFFFFFu) {
                    unsigned c = 1;  // src: GUESS (low)
                    unsigned rest = live - idx - 1;  // src: GUESS (low)
                    if (rest < c) c = rest;
                    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, idx, live - c, c, 8);
                    *(int*)&self->sinks.size += -1;
                }
            }
        }
        if (self->pendingUnregisters.data) self->pendingUnregisters.size = 0;
    }
    return r;
}
