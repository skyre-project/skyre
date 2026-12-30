// name: BSTEventSource::DispatchEvent  // src: GUESS (confidence: medium) (locks self+0x48, flushes pending add/remove arrays, then calls each sink's virtual with the event ar)
// sub_140cfa650: lock-guarded BSTArray pending-add / callback / pending-remove pass over a1 (size 0x670 bytes).
#include "types/BSTEventSink.h"
#include "types/BSInputDeviceManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cfa650_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cfa650_self {
    unsigned char _pad_0[0x48];
    unsigned char lock[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSInputDeviceManager)
};
static_assert(sizeof(Struct_140cfa650_self) == 0x50, "Struct_140cfa650_self layout");
}

namespace {
// Struct_140cfa650_guardObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cfa650_guardObj {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfa650_guardObj) == 0x8, "Struct_140cfa650_guardObj layout");
}

struct IAllocatorFunctor;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};

__forceinline unsigned FindIdx(void** data, unsigned count, void* val) {
    for (unsigned i = 0; i < count; ++i)
        if (data[i] == val) return i;
    return 0xFFFFFFFFu;
}
}

extern "C" void sub_140cfa650(clib::BSTArray<void>* self /* src: GUESS (medium) */, char* arg /* src: GUESS (low) */) {
    BSInputDeviceManager* const self_ = (BSInputDeviceManager*)self;
    Struct_140cfa650_guardObj* lockGuard = 0;  // src: GUESS (medium)
    char* callbackArg = arg;  // src: GUESS (low)
    try {
        BSAutoLock_BSSpinLock_ctor(&lockGuard, ((Struct_140cfa650_self*)self)->lock);
    } catch (...) { throw; }
    unsigned char prevFlag = *(unsigned char*)&self_->notifying;  // src: GUESS (medium)
    *(unsigned char*)&self_->notifying = 1;

    if (!prevFlag && self_->pendingRegisters.size) {
        unsigned pendingCount = self_->pendingRegisters.size;  // src: GUESS (medium)
        if (pendingCount) {
            void** pendingIt = (void**)self_->pendingRegisters.data;  // src: GUESS (medium)
            void** pendingEnd = pendingIt + pendingCount;  // src: GUESS (medium)
            if (pendingEnd != pendingIt) {
                do {
                    unsigned idx = FindIdx((void**)self->data, self_->sinks.size, *pendingIt);  // src: GUESS (high)
                    if (idx == 0xFFFFFFFFu) {
                        AllocFunctor allocator;  // src: GUESS (medium)
                        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        allocator.self = (char*)self;
                        unsigned newIdx = BSTArrayBase_AddUninitialized(&self->size, &allocator, self_->sinks.capacity, 8u);  // src: GUESS (medium)
                        allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                        if (newIdx != 0xFFFFFFFFu)
                            ((void**)*(void***)&self->data)[newIdx] = *pendingIt;
                    }
                    ++pendingIt;
                } while (pendingIt != pendingEnd);
                callbackArg = arg;
            }
        }
        if (self_->pendingRegisters.data)
            self_->pendingRegisters.size = 0;
    }

    unsigned itemCount = self_->sinks.size;  // src: GUESS (medium)
    if (itemCount) {
        void** itBegin = (void**)self->data;  // src: GUESS (medium)
        void** itEnd = itBegin + itemCount;  // src: GUESS (medium)
        int cbResult = 0;  // src: GUESS (medium)
        if (itEnd != itBegin) {
            do {
                if (cbResult) break;
                bool skip = false;  // src: GUESS (high)
                if (self_->pendingUnregisters.size)
                    skip = FindIdx((void**)self_->pendingUnregisters.data, self_->pendingUnregisters.size, *itBegin) != 0xFFFFFFFFu;
                if (!skip) {
                    BSTEventSink* obj = (BSTEventSink*)*itBegin;  // src: GUESS (high)
                    cbResult = ((int (*)(void*, void*, void*, unsigned long long))(*(const BSTEventSink_vtbl**)obj)->ProcessEvent)(obj, callbackArg, self, 0ull);
                }
                ++itBegin;
            } while (itEnd != itBegin);
        }
    }

    *(unsigned char*)&self_->notifying = prevFlag;
    if (!prevFlag && self_->pendingUnregisters.size) {
        unsigned removeCount = self_->pendingUnregisters.size;  // src: GUESS (medium)
        if (removeCount) {
            void** removeIt = (void**)self_->pendingUnregisters.data;  // src: GUESS (medium)
            void** removeEnd = removeIt + removeCount;  // src: GUESS (medium)
            for (; removeIt != removeEnd; ++removeIt) {
                unsigned idx = FindIdx((void**)self->data, self_->sinks.size, *removeIt);  // src: GUESS (high)
                if (idx != 0xFFFFFFFFu) {
                    unsigned count2 = self_->sinks.size;  // src: GUESS (medium)
                    unsigned chunk = 1;  // src: GUESS (medium)
                    unsigned tail = count2 - idx - 1;  // src: GUESS (medium)
                    if (tail < chunk) chunk = tail;
                    try {
                        BSTArrayBase_MoveItems(&self->size, self->data, idx, count2 - chunk, chunk, 8);
                    } catch (...) { throw; }
                    --self_->sinks.size;
                }
            }
        }
        if (self_->pendingUnregisters.data)
            self_->pendingUnregisters.size = 0;
    }

    Struct_140cfa650_guardObj* guardObj = lockGuard;  // src: GUESS (medium)
    if (guardObj) {
        _mm_lfence();
        if (guardObj->ownerThread == GetCurrentThreadId()) {
            if (guardObj->lockCount == 1) {
                guardObj->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&guardObj->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guardObj->lockCount);
            }
        }
    }
}
