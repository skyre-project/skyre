// name: BSSemaphore::Wait  // src: GUESS (confidence: medium) (waits INFINITE on handle at +0, decrements count at +8 only on WAIT_OBJECT_0)
// sub_140ec5a40 -- wait (infinite) on the handle at +0; on success drop the pending count at +8.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140ec5a40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec5a40_self {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec5a40_self) == 0xC, "Struct_140ec5a40_self layout");
}

extern "C" unsigned long sub_140ec5a40(Struct_140ec5a40_self* self /* src: GUESS (medium) */) {
    unsigned long waitResult = WaitForSingleObject(*(HANDLE*)self, INFINITE);  // src: GUESS (medium)
    if (!waitResult) _InterlockedDecrement((volatile long*)&self->count);
    return waitResult;  // src: GUESS (low)
}
