// name: BSReadWriteLockOwner_GetPendingCount  // src: GUESS (confidence: low) (takes read lock at self+0x98, returns counter at +0x14 minus +0x18, then unlocks)
// sub_140196f90: call sub_140ce3250(this+0x98), return this->[0x14]-this->[0x18], then sub_140ce3510(this+0x98).

namespace {
// Struct_140196f90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140196f90_self {
    unsigned char _pad_0[0x14];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x7C];
    unsigned char lock[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140196f90_self) == 0xA0, "Struct_140196f90_self layout");
}
extern "C" void BSReadWriteLock_LockForRead(void* lock) throw(...);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

extern "C" unsigned int sub_140196f90(Struct_140196f90_self* self /* src: GUESS (medium) */) {
    char* lock = (char*)&self->lock;  // src: GUESS (medium)
    unsigned int delta;  // src: GUESS (low)
    try {
        BSReadWriteLock_LockForRead(lock);
        delta = self->unk14 - self->unk18;
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    } catch (...) {
        // rethrow only; the try block is kept so the generated unwind info matches
        throw;
    }
    return delta;  // src: GUESS (low)
}
