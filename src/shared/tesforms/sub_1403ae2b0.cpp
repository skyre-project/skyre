// name: BSTEventSource<TESScenePhaseEvent>::Notify  // src: GUESS (confidence: high) (sends event to every sink with deferred add and remove; BGSScenePhase::StartPhase passes phase event with callback)
// Deferred add/remove list dispatch: applies queued adds, calls vfunc 1 on each entry (skipping pending removals), applies queued removals.
#include "types/BSTEventSink.h"
#include <intrin.h>

namespace {
// Struct_1403ae2b0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is BSTEventSource, field names from there)
struct Struct_1403ae2b0_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char pendingUnregisters[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only)
    unsigned char notifying;                // 50
};
static_assert(sizeof(Struct_1403ae2b0_self) == 0x51, "Struct_1403ae2b0_self layout");
}

// Opaque_1403ae2b0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ae2b0_arg;

namespace {
// Struct_1403ae2b0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ae2b0_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1403ae2b0_obj) == 0x8, "Struct_1403ae2b0_obj layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_ae200(void*, void*);  // 1403ae200
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

namespace {
struct Arr {
    void* volatile* volatile data;
    void* pad;
    unsigned size;
};

__forceinline unsigned Find(Arr* a, void* volatile* ep) {
    unsigned r = 0xFFFFFFFFu;
    unsigned n = a->size;
    unsigned i = 0;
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

extern "C" void sub_1403ae2b0(Struct_1403ae2b0_self* self, Opaque_1403ae2b0_arg* arg /* src: GUESS (low) */) {
    Arr* primary = (Arr*)self;  // src: GUESS (medium) list at +0x00
    Arr* addQueue = (Arr*)&self->pendingRegisters;  // data @+0x18, size @+0x28 (src: GUESS (low))
    Arr* removeQueue = (Arr*)&self->pendingUnregisters;  // data @+0x30, size @+0x40 (src: GUESS (low))
    Lock guard((char*)&self->lock);  // src: GUESS (medium) lock at +0x48
    unsigned char wasDispatching = self->notifying;  // src: GUESS (medium) reentrancy flag
    self->notifying = 1;
    if (!wasDispatching && addQueue->size) {
        unsigned addCount = addQueue->size;  // src: GUESS (high)
        if (addCount) {
            void* volatile* entry = addQueue->data;  // src: GUESS (high)
            void* volatile* entryEnd = entry + addCount;  // src: GUESS (high)
            for (; entry != entryEnd; ++entry) {
                if (Find(primary, entry) == 0xFFFFFFFFu) BSTArray_push_back_ae200(self, (void*)entry);
            }
        }
        if (addQueue->data) addQueue->size = 0;
    }
    unsigned count = primary->size;  // src: GUESS (high)
    if (count) {
        void* volatile* entry = primary->data;  // src: GUESS (high)
        void* volatile* entryEnd = entry + count;  // src: GUESS (high)
        int result = 0;  // src: GUESS (medium) nonzero return stops the loop
        if (entryEnd != entry) {
            do {
                if (result) break;
                if (!removeQueue->size || Find(removeQueue, entry) == 0xFFFFFFFFu) {
                    Struct_1403ae2b0_obj* obj = (Struct_1403ae2b0_obj*)*entry;  // src: GUESS (medium) virtual-call receiver
                    result = ((BSTEventSink*)obj)->ProcessEvent((const void*)arg, (void*)self);
                }
                ++entry;
            } while (entryEnd != entry);
        }
    }
    self->notifying = wasDispatching;
    if (!wasDispatching && removeQueue->size) {
        unsigned removeCount = removeQueue->size;  // src: GUESS (high)
        if (removeCount) {
            void* volatile* entry = removeQueue->data;  // src: GUESS (high)
            void* volatile* entryEnd = entry + removeCount;  // src: GUESS (high)
            for (; entry != entryEnd; ++entry) {
                unsigned index = Find(primary, entry);  // src: GUESS (medium) position in list
                if (index != 0xFFFFFFFFu) {
                    unsigned size = primary->size;  // src: GUESS (medium)
                    unsigned tail = 1;  // src: GUESS (low) elements after the removed one, capped at 1
                    if (size - index - 1 < tail) tail = size - index - 1;
                    BSTArrayBase_MoveItems(&primary->size, (void*)primary->data, index, size - tail, tail, 8);
                    primary->size += 0xFFFFFFFFu;
                }
            }
        }
        if (removeQueue->data) removeQueue->size = 0;
    }
}
