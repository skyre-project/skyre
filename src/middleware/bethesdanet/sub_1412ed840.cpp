// name: bnet::AsyncOperationProxy::GetResult  // src: GUESS (confidence: medium) (reads a1[2] under the owner's lock (a1[3]+0x10); returns a sentinel if it is set, otherwise takes/releases the lock again and returns a1[4])
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ed840: reads a1[2] under the owner's lock (a1[3]+0x10); returns a sentinel if it is set,
// otherwise takes/releases the lock again and returns a1[4].
extern "C" void bnet_CriticalSection_Lock(void* cs);  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock(void* cs);  // 1412ed4a0

namespace {
struct Lock {
    void* cs;
    Lock(void* c) : cs(c) { bnet_CriticalSection_Lock(c); }
    ~Lock() { bnet_CriticalSection_Unlock(cs); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412ed840(long long* proxy /* src: GUESS (low) */) {
    long long owner = proxy[3];
    if (owner) {
        long long pending;
        {
            char* firstLock = (char*)(owner + 0x10);
            Lock g(firstLock);
            pending = proxy[2];
        }
        if (pending)
            return 0x2000000000007LL;
    }
    long long o2 = proxy[3];
    if (o2) {
        char* secondLock = (char*)(o2 + 0x10);
        Lock g(secondLock);
    }
    return proxy[4];
}
