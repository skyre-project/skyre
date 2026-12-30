// name: bnet::SessionSteps::Finish  // src: GUESS (confidence: low) (flushes/advances stream buffer state, releases shared_ptr ref, and queues or destroys context object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141433140: flushes/advances stream buffer state, releases shared_ptr ref, and queues or destroys context object
#include "types/Struct_1412dd9e0.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_141433140_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141433140_v20 {
    unsigned char _pad_0[0x8];
    unsigned char deleter[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141433140_v20) == 0x10, "Struct_141433140_v20 layout");
}

namespace {
// Struct_141433140_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141433140_a1 {
    unsigned char _pad_0[0x11];
    unsigned char isNotified;  // 11  src: GUESS (low)
    unsigned char _pad_12[0xE];
    void* firstStep;                        // 20  src: GUESS (low)
    void* currentStep;                        // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned char stepCount[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineSteps[0x100];         // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk140[0x18];         // 140  src: SHAPE (embedded object: address only)
    unsigned char userSession[0x38];         // 158  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x8];          // 190  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingTask[0x10];         // 198  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char stateTable[0x8];          // 1A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isCancelled;               // 1B0  src: GUESS (low)
    unsigned char _pad_1B1[0x7];
};
static_assert(sizeof(Struct_141433140_a1) == 0x1B8, "Struct_141433140_a1 layout");
}

namespace {
// Struct_141433140_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141433140_v16 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x3F];
    unsigned char unk50;  // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_141433140_v16) == 0x58, "Struct_141433140_v16 layout");
}

namespace {
// Struct_141433140_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141433140_v8 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char isStarted;                // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141433140_v8) == 0x11, "Struct_141433140_v8 layout");
}

extern "C" unsigned long long std_vector_Emplace_reallocate_dbc10(__int64* self, char* place, unsigned long long* item);  // 1412dbc10
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" void* bnet_unknown_GetShared(void* self, void* result);  // 141305a60
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" void bnet_TaskList_TakeNewTasks_Thunk();  // 141382d40

namespace {

typedef void (*LockFn)(void*);
typedef void* (*DeleterFn)(void*);

struct SRWLockGuard {
    void* lock;
    __forceinline explicit SRWLockGuard(void* l) : lock(l) {
        if (lock) {
            ((LockFn)bnet_SharedMutex_lock)(lock);
        }
    }
    __forceinline ~SRWLockGuard() {
        if (lock) {
            ((LockFn)bnet_SharedMutex_unlock)(lock);
        }
    }
};

struct RefBlock {
    void** vtbl;
    volatile long uses;
    volatile long weaks;
};

struct SharedPair {
    uintptr_t ptr;
    RefBlock* rep;
};

struct ScopedTaskPtr {
    uintptr_t ptr;
    DeleterFn deleter;

