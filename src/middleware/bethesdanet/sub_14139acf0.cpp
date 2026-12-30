// name: bnet::Connection::SendFrame  // src: GUESS (confidence: medium) (under a shared SRW lock (a1+0x40, skipped when the lock address is null), dispatch on the mode byte at a1+0x48 to SendFramedMessage)
// sub_14139acf0: under a shared SRW lock (a1+0x40, skipped when the lock address is null), dispatch on the
// mode byte at a1+0x48 to sub_141420850 (with a copied 16-byte key) or sub_141397980 + sub_1412ed570; returns a2.

namespace {
// Struct_14139acf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139acf0_a1 {
    unsigned char _pad_0[0x30];
    void* transport;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned char lock[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isConnected[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14139acf0_a1) == 0x50, "Struct_14139acf0_a1 layout");
}
extern "C" void bnet_SharedMutex_lock_shared(void* lock);  // 141382200: AcquireSRWLockShared
extern "C" void bnet_SharedMutex_unlock_shared(void* lock);  // 141382260: ReleaseSRWLockShared
extern "C" void* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void* self);  // 1412ed570
extern "C" void bnet_Connection_Touch(char* self);  // 14139adf0
extern "C" long long bnet_Connection_ReportDisconnected(long long a1, char** a2, char* callback);  // 141397980
extern "C" void sub_141420850(void* p, void* result, unsigned short localPort, unsigned short remotePort, long long sessionId, void* body, void* payload, long long payloadSize);

namespace {
struct SharedLock {
    void* p;
    SharedLock(void* l) : p(l) {
        if (l)
            bnet_SharedMutex_lock_shared(l);
    }
    ~SharedLock() {
        if (p)
            bnet_SharedMutex_unlock_shared(p);
    }
};
struct alignas(16) V128 {
    unsigned long long lo;
    unsigned long long hi;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14139acf0(Struct_14139acf0_a1* self /* src: GUESS (medium) */, void* proxyOut /* src: GUESS (medium) */, unsigned short localPort /* src: GUESS (medium) */, unsigned short remotePort /* src: GUESS (medium) */, long long sessionId /* src: GUESS (medium) */, V128* source /* src: GUESS (medium) */, void* payload /* src: GUESS (medium) */, long long payloadSize /* src: GUESS (medium) */) {
    SharedLock g((char*)&self->lock);
    if (*(char*)&self->isConnected) {
        bnet_Connection_Touch((char*)self);
        V128 vectorCopy = *source;
        sub_141420850(self->transport, proxyOut, localPort, remotePort, sessionId, &vectorCopy, payload, payloadSize);
    } else {
        bnet_Connection_ReportDisconnected((long long)self, (char**)payload, (char*)payloadSize);
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(proxyOut);
    }
    return proxyOut;
}
