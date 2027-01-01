// name: ShutdownSlotArray  // src: GUESS (confidence: low) (locks slots, releases refs at +0x28/+0x30, frees slot array at +0x10, resets counts and globals)
// sub_141210960: tear down a lock-guarded array of 0x50-byte slots at a1+0x10, release owned refs at a1+0x28/0x30, then reset state.
#include "mem_context.h"
#include "mem_context.h"
#include "polymorphic_object.h"
#include "types/MovementAvoidBoxManager.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_141210960_unk10_el.h"

namespace {
// Struct_141210960_ownedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141210960_ownedRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141210960_ownedRef) == 0x10, "Struct_141210960_ownedRef layout");
}

namespace {
// Struct_141210960_slotArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141210960_slotArray {
    unsigned char _pad_0[0x8];
    unsigned char location[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141210960_slotArray) == 0x10, "Struct_141210960_slotArray layout");
}

namespace {
// Struct_141210960_recursiveLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141210960_recursiveLock {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_141210960_recursiveLock) == 0x8, "Struct_141210960_recursiveLock layout");
}

namespace {
// Struct_141210960_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141210960_slot {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* refObject;                        // 08  src: GUESS (medium)
    int spinLock;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141210960_slot) == 0x18, "Struct_141210960_slot layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" long long sub_141211450(void* p);
extern "C" unsigned int DAT_14369a278;
extern "C" long long DAT_143230010;

extern "C" long long sub_141210960(MovementAvoidBoxManager* self /* src: GUESS (medium) */) {
    Struct_141210960_recursiveLock* recursiveLock = (Struct_141210960_recursiveLock*)&self->lockOwnerThread;  // src: GUESS (medium) lock word at +4: owner thread id, then recount
    BSRecursiveLock_Lock(recursiveLock, 0);
    unsigned int slotIndex = 0;  // src: GUESS (high) loop index over slot count
    for (; slotIndex < self->pendingOperationCount; ++slotIndex) {
        // Each slot is 0x50 bytes; its spin lock is at +0x10 of the slot's record.
        Struct_141210960_slot* slot = (Struct_141210960_slot*)((Struct_141210960_unk10_el*)self->pendingOperations)[(unsigned long long)slotIndex].unk48;  // src: GUESS (medium)
        while (_InterlockedCompareExchange((volatile long*)&slot->spinLock, -1, 0));
        slot->unk00 = 0;
        Struct_141210960_ownedRef* ownedRef = (Struct_141210960_ownedRef*)slot->refObject;  // src: GUESS (medium)
        if (ownedRef) {
            slot->refObject = 0;
            if (_InterlockedExchangeAdd((volatile long*)&ownedRef->refCount, -1) == 1)
                ((PolymorphicObject*)ownedRef)->DeletingDtor(1);
        }
        _InterlockedExchange((volatile long*)&slot->spinLock, 1);
    }
    Struct_141210960_slotArray* slotArray = (Struct_141210960_slotArray*)*(char**)&self->pendingOperations;  // src: GUESS (medium)
    if (slotArray) {
        unsigned int slotCount = self->pendingOperationCount;  // src: GUESS (medium)
        if (slotCount) {
            char* slotEntry = (char*)&slotArray->location;  // src: GUESS (medium)
            u64 remaining = slotCount;  // src: GUESS (medium)
            do {
                BSPathingLocation_dtor_b6ab0(slotEntry);
                slotEntry += 0x50;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&self->pendingOperations);
        self->pendingOperationCount = 0;
    }
    if (recursiveLock) {
        _mm_lfence();
        // Release the recursive lock only when the caller's thread owns it.
        if ((unsigned long)recursiveLock->owningThread == GetCurrentThreadId()) {
            if ((long)recursiveLock->lockCount == 1) {
                recursiveLock->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&recursiveLock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&recursiveLock->lockCount);
            }
        }
    }
    // Per-thread state word, saved and restored around the ref releases below.
    unsigned* threadState = &tls_memContext;  // src: GUESS (medium)
    int savedState = *threadState;  // src: GUESS (medium)
    *threadState = MC_HAVOK_SHAPE;
    volatile long* ref28 = *(volatile long**)&self->boxShape;  // src: GUESS (medium)
    if (ref28) {
        self->boxShape = nullptr;
        if (_InterlockedExchangeAdd(ref28 + 2, -1) == 1)
            ((NiRefObject*)ref28)->DeleteThis();
    }
    *threadState = MC_HAVOK_PHANTOM;
    volatile long* ref30 = *(volatile long**)&self->phantom;  // src: GUESS (medium)
    if (ref30) {
        self->phantom = nullptr;
        if (_InterlockedExchangeAdd(ref30 + 2, -1) == 1)
            ((NiRefObject*)ref30)->DeleteThis();
    }
    *threadState = savedState;
    // Second pass: re-read both refs in case a release above left one behind.
    volatile long* ref30Again = *(volatile long**)&self->phantom;  // src: GUESS (medium)
    if (ref30Again && _InterlockedExchangeAdd(ref30Again + 2, -1) == 1)
        ((NiRefObject*)ref30Again)->DeleteThis();
    volatile long* ref28Again = *(volatile long**)&self->boxShape;  // src: GUESS (medium)
    if (ref28Again && _InterlockedExchangeAdd(ref28Again + 2, -1) == 1)
        ((NiRefObject*)ref28Again)->DeleteThis();
    long long teardownResult = sub_141211450(&self->pendingOperations);  // src: GUESS (medium)
    MovementAvoidBoxManager_pInstance = 0;
    return teardownResult;  // src: GUESS (low)
}
