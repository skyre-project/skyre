// name: bnet::ScopedLock::~ScopedLock_1412ed990  // src: GUESS (confidence: medium) (when a lock is there, gives it back with sub_141382250)
// sub_1412ed990: if (*a1) LeaveCriticalSection(*a1) via sub_1412ed4a0 (small EH-frame thunk).
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

extern "C" void sub_1412ed990(void** guard /* src: GUESS (medium) */) {
    try {
        void* v = *guard;
        if (v)
            ((void (*)(void*))bnet_CriticalSection_Unlock)(v);
    } catch (...) {
        throw;
    }
}
