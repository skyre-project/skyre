// name: BSAutoLock<BSReadWriteLock,BSAutoLockWriteLockPolicy>::BSAutoLock<BSReadWriteLock,BSAutoLockWriteLockPolicy>  // src: FO4_PDB (BSAutoLock<BSReadWriteLock,BSAutoLockWriteLockPolicy>::BSAutoLock<BSReadWriteLock,BSAutoLockWriteLockPolicy>, Diaphora best match (Same low complexity and names, ratio 1.000), agrees with candidate rank 1)
// sub_140ed7870 -- store v into *self, notify sub_140ce32d0(v), return self.
#include "types/Struct_140ec7e70.h"
#include "types/BSReadWriteLock.h"

extern "C" void BSReadWriteLock_LockForWrite(void* v);  // 140ce32d0

extern "C" Struct_140ec7e70* sub_140ed7870(Struct_140ec7e70* self, BSReadWriteLock* v) {
    self->lock = v;
    BSReadWriteLock_LockForWrite(v);
    return self;
}
