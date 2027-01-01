// name: BSResource_EntryDB_FindById_ReadLockGuardCleanup  // src: GUESS (confidence: medium) (null-checks handle then calls UnlockForRead; sole named caller is EntryDB::FindById)
// sub_140ed7840 -- if (*p) sub_140ce3510(*p).  Retail homes the -2 EH state (scope guard).

namespace {
// Struct_140ed7840_lockHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed7840_lockHandle {
    void* lock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed7840_lockHandle) == 0x8, "Struct_140ed7840_lockHandle layout");
}

extern "C" void BSReadWriteLock_UnlockForRead(void* p) throw(...);  // 140ce3510

// Scope-guard cleanup: releases the read lock only if it was actually taken.
extern "C" void sub_140ed7840(Struct_140ed7840_lockHandle* lockHandle /* src: GUESS (low) */) noexcept {
    if (lockHandle->lock != nullptr) BSReadWriteLock_UnlockForRead(lockHandle->lock);
}
