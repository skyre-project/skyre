// name: WaitAndReleaseEventRef  // src: GUESS (confidence: medium) (infinite wait on handle at +0x28, then interlocked decrement of refcount at +0x30 on success)
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1406670d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406670d0_obj {
    unsigned char _pad_0[0x28];
    unsigned char semaphore[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingCount[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406670d0_obj) == 0x38, "Struct_1406670d0_obj layout");
}

// Waits on the handle at +0x28 and, once it signals, drops the refcount at +0x30.
extern "C" unsigned int sub_1406670d0(__int64* holder /* src: GUESS (medium) */) {
    Struct_1406670d0_obj* obj = (Struct_1406670d0_obj*)*holder;  // src: GUESS (medium)
    DWORD waitResult = WaitForSingleObject(*(HANDLE*)&obj->semaphore, 0xFFFFFFFF);  // src: GUESS (medium)
    if (!waitResult)
        _InterlockedDecrement((volatile long*)&obj->pendingCount);
    return waitResult;  // src: GUESS (low)
}
