// name: bnet::SharedMutex::SharedMutex  // src: GUESS (confidence: high) (InitializeSRWLock(lock) via IAT, returns lock)
// sub_1413821d0: InitializeSRWLock(lock) via IAT, returns lock.
extern "C" __declspec(dllimport) void InitializeSRWLock(void*);
extern "C" void* sub_1413821d0(void* lock /* src: GUESS (medium) */) {
    InitializeSRWLock(lock);
    return lock;
}
