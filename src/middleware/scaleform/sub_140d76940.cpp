// name: ScaleformReleaseOwned  // src: GUESS (confidence: low) (wrapper around sub_140d76320, the GSemaphore release; name describes releasing the held semaphore only when one is held)
// sub_140d76940: if the object at +08 is set, releases it with the count at +10 and returns that result; otherwise returns false.

#include <cstddef>

namespace {
// Struct_140d76940_holder: the fields this function reads (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_140d76940_holder {
    unsigned char _pad_0[0x8];
    void* semaphore;                        // 08  the semaphore object; null = nothing held  src: GUESS (low)
    int releaseCount;                          // 10  count passed to the release  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d76940_holder) == 0x18, "Struct_140d76940_holder layout");
static_assert(offsetof(Struct_140d76940_holder, semaphore) == 0x08, "Struct_140d76940_holder::unk08 offset");
static_assert(offsetof(Struct_140d76940_holder, releaseCount) == 0x10, "Struct_140d76940_holder::unk10 offset");
}

extern "C" bool GSemaphore_ReleaseSemaphore(void* self /* src: GUESS (high) */, int count /* src: GUESS (high) */);  // 140d76320

extern "C" bool sub_140d76940(Struct_140d76940_holder* holder /* src: GUESS (high) */) {
    void* semaphore = holder->semaphore;
    if (!semaphore)
        return false;
    return GSemaphore_ReleaseSemaphore(semaphore, holder->releaseCount);
}
