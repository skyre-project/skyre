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
    int unk08;  // 08
};
static_assert(sizeof(Struct_141399f50_cb) == 0xC, "Struct_141399f50_cb layout");
}

namespace {
// Struct_141399f50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141399f50_a1 {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_141399f50_a1) == 0x30, "Struct_141399f50_a1 layout");
}

extern "C" void crt_Lock_shared_ptr_spin_lock(void);  // 1415a6ef6
extern "C" void crt_Unlock_shared_ptr_spin_lock(void);  // 1415a6efc
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void** self);  // 1412ed570
extern "C" void bnet_MakeSocketTerminatedError(void* self, void* out, void* a7, void* a8);  // 1413977f0
extern "C" void bnet_Connection_SendTo(void* obj, void** a2, long long a3, unsigned short a4, void* a5, void* p, void* a7, void* a8);  // 14139a790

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

extern "C" void** sub_141399f50(Struct_141399f50_a1* self /* src: GUESS (medium) */, void** proxyOut /* src: GUESS (medium) */, long long a3, unsigned short a4, void* a5, V128* a6, void* a7, void* a8) {
    crt_Lock_shared_ptr_spin_lock();
    volatile Struct_141399f50_cb* cb = (Struct_141399f50_cb*)self->unk28;
    if (cb) {
        _InterlockedIncrement((volatile long*)&cb->unk08);
        cb = (Struct_141399f50_cb*)self->unk28;
    }
    void* obj = self->unk20;
    RelGuard g = {&cb->unk00};
    crt_Unlock_shared_ptr_spin_lock();
    if (obj) {
        V128 copy = *a6;
        bnet_Connection_SendTo(obj, proxyOut, a3, a4, a5, &copy, a7, a8);
    } else {
        void* v19;
        void* errorHolder[4];
        bnet_MakeSocketTerminatedError(self, &v19, a7, a8);
        std_shared_ptr_dtor_84e80(errorHolder);
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(proxyOut);
    }
    return proxyOut;
}
