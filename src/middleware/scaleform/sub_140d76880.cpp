// name: Scaleform::SemaphoreWaitableIncrement::TryAcquire  // src: FO4_PDB (matching code,  hash_exact 1.000, FO4 0x203e120)
// sub_140d76880: adds the requested count to a semaphore's current count under its mutex, if the total stays within the maximum; returns whether it did. Virtual slot 7 of GVClass_141a2d440.

#include <cstddef>

// GMutex::Lock; src: SCALEFORM_SDK (called from a matched function)
extern "C" void GMutex_Lock(void* mutex);  // 140e14600
// GMutex::Unlock; src: SCALEFORM_SDK (called from a matched function)
extern "C" void GMutex_Unlock(void* mutex);  // 140e14e40

namespace {
// The counting semaphore this waitable adds to; the layout is the known part only; src: SHAPE (class not known)
struct Struct_140d76880_semaphore {
    unsigned char _pad_0[0x20];
    int maxCount;                       // 20  // src: GUESS (confidence: high) (the limit the count may not pass)
    int count;                          // 24  // src: GUESS (confidence: high) (the amount currently taken)
    unsigned char mutex[1];             // 28  // src: SHAPE (GMutex guarding count; only its address is used, size not known)
};
static_assert(offsetof(Struct_140d76880_semaphore, maxCount) == 0x20, "Struct_140d76880_semaphore maxCount");
static_assert(offsetof(Struct_140d76880_semaphore, count) == 0x24, "Struct_140d76880_semaphore count");
static_assert(offsetof(Struct_140d76880_semaphore, mutex) == 0x28, "Struct_140d76880_semaphore mutex");

// The object the function is called on: a pointer to the semaphore and the count to add; src: SHAPE (class not known)
struct Struct_140d76880_waitable {
    unsigned char _pad_0[0x8];
    Struct_140d76880_semaphore* semaphore;  // 08  // src: GUESS (confidence: high) (null means nothing to acquire from)
    int requested;                          // 10  // src: GUESS (confidence: high) (count to take)
};
static_assert(offsetof(Struct_140d76880_waitable, semaphore) == 0x8, "Struct_140d76880_waitable semaphore");
static_assert(offsetof(Struct_140d76880_waitable, requested) == 0x10, "Struct_140d76880_waitable requested");
}

extern "C" bool sub_140d76880(Struct_140d76880_waitable* self /* src: GUESS (high) */) {
    Struct_140d76880_semaphore* semaphore = self->semaphore;
    if (!semaphore)
        return false;
    const int requested = self->requested;
    if (requested > semaphore->maxCount)
        return false;

    GMutex_Lock(&semaphore->mutex);
    if (semaphore->count + requested > semaphore->maxCount) {
        GMutex_Unlock(&semaphore->mutex);
        return false;
    }
    semaphore->count += requested;
    GMutex_Unlock(&semaphore->mutex);
    return true;
}
