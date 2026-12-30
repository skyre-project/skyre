// name: bnet::NotificationUser::SendToConnection_Locked  // src: GUESS (confidence: medium) (takes shared SRW lock at this+0x80, calls bnet::Connection::StartSend(this->+0x78, copy of *a2) if non-null, releases lock)
// sub_141393cf0: takes shared SRW lock at this+0x80, calls sub_141421990(this->+0x78, copy of *a2) if non-null, releases lock.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141393cf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141393cf0_a1 {
    unsigned char _pad_0[0x78];
    void* connection;                        // 78  src: GUESS (medium)
    unsigned char lock[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141393cf0_a1) == 0x88, "Struct_141393cf0_a1 layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" void bnet_Connection_StartSend(void* ptr, void* v);  // 141421990

namespace {
struct SharedGuard {
    void* p;
    explicit SharedGuard(void* l) : p(l) {
        if (p) ((void (*)(void*))bnet_SharedMutex_lock_shared)(p);
    }
    ~SharedGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

extern "C" void sub_141393cf0(Struct_141393cf0_a1* self /* src: GUESS (medium) */, __m128i* source /* src: GUESS (medium) */) {
    SharedGuard g((char*)&self->lock);
    void* ptr = self->connection;
    if (ptr) {
        __m128i v = *source;
        bnet_Connection_StartSend(ptr, &v);
    }
}
