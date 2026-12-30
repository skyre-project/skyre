// name: BSSemaphore::Signal  // src: GUESS (confidence: low) (ReleaseSemaphore on owner's handle at +0x28, interlocked count at +0x30 only on success)
#include <intrin.h>
// sub_140667070: ReleaseSemaphore on *(*a1+0x28); on success lock-increment *(*a1+0x30); returns BOOL.
#include <windows.h>

namespace {
// Struct_140667070_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140667070_obj {
    unsigned char _pad_0[0x28];
    unsigned char semaphore[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingCount[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140667070_obj) == 0x38, "Struct_140667070_obj layout");
}

extern "C" BOOL sub_140667070(void** owner /* src: GUESS (medium) */) {
    Struct_140667070_obj* obj = (Struct_140667070_obj*)*owner;  // src: GUESS (medium)
    // Release one count; bump the counter at +0x30 only when the release succeeded.
    BOOL released = ReleaseSemaphore(*(HANDLE*)&obj->semaphore, 1, nullptr);  // src: GUESS (medium)
    if (released)
        _InterlockedIncrement((volatile long*)&obj->pendingCount);
    return released;  // src: GUESS (low)
}
