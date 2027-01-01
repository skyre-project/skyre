// name: BSEventWrapper::Wait  // src: GUESS (confidence: low) (waits infinitely on handle at owner+0x28, then interlocked-decrements owner+0x30 on success)
// Waits on the object's event handle; on success decrements its refcount at +0x30.
#include "types/TaskQueueInterface.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140667100_eventOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140667100_eventOwner {
    unsigned char _pad_0[0x28];
    unsigned char semaphore[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingCount[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140667100_eventOwner) == 0x38, "Struct_140667100_eventOwner layout");
}

extern "C" DWORD sub_140667100(TaskQueueInterface* self /* src: GUESS (medium) */) {
    Struct_140667100_eventOwner* eventOwner = (Struct_140667100_eventOwner*)self->secondaryQueue;  // src: GUESS (medium)
    DWORD waitResult = WaitForSingleObject(*(HANDLE*)&eventOwner->semaphore, 0xFFFFFFFF);  // src: GUESS (high)
    if (!waitResult)
        _InterlockedDecrement((volatile long*)&eventOwner->pendingCount);
    return waitResult;  // src: GUESS (low)
}
