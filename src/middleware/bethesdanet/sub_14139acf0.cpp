// name: bnet::Connection::SendFrame  // src: GUESS (confidence: medium) (under a shared SRW lock (a1+0x40, skipped when the lock address is null), dispatch on the mode byte at a1+0x48 to SendFramedMessage)
// sub_14139acf0: under a shared SRW lock (a1+0x40, skipped when the lock address is null), dispatch on the
// mode byte at a1+0x48 to sub_141420850 (with a copied 16-byte key) or sub_141397980 + sub_1412ed570; returns a2.

namespace {
// Struct_14139acf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139acf0_a1 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14139acf0_a1) == 0x50, "Struct_14139acf0_a1 layout");
}
extern "C" void bnet_SharedMutex_lock_shared(void* lock);  // 141382200: AcquireSRWLockShared
extern "C" void bnet_SharedMutex_unlock_shared(void* lock);  // 141382260: ReleaseSRWLockShared
extern "C" void* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void* self);  // 1412ed570
extern "C" void bnet_Connection_Touch(char* self);  // 14139adf0
extern "C" long long bnet_Connection_ReportDisconnected(long long a1, char** a2, char* a3);  // 141397980
extern "C" void sub_141420850(void* p, void* a2, unsigned short a3, unsigned short a4, long long a5, void* a6, void* a7, long long a8);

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

extern "C" void* sub_14139acf0(Struct_14139acf0_a1* self /* src: GUESS (medium) */, void* proxyOut /* src: GUESS (medium) */, unsigned short a3, unsigned short a4, long long a5, V128* a6, void* a7, long long a8) {
    SharedLock g((char*)&self->unk40);
    if (*(char*)&self->unk48) {
        bnet_Connection_Touch((char*)self);
        V128 v15 = *a6;
        sub_141420850(self->unk30, proxyOut, a3, a4, a5, &v15, a7, a8);
    } else {
        bnet_Connection_ReportDisconnected((long long)self, (char**)a7, (char*)a8);
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(proxyOut);
    }
    return proxyOut;
}
