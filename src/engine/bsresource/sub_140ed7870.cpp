// name: BSAutoLock<BSReadWriteLock,BSAutoLockWriteLockPolicy>::BSAutoLock<BSReadWriteLock,BSAutoLockWriteLockPolicy>  // src: FO4_PDB (BSAutoLock<BSReadWriteLock,BSAutoLockWriteLockPolicy>::BSAutoLock<BSReadWriteLock,BSAutoLockWriteLockPolicy>, Diaphora best match (Same low complexity and names, ratio 1.000), agrees with candidate rank 1)
// sub_140ed7870 -- store v into *self, notify sub_140ce32d0(v), return self.
#include "types/Struct_140ec7e70.h"

// Opaque_140ec7e70_guarded: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec7e70_guarded;
extern "C" void BSReadWriteLock_LockForWrite(void* v);  // 140ce32d0

extern "C" Struct_140ec7e70* sub_140ed7870(Struct_140ec7e70* self, Opaque_140ec7e70_guarded* v) {
    self->lock = v;
    BSReadWriteLock_LockForWrite(v);
    return self;
}
