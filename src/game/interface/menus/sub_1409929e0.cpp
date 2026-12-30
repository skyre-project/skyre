// name: UIMessageQueue::IsEmpty  // src: GUESS (confidence: low) (takes the spin lock, reads a list head at +8, returns whether it is empty, then releases the recursi)
// Recursive-lock release: acquire via sub_140199fa0, check owner/count against current thread, release; returns bool.
#include <windows.h>
#include <intrin.h>

namespace {
struct Struct_1409929e0_listHead;
}

namespace {
// Struct_1409929e0_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409929e0_guard {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409929e0_guard) == 0x8, "Struct_1409929e0_guard layout");
}

namespace {
// Struct_1409929e0_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409929e0_listHead {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409929e0_listHead) == 0x8, "Struct_1409929e0_listHead layout");
}

namespace {
// Struct_1409929e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409929e0_self {
    unsigned char _pad_0[0x8];
    Struct_1409929e0_listHead* listHead;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409929e0_self) == 0x10, "Struct_1409929e0_self layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0

extern "C" bool sub_1409929e0(Struct_1409929e0_self* self /* src: GUESS (medium) */) {
    Struct_1409929e0_guard* guard;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&guard, self);
    Struct_1409929e0_listHead* listHead = self->listHead;  // src: GUESS (medium)
    bool isEmpty = !listHead || listHead->next == (void*)listHead;  // src: GUESS (medium)
    Struct_1409929e0_guard* lockState = guard;  // src: GUESS (medium)
    if (lockState) {
        _mm_lfence();
        // Owner thread id at +0, recursion count at +4.
        if (lockState->ownerThread == GetCurrentThreadId()) {
            if ((long)lockState->lockCount == 1) {
                lockState->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockState->lockCount, 0, 1);
                return isEmpty;  // src: GUESS (low)
            }
            _InterlockedDecrement((volatile long*)&lockState->lockCount);
        }
    }
    return isEmpty;  // src: GUESS (low)
}
