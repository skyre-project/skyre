// name: GetValueUnderReadLock  // src: GUESS (confidence: low) (takes read lock at +0x18, reads qword at +0x8, releases lock on return)
// Acquire lock at a1+0x18, read a1+8 as result, release lock via RAII guard.

namespace {
// Struct_140240f90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140240f90_self {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned char lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140240f90_self) == 0x20, "Struct_140240f90_self layout");
}
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

namespace {
struct LockRelease {
    void* p;
    __forceinline ~LockRelease() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};
}

extern "C" long long sub_140240f90(Struct_140240f90_self* self /* src: GUESS (medium) */) {
    void* lock = &self->lock;  // src: GUESS (high) lock field at +0x18
    BSReadWriteLock_LockForRead(lock);
    long long result = self->unk08;  // src: GUESS (medium) value at +0x8, read under lock
    LockRelease guard{lock};  // src: GUESS (high) releases lock on scope exit
    return result;
}
