// name: bnet::ScopedLock::~ScopedLock_1412f9b10  // src: GUESS (confidence: medium) (when a lock is there, gives it back with sub_141382250)
// sub_1412f9b10: if (*a1) ReleaseSRWLockExclusive(*a1)
extern "C" void bnet_SharedMutex_unlock();  // 141382250

extern "C" void sub_1412f9b10(void** guard /* src: GUESS (medium) */) {
    try {
        void* v = *guard;
        if (v)
            ((void (*)(void*))bnet_SharedMutex_unlock)(v);
    } catch (...) {
        throw;
    }
}
