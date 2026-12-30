// name: bnet::Notifications::StartRequest_14139a090  // src: GUESS (confidence: low) (locked shared_ptr-style dispatch (lock, refcount bump, call, release via RAII guard), returns a2)
// sub_14139a090: locked shared_ptr-style dispatch (lock, refcount bump, call, release via RAII guard), returns a2.
#include <intrin.h>

namespace {
// Struct_14139a090_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139a090_v13 {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139a090_v13) == 0xC, "Struct_14139a090_v13 layout");
}

namespace {
// Struct_14139a090_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139a090_a1 {
    unsigned char _pad_0[0x20];
    void* connection;                        // 20  src: GUESS (medium)
    char* controlBlock;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139a090_a1) == 0x30, "Struct_14139a090_a1 layout");
}

extern "C" void crt_Lock_shared_ptr_spin_lock(void* a, void* b);  // 1415a6ef6
extern "C" void crt_Unlock_shared_ptr_spin_lock();  // 1415a6efc
extern "C" void bnet_Connection_SendNotification(void* a, void* b, unsigned short c, unsigned short d, void* e, void* f);  // 14139aa40
extern "C" void bnet_MakeSocketTerminatedError(void* a, void* b, void* c, void* d);  // 1413977f0

namespace {
struct Hold {
    void* p;
    char* rc;
    Hold(void* pp, char* r) : p(pp), rc(r) {}
    ~Hold() {
        if (rc) {
            if (_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) == 1) {
                (*(void (**)(void*))(*(char**)rc))(rc);
                if (_InterlockedExchangeAdd((volatile long*)(rc + 0xc), -1) == 1)
                    (*(void (**)(void*))((*(char**)rc) + 8))(rc);
            }
        }
    }
};
}

extern "C" void* sub_14139a090(Struct_14139a090_a1* self /* src: GUESS (medium) */, void* proxyOut /* src: GUESS (medium) */, unsigned short system /* src: GUESS (medium) */, unsigned short message /* src: GUESS (medium) */, void* payload /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    crt_Lock_shared_ptr_spin_lock(self, proxyOut);
    Struct_14139a090_v13* unk28 = (Struct_14139a090_v13*)self->controlBlock;
    if (unk28) {
        _InterlockedIncrement((volatile long*)&unk28->useCount);
        unk28 = (Struct_14139a090_v13*)self->controlBlock;
    }
    void* unk20 = self->connection;
    {
        Hold g(unk20, (char*)unk28);
        crt_Unlock_shared_ptr_spin_lock();
        if (unk20)
            bnet_Connection_SendNotification(unk20, proxyOut, system, message, payload, callback);
        else
            bnet_MakeSocketTerminatedError(self, proxyOut, payload, callback);
    }
    return proxyOut;
}
