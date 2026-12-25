// name: BSAutoLock<BSReadWriteLock,BSAutoLockReadLockPolicy>::BSAutoLock<BSReadWriteLock,BSAutoLockReadLockPolicy>  // src: FO4_PDB (BSAutoLock<BSReadWriteLock,BSAutoLockReadLockPolicy>::BSAutoLock<BSReadWriteLock,BSAutoLockReadLockPolicy>, Diaphora best match (Same low complexity and names, ratio 1.000), agrees with candidate rank 1)
// sub_140ed7810 -- store v into *self, notify sub_140ce3250(v), return self.
// Stores the lock pointer into the slot, then takes a read lock on it (BSReadWriteLock::LockForRead).

namespace {
// Struct_140ed7810_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed7810_self {
    void* lock;  // 00  // src: FO4_PDB (confidence: medium) (BSAutoLock<BSReadWriteLock,BSAutoLockReadLockPolicy>::pLock)
};
static_assert(sizeof(Struct_140ed7810_self) == 0x8, "Struct_140ed7810_self layout");
}

// Opaque_140ed7810_lock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed7810_lock;

extern "C" void BSReadWriteLock_LockForRead(void* lock /* src: GUESS (medium) */);  // 140ce3250

extern "C" void* sub_140ed7810(Struct_140ed7810_self* self, Opaque_140ed7810_lock* arLock /* name src: FO4_PDB */) {
    self->lock = arLock;
    BSReadWriteLock_LockForRead(arLock);
    return self;
}
