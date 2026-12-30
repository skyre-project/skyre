// name: BSScript::Internal::CodeTasklet::SetCurrentStack  // src: GUESS (confidence: low) (locks self guard, swaps refcounted Stack pointer at +0x98/+0x9390 Stack::Dtor on release, caller is )
#include "types/BSScript__Internal__VirtualMachine.h"
#include <intrin.h>
#include <windows.h>
struct BSScript__Stack;

namespace {
// Struct_1414b9dc0_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b9dc0_guard {
    int ownerThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b9dc0_guard) == 0x8, "Struct_1414b9dc0_guard layout");
}

namespace {
// Struct_1414b9dc0_other: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414b9dc0_other {
    unsigned char _pad_0[0x6C];
    unsigned int freezeState;  // 6C  src: GUESS (low)
    unsigned char _pad_70[0x28];
    void* nextStack;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b9dc0_other) == 0xA0, "Struct_1414b9dc0_other layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void BSScript_Stack_Dtor(BSScript__Stack* self);  // 14149e350: BSScript::Stack::Dtor
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Lock self's guard, swap refcounted ptr slots (self+0x9390 <-> other+0x98), bump counter, unlock.
extern "C" int sub_1414b9dc0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Struct_1414b9dc0_other* other /* src: GUESS (medium) */) {
    Struct_1414b9dc0_guard* guard = (Struct_1414b9dc0_guard*)&self->frozenStacksLock;  // src: GUESS (medium)
    other->freezeState = 2;
    BSRecursiveLock_Lock(&self->frozenStacksLock, 0);
    volatile long* oldSelfRef = (volatile long*)self->frozenStacks;  // src: GUESS (medium)
    volatile long* oldOtherRef = (volatile long*)other->nextStack;  // src: GUESS (medium)
    int result = 0;  // src: GUESS (medium)
    if (oldSelfRef != oldOtherRef) {
        if (oldSelfRef)
            _InterlockedIncrement(oldSelfRef);
        *(volatile long**)&other->nextStack = oldSelfRef;
        if (oldOtherRef) {
            // Drop the old other ref; last release destroys the Stack and frees it (size 0xa0).
            result = _InterlockedExchangeAdd(oldOtherRef, -1);
            if (result == 1) {
                BSScript_Stack_Dtor((BSScript__Stack*)oldOtherRef);
                operator_delete_sized((void*)oldOtherRef, 0xa0);
            }
        }
    }
    volatile long* prevRef = (volatile long*)self->frozenStacks;  // src: GUESS (medium)
    if ((volatile long*)other != prevRef) {
        _InterlockedIncrement((volatile long*)other);
        self->frozenStacks = other;
        if (prevRef) {
            if (_InterlockedExchangeAdd(prevRef, -1) == 1) {
                BSScript_Stack_Dtor((BSScript__Stack*)prevRef);
                operator_delete_sized((void*)prevRef, 0xa0);
            }
        }
    }
    ++self->frozenStacksCount;
    if (guard) {
        // Unlock: only the owning thread (owner id at guard+0, recursion count at guard+4) releases.
        _mm_lfence();
        result = GetCurrentThreadId();
        if (guard->ownerThread == result) {
            if (guard->lockCount == 1) {
                guard->ownerThread = 0;
                _mm_mfence();
                result = _InterlockedCompareExchange((volatile long*)&guard->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guard->lockCount);
            }
        }
    }
    return result;
}