    __forceinline ScopedTaskPtr(uintptr_t p, DeleterFn d) : ptr(p), deleter(d) {}
    __forceinline ~ScopedTaskPtr() {
        if (deleter) {
            deleter((void*)ptr);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141433140(Struct_141433140_a1* self /* src: GUESS (medium) */) {
    {
        SRWLockGuard guard((void*)&self->lock);
        if (self->isCancelled != 0) {
            if (self->isNotified == 0) {
                char prev = _InterlockedExchange8((volatile char*)&self->isNotified, 1);
                if (!prev) {
                    (*(void (**)(uintptr_t))(*(uintptr_t*)self + 0x20))((uintptr_t)self);
                }
            }
        }
    }

    ((LockFn)bnet_TaskList_TakeNewTasks_Thunk)(self);

    uintptr_t* firstStep = (uintptr_t*)self->firstStep;
    uintptr_t* currentStep = (uintptr_t*)self->currentStep;
    uintptr_t* firstSlot = firstStep;
    uintptr_t* lastSlot;
    if (firstStep == currentStep) {
        firstSlot = (uintptr_t*)&self->inlineSteps;
        lastSlot = (uintptr_t*)((uintptr_t)self + ((*(uintptr_t*)&self->stepCount + 4) << 4));
    } else {
        lastSlot = (uintptr_t*)((char*)firstStep + (*(uintptr_t*)&self->stepCount << 4));
    }

    if (firstSlot != lastSlot) {
        if (firstStep == currentStep) {
            firstStep = (uintptr_t*)&self->inlineSteps;
        }
        Struct_141433140_v8* step = (Struct_141433140_v8*)*firstStep;
        if (!(*(uint8_t (**)(uintptr_t))(*(uintptr_t*)step + 0x30))((uintptr_t)step)) {
            if (step->isStarted == 0) {
                (*(void (**)(uintptr_t))(*(uintptr_t*)step + 0x10))((uintptr_t)step);
                _InterlockedExchange8((volatile char*)&step->isStarted, 1);
            }
            (*(void (**)(uintptr_t))(*(uintptr_t*)step + 0x18))((uintptr_t)step);
        }
        (*(void (**)(uintptr_t))(*(uintptr_t*)step + 0x30))((uintptr_t)step);
        if (*(uintptr_t*)&step->unk08 != 0) {
            (*(void (**)(uintptr_t, uintptr_t))(*(uintptr_t*)self + 0x28))((uintptr_t)self, *(uintptr_t*)&step->unk08);
        }
    }

    (*(void (**)(uintptr_t))(*(uintptr_t*)self + 0x38))((uintptr_t)self);
    uintptr_t stepList = (*(uintptr_t (**)(uintptr_t))(*(uintptr_t*)self + 0x40))((uintptr_t)self);
    uintptr_t currentIndex = *(uintptr_t*)&self->stepCount;
    uintptr_t v9_res = (*(uintptr_t (**)(uintptr_t))(*(uintptr_t*)stepList + 0x28))(stepList);
    if (v9_res + currentIndex == 0) {
        SharedPair sp;
        bnet_unknown_GetShared(&self->userSession, &sp);
        uintptr_t ptr = sp.ptr;
        RefBlock* rep = sp.rep;
        if (rep) {
            if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
                ((void (*)(RefBlock*))rep->vtbl[0])(rep);
                if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {
                    ((void (*)(RefBlock*))rep->vtbl[1])(rep);
                }
            }
        }

        if (!ptr) {
            *(uint64_t*)(*(uintptr_t*)((uintptr_t)self + 0x198) + 0x90) = 0x3000000000003ULL;
        } else if (self->isCancelled != 0) {
            *(uint64_t*)(*(uintptr_t*)((uintptr_t)self + 0x198) + 0x90) = 0x200000000000BULL;
        }

        uintptr_t obj198 = *(uintptr_t*)((uintptr_t)self + 0x198);
        *(uintptr_t*)((uintptr_t)self + 0x140) = (*(uintptr_t (**)(uintptr_t))(*(uintptr_t*)obj198 + 0x10))(obj198);
        uintptr_t pendingTask = *(uintptr_t*)((uintptr_t)self + 0x198);
        *(uintptr_t*)((uintptr_t)self + 0x198) = 0;

        ScopedTaskPtr task(pendingTask, &bnet_DeleteObject_09e30);
        Struct_1412dd9e0* stateTable = (Struct_1412dd9e0*)*(uintptr_t*)&self->stateTable;
        if (stateTable) {
            void* cs1 = &(*(unsigned char*)&stateTable->queues);
            ((LockFn)bnet_CriticalSection_Lock)(cs1);
            void* cs2 = &(*(unsigned char*)&stateTable->unk50);
            ((LockFn)bnet_CriticalSection_Lock)(cs2);
            uintptr_t lockedState = (uintptr_t)stateTable + ((intptr_t)stateTable->activeQueueIndex << 6);
            ((LockFn)bnet_CriticalSection_Lock)((void*)(lockedState + 0x10));

            __int64* vec = (__int64*)(lockedState + 0x38);
            Struct_141433140_v20* v20 = (Struct_141433140_v20*)vec[1];
            if ((uintptr_t)vec[2] == (uintptr_t)v20) {
                std_vector_Emplace_reallocate_dbc10(vec, (char*)v20, (unsigned long long*)&task);
            } else {
                *(uintptr_t*)v20 = task.ptr;
                *(DeleterFn*)&v20->deleter = task.deleter;
                task.ptr = 0;
                task.deleter = nullptr;
                vec[1] += 0x10;
            }

            ((LockFn)bnet_CriticalSection_Unlock)((void*)(lockedState + 0x10));
            ((LockFn)bnet_CriticalSection_Unlock)(cs2);
            ((LockFn)bnet_CriticalSection_Unlock)(cs1);
        } else {
            (*(void (**)(uintptr_t))(*(uintptr_t*)task.ptr + 0x8))(task.ptr);
        }
    }
}
