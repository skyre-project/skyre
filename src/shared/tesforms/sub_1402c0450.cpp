// name: TESObjectCELL::AddObstaclesAndDoors  // src: GUESS (confidence: high) (under the cell lock runs the obstacle and door visitor over references; directly before RemoveObstaclesAndDoors; FO4 name)
// sub_1402c0450: recursive owner-checked lock release on this+0x120, with a call to sub_1402cdd80 on this+0x90.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1402c0450_self: a record only this function uses, as far as it is known; src: SHAPE (the class is TESObjectCELL, field names from there)
struct Struct_1402c0450_self {
    unsigned char _pad_0[0x90];
    unsigned char references[0x90];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char spinLock[0x8];          // 120  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402c0450_self) == 0x128, "Struct_1402c0450_self layout");
}

namespace {
// Struct_1402c0450_lockState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c0450_lockState {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c0450_lockState) == 0x8, "Struct_1402c0450_lockState layout");
}

// Opaque_1402c0450_outPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c0450_outPtr;

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" int TESObjectCELL_AddObstaclesAndDoors(void* obj, void* out);  // 1402cdd80

extern "C" unsigned sub_1402c0450(Struct_1402c0450_self* self) {
    Struct_1402c0450_lockState* lockState = (Struct_1402c0450_lockState*)&self->spinLock;  // src: GUESS (medium) lock word at +0x120: owner id, then recursion count
    BSRecursiveLock_Lock(lockState, 0);
    char outFlag = 0;  // src: GUESS (low) out-parameter byte for the call below
    Opaque_1402c0450_outPtr* outPtr = (Opaque_1402c0450_outPtr*)&outFlag;  // src: GUESS (low) pointer passed as the out argument
    TESObjectCELL_AddObstaclesAndDoors(&self->references, &outPtr);
    _mm_lfence();
    unsigned threadId = GetCurrentThreadId();  // src: GUESS (high) compared against the lock owner
    if (lockState->ownerThread == threadId) {
        // Owner re-entering: drop one recursion level, or fully release on the last one.
        if (lockState->lockCount == 1) {
            lockState->ownerThread = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)&lockState->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lockState->lockCount);
        }
    }
    return threadId;  // src: GUESS (low)
}
