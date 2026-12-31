// name: bnet::User::HasSession_Locked  // src: GUESS (confidence: medium) (Takes a shared SRW lock at self+8, calls bnet::Session::IsLoggedIn_Locked on self+0x10 if non-null, releases the lock, returns the bool result)
// Takes a shared SRW lock at self+8, calls sub_141308e90 on self+0x10 if non-null, releases the lock, returns the bool result.
#include <windows.h>

namespace {
// Struct_141305b50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305b50_self {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* session;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141305b50_self) == 0x18, "Struct_141305b50_self layout");
}

extern "C" void bnet_SharedMutex_lock_shared() throw(...);  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared() throw(...);  // 141382260
extern "C" bool bnet_Session_IsLoggedIn_Locked(void* p) throw(...);  // 141308e90

namespace {
struct SharedLockGuard {
    void* p;
    __forceinline SharedLockGuard(void* q) : p(q) {
        if (q) ((void (*)(void*))bnet_SharedMutex_lock_shared)(q);
    }
    __forceinline ~SharedLockGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141305b50(Struct_141305b50_self* self) throw(...) {
    SharedLockGuard g((void*)&self->lock);
    void* obj = self->session;
    bool loggedIn = obj && bnet_Session_IsLoggedIn_Locked(obj);
    return loggedIn;
}
