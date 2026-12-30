// name: bnet::ScopedLock::~ScopedLock_1412f9b30  // src: GUESS (confidence: medium) (when a lock is there, gives it back with sub_141382250)
// sub_1412f9b30: if (*a1) ReleaseSRWLockShared(*a1)
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1412f9b30(void** guard /* src: GUESS (medium) */) {
    try {
        void* sharedMutex = *guard;
        if (sharedMutex)
            ((void (*)(void*))bnet_SharedMutex_unlock_shared)(sharedMutex);
    } catch (...) {
        throw;
    }
}
