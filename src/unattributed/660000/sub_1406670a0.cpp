// name: SemaphoreHolder::Release  // src: GUESS (confidence: medium) (ReleaseSemaphore, then interlocked count bump on success)
#include "types/TaskQueueInterface.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1406670a0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406670a0_owner {
    unsigned char _pad_0[0x28];
    unsigned char semaphore[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingCount[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406670a0_owner) == 0x38, "Struct_1406670a0_owner layout");
}

extern "C" int sub_1406670a0(TaskQueueInterface* self /* src: GUESS (high) */) {
    Struct_1406670a0_owner* owner = (Struct_1406670a0_owner*)self->secondaryQueue;  // src: GUESS (medium)
    BOOL released = ReleaseSemaphore(*(HANDLE*)&owner->semaphore, 1, nullptr);  // src: GUESS (medium)
    if (released)
        _InterlockedIncrement((volatile long*)&owner->pendingCount);  // count of successful releases
    return released;  // src: GUESS (low)
}
