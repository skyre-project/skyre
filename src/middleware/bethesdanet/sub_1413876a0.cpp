// name: bnet::SessionOperation::Cancel_Locked  // src: GUESS (confidence: medium) (Locks this+0xE0 exclusively around bnet::TaskList::CancelAll(this), after two sub-object bnet::AsyncOperationProxy::Cancel calls)
// Locks this+0xE0 exclusively around sub_141382c70(this), after two sub-object sub_1412ed610 calls.

namespace {
// Struct_1413876a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413876a0_self {
    unsigned char _pad_0[0xE0];
    unsigned char lock[0xD8];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char operationProxy[0x28];         // 1B8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk1E0[0x8];          // 1E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413876a0_self) == 0x1E8, "Struct_1413876a0_self layout");
}
extern "C" void bnet_SharedMutex_lock(void* srwLock);  // 1413821f0: AcquireSRWLockExclusive thunk (jmp [iat])
extern "C" void bnet_SharedMutex_unlock(void* srwLock) throw(...);  // 141382250: ReleaseSRWLockExclusive thunk (jmp [iat])
extern "C" void bnet_AsyncOperationProxy_Cancel(void*);  // 1412ed610
extern "C" void bnet_TaskList_CancelAll(void*) throw(...);  // 141382c70

namespace {
struct LockGuard {
    void* l;
    __forceinline LockGuard(void* p) : l(p) {
        if (p) bnet_SharedMutex_lock(p);  // retail: mov rcx,rbx (the lock at this+0xE0; ours passed no argument)
    }
    ~LockGuard() {
        if (l) bnet_SharedMutex_unlock(l);  // retail: mov rcx,rbx
    }
};
}

extern "C" void sub_1413876a0(Struct_1413876a0_self* self) throw(...) {
    bnet_AsyncOperationProxy_Cancel(&self->unk1E0);
    bnet_AsyncOperationProxy_Cancel(&self->operationProxy);
    LockGuard g((char*)&self->lock);
    bnet_TaskList_CancelAll(self);
}
