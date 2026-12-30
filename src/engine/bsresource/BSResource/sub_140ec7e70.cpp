// name: BSResource::ScopedTableAccess::ScopedTableAccess  // src: GUESS (confidence: medium) (takes the write lock of the global archive index and sets up an empty tree cursor for the scope)
// sub_140ec7e70 -- ctor: takes a lock/ref guard on the global at DAT_14331b4c0 (guard ctor sub_140ed7870,
// guard dtor sub_140ed78a0 runs only on unwind), zeroes the 0xb0-byte body at +8, runs its array
// initialiser sub_140ec9bc0, and remembers the guarded object at +0xb8.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ec7e70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec7e70_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0xB0];          // 08  src: SHAPE (embedded object: address only)
    void* guarded;                        // B8  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec7e70_self) == 0xC0, "Struct_140ec7e70_self layout");
}

// Opaque_140ec7e70_guarded: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec7e70_guarded;
extern "C" void* DAT_14331b4c0;
extern "C" void* BSAutoLock_BSReadWriteLock_BSAutoLockWriteLockPolicy_ctor(void* self, void* obj);  // 140ed7870
extern "C" void BSWriteLockGuard_dtor(void* self);  // 140ed78a0
extern "C" void* BSResource_EntryDB_ctor(void* body);  // 140ec9bc0

extern "C" char* sub_140ec7e70(Struct_140ec7e70_self* self) {
    Opaque_140ec7e70_guarded* guarded = (Opaque_140ec7e70_guarded*)g_BSResource_InitEntryDB_ptr;  // src: GUESS (medium) object protected by the guard
    try {
        BSAutoLock_BSReadWriteLock_BSAutoLockWriteLockPolicy_ctor(self, guarded);
    } catch (...) {
        BSWriteLockGuard_dtor(self);
        throw;
    }
    memset(&self->unk08, 0, 0xb0);
    BSResource_EntryDB_ctor(&self->unk08);
    self->guarded = guarded;
    return (char*)self;
}
