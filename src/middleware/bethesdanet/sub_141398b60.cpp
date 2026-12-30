// name: bnet::NotificationUser::Connect_Locked  // src: GUESS (confidence: medium) (Enter CS at self+0x13c0; if self+8 && !self+0x18 run bnet::NotificationUser::Connect path (clear self+0x19))
// Enter CS at self+0x13c0; if self+8 && !self+0x18 run sub_141395090 path (clear self+0x19), else sub_1412ed570(a2); leave CS; return a2.
#include <intrin.h>

namespace {
// Struct_141398b60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141398b60_self {
    unsigned char _pad_0[0x8];
    void* connection;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char isClosed;                // 18  src: GUESS (low)
    unsigned char unk19[0x13A7];        // 19  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];         // 13C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141398b60_self) == 0x13C8, "Struct_141398b60_self layout");
}

extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" void** bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void** self);  // 1412ed570
extern "C" void* sub_141395090(void** self, void** result, void** unk1, void* unk2);

namespace {
struct CSGuard {
    void* p;
    CSGuard(void* q) : p(q) {
        if (p) ((void (*)(void*))bnet_CriticalSection_Lock)(p);
    }
    ~CSGuard() {
        if (p) ((void (*)(void*))bnet_CriticalSection_Unlock)(p);
    }
};
}

extern "C" void** sub_141398b60(Struct_141398b60_self* self, void** proxyOut /* src: GUESS (medium) */, void** a3, void* a4) {
    CSGuard g((char*)&self->lock);
    if (self->connection) {
        if (!self->isClosed) {
            _InterlockedExchange8((char*)&self->unk19, 0);
            sub_141395090((void**)self, proxyOut, a3, a4);
            return proxyOut;
        }
    }
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(proxyOut);
    return proxyOut;
}
