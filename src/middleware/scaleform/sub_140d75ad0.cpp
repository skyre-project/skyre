// name: Scaleform::Semaphore::CanAcquire  // src: FO4_PDB (matching code, 0x140d75ad0 = Scaleform::Semaphore::CanAcquire, hash_exact)
// sub_140d75ad0: reports whether the semaphore's count is above its second counter, meaning a permit is free to take.

namespace {
// Struct_140d75ad0_semaphore: the two counters this function reads; src: SHAPE (a view, class not known)
struct Struct_140d75ad0_semaphore {
    unsigned char _pad_0[0x8];
    int maxCount;                          // 08  src: GUESS (low)
    int acquiredCount;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140d75ad0_semaphore) == 0x10, "Struct_140d75ad0_semaphore layout");
}

extern "C" bool sub_140d75ad0(Struct_140d75ad0_semaphore* self /* src: GUESS (high) */) {
    // The difference is taken as a 32-bit value and then tested against zero, as retail does.
    const int difference = static_cast<int>(static_cast<unsigned int>(self->maxCount) - static_cast<unsigned int>(self->acquiredCount));
    return difference > 0;
}
