// name: BSTEventSource::SendEvent  // src: GUESS (confidence: medium) (spin-lock guarded sink list with pending add/remove lists, notifies sinks via vtable slot 1, callers)
// sub_140644ca0: event-sink dispatcher. Under the object's lock: merge the pending-add list (+0x18) into the live
// sink list (+0x00), notify every live sink that isn't in the pending-remove list (+0x30) through its vtable slot 1
// (stopping at the first non-zero result), then purge the pending-remove sinks from the live list.
// Layout: {data,cap,size} arrays at +0x00 (live), +0x18 (pending add), +0x30 (pending remove); lock at +0x48,
// "dispatching" flag at +0x50.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140644ca0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_140644ca0_self {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char pendingUnregisters[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only)
    signed char notifying;                  // 50
};
static_assert(sizeof(Struct_140644ca0_self) == 0x54, "Struct_140644ca0_self layout");
}

// Opaque_140644ca0_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140644ca0_event;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arrTail, void* allocFunctor, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vftable
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor vftable

namespace {
struct LockRelease {
    void* p;
    __forceinline ~LockRelease() {
        char* v = (char*)p;
        if (v) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)v)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)v)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)v)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)v)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)v)->lockCount);
                }
            }
        }
    }
};

struct PtrArr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct AllocFunctor {
    void* vt;
    void* owner;
    explicit AllocFunctor(void* o) : vt(vtbl_1417e16e8), owner(o) {}
    ~AllocFunctor() { vt = vtbl_1417e1408; }
};

__forceinline unsigned FindIdx(PtrArr* a, void* v) {
    unsigned idx = 0xFFFFFFFF;
    unsigned i = 0;
    do {
        if (idx != 0xFFFFFFFF)
            break;
        idx = i;
        if (a->data[i] != v)
            idx = 0xFFFFFFFF;
        i++;
    } while (i < a->size);
    return idx;
}
}

extern "C" void sub_140644ca0(Struct_140644ca0_self* self /* src: GUESS (high) */, Opaque_140644ca0_event* event /* src: GUESS (low) */) {
    LockRelease g;  // src: GUESS (medium) scope guard releasing the spin lock on exit
    BSAutoLock_BSSpinLock_ctor(&g.p, &self->lock);  // BSAutoLock<BSSpinLock>
    PtrArr* live = (PtrArr*)self;  // src: GUESS (medium) live sink list
    PtrArr* add = (PtrArr*)&self->pendingRegisters;  // src: GUESS (medium) pending-add list
    PtrArr* rem = (PtrArr*)&self->pendingUnregisters;  // src: GUESS (medium) pending-remove list

    unsigned char wasDispatching = self->notifying;  // src: GUESS (medium) re-entrancy flag
    self->notifying = 1;
    if (!wasDispatching && add->size) {
        unsigned n = add->size;  // src: GUESS (high) pending-add count
        if (n) {
            void** it = add->data;  // src: GUESS (medium) iterator
            void** end = it + n;  // src: GUESS (medium) end iterator
            if (end != it) {
                do {
                    if (live->size == 0 || FindIdx(live, *it) == 0xFFFFFFFF) {
                        AllocFunctor f(((char*)self));  // src: GUESS (medium) allocator functor for array growth
                        unsigned slot = BSTArrayBase_AddUninitialized(&self->count, &f, self->capacity, 8);  // src: GUESS (medium) insertion slot
                        if (slot != 0xFFFFFFFF)
                            live->data[slot] = *it;
                    }
                    ++it;
                } while (it != end);
            }
        }
        if (add->data)
            add->size = 0;
    }

    unsigned liveCount = live->size;  // src: GUESS (high) live sink count
    if (liveCount) {
        void** it = live->data;  // src: GUESS (medium) iterator
        void** end = it + liveCount;  // src: GUESS (medium) end iterator
        int stop = 0;  // src: GUESS (high) set when a sink returns non-zero
        if (end != it) {
            do {
                if (stop)
                    break;
                if (rem->size == 0 || FindIdx(rem, *it) == 0xFFFFFFFF)
                    stop = ((BSTEventSink*)(*it))->ProcessEvent(event, self);
                ++it;
            } while (it != end);
        }
    }

    self->notifying = wasDispatching;
    if (!wasDispatching && rem->size) {
        unsigned n = rem->size;  // src: GUESS (high) pending-remove count
        if (n) {
            void** it = rem->data;  // src: GUESS (medium) iterator
            void** end = it + n;  // src: GUESS (medium) end iterator
            for (; it != end; ++it) {
                if (live->size) {
                    unsigned idx = FindIdx(live, *it);  // src: GUESS (medium) index of sink in live list
                    if (idx != 0xFFFFFFFF) {
                        unsigned sz = live->size;  // src: GUESS (high) live count before removal
                        unsigned c = 1;  // src: GUESS (medium) number of elements to shift
                        if (sz - idx == 1)
                            c = sz - idx - 1;
                        BSTArrayBase_MoveItems(&self->count, live->data, idx, sz - c, c, 8);
                        --live->size;
                    }
                }
            }
        }
        if (rem->data)
            rem->size = 0;
    }
}
