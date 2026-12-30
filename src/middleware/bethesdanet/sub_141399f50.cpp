// name: bnet::Notifications::StartRequest_141399f50  // src: GUESS (confidence: low) (Lock shared_ptr spin lock, pick object-or-fallback path, release control block via RAII guard, return a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Lock shared_ptr spin lock, pick object-or-fallback path, release control block via RAII guard, return a2.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141399f50_cb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141399f50_cb {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141399f50_cb) == 0xC, "Struct_141399f50_cb layout");
}

namespace {
// Struct_141399f50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141399f50_a1 {
    unsigned char _pad_0[0x20];
    void* connection;                        // 20  src: GUESS (medium)
    void* callback;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_141399f50_a1) == 0x30, "Struct_141399f50_a1 layout");
}

extern "C" void crt_Lock_shared_ptr_spin_lock(void);  // 1415a6ef6
extern "C" void crt_Unlock_shared_ptr_spin_lock(void);  // 1415a6efc
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void** self);  // 1412ed570
extern "C" void bnet_MakeSocketTerminatedError(void* self, void* out, void* queueOwner, void* a8);  // 1413977f0
extern "C" void bnet_Connection_SendTo(void* obj, void** result, long long name, unsigned short kind, void* target, void* p, void* unk1, void* callback);  // 14139a790

namespace {
struct alignas(16) V128 {
    unsigned long long lo;
    unsigned long long hi;
};
struct RelGuard {
    volatile long* cb;
    ~RelGuard() {
        if (cb) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)cb + 8), -1) == 1) {
                (*(void (**)(volatile long*))(*(char**)cb))(cb);
                if (_InterlockedExchangeAdd((volatile long*)((char*)cb + 0xc), -1) == 1)
                    (*(void (**)(volatile long*))(*(char**)cb + 8))(cb);
            }
        }
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void** sub_141399f50(Struct_141399f50_a1* self /* src: GUESS (medium) */, void** proxyOut /* src: GUESS (medium) */, long long targetName /* src: GUESS (low) */, unsigned short kind /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */, V128* source /* src: GUESS (low) */, void* queueOwner /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    crt_Lock_shared_ptr_spin_lock();
    volatile Struct_141399f50_cb* cb = (Struct_141399f50_cb*)self->callback;
    if (cb) {
        _InterlockedIncrement((volatile long*)&cb->useCount);
        cb = (Struct_141399f50_cb*)self->callback;
    }
    void* obj = self->connection;
    RelGuard g = {&cb->unk00};
    crt_Unlock_shared_ptr_spin_lock();
    if (obj) {
        V128 copy = *source;
        bnet_Connection_SendTo(obj, proxyOut, targetName, kind, target, &copy, queueOwner, callback);
    } else {
        void* errorResult;
        void* errorHolder[4];
        bnet_MakeSocketTerminatedError(self, &errorResult, queueOwner, callback);
        std_shared_ptr_dtor_84e80(errorHolder);
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(proxyOut);
    }
    return proxyOut;
}
