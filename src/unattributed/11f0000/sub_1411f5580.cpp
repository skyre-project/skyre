// name: PathingTaskData::AddTaskEntry  // src: GUESS (confidence: medium) (locks self+8, reserves a slot in the 16-byte array at self+0x10, stores id plus refcounted ptr; call)
// sub_1411f5580: locked array-slot insert of {id, refcounted ptr} (16-byte elements at self+0x10) with lock
// release (lock at self+8); returns the last eax value like retail.
#include "polymorphic_object.h"
#include "types/PathingTaskData.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1411f5580_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f5580_self {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f5580_self) == 0x18, "Struct_1411f5580_self layout");
}

namespace {
// Struct_1411f5580_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f5580_lock {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f5580_lock) == 0x8, "Struct_1411f5580_lock layout");
}

namespace {
// Struct_1411f5580_slots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f5580_slots {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f5580_slots) == 0x18, "Struct_1411f5580_slots layout");
}

namespace {
// Struct_1411f5580_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f5580_entry {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* taskData;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f5580_entry) == 0x10, "Struct_1411f5580_entry layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

extern "C" unsigned sub_1411f5580(Struct_1411f5580_self* self /* src: GUESS (medium) */, Struct_1411f5580_entry* src /* src: GUESS (medium) */) {
    Struct_1411f5580_lock* lock = (Struct_1411f5580_lock*)&self->lock;  // src: GUESS (medium)
    BSRecursiveLock_Lock(&self->lock, 0);
    Struct_1411f5580_slots* slots = (Struct_1411f5580_slots*)&self->entries;  // src: GUESS (medium)
    void* allocCtx[2];  // src: GUESS (low)
    allocCtx[0] = vtbl_1417e16e8;
    allocCtx[1] = slots;
    unsigned ret = BSTArrayBase_AddUninitialized(&slots->count, allocCtx, slots->capacity, 0x10);  // src: GUESS (low)
    allocCtx[0] = vtbl_1417e1408;
    if (ret != 0xFFFFFFFFu) {
        Struct_1411f5580_entry* entry = &((Struct_1411f5580_entry*)(*(char**)slots))[(unsigned long long)ret];  // src: GUESS (medium)
        entry->taskData = 0;
        entry->unk00 = src->unk00;
        PathingTaskData* newPtr = (PathingTaskData*)src->taskData;  // src: GUESS (medium)
        PathingTaskData* oldPtr = (PathingTaskData*)entry->taskData;  // src: GUESS (medium)
        ret = (unsigned)(unsigned long long)newPtr;
        if (newPtr != oldPtr) {
            if (newPtr)
                _InterlockedIncrement((volatile long*)&newPtr->_refCount);
            entry->taskData = newPtr;
            if (oldPtr) {
                ret = _InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1);
                if (ret == 1)
                    ret = (unsigned int)((PolymorphicObject*)oldPtr)->DeletingDtor(1);
            }
        }
    }
    if (lock) {
        _mm_lfence();
        ret = GetCurrentThreadId();
        if (lock->owningThread == ret) {
            if (lock->lockCount == 1) {
                lock->owningThread = 0;
                _mm_mfence();
                ret = _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock->lockCount);
            }
        }
    }
    return ret;  // src: GUESS (low)
}
