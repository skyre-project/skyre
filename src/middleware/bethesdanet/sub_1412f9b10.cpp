// name: bnet::ScopedLock::~ScopedLock_1412f9b10  // src: GUESS (confidence: medium) (when a lock is there, gives it back with sub_141382250)
// sub_1412f9b10: if (*a1) ReleaseSRWLockExclusive(*a1)
extern "C" void bnet_SharedMutex_unlock();  // 141382250

extern "C" void sub_1412f9b10(void** a1) {
    try {
        void* v = *a1;
        if (v)
            ((void (*)(void*))bnet_SharedMutex_unlock)(v);
    } catch (...) {
        throw;
    }
}
