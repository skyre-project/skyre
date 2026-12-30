// name: bnet::Session::GetToken_Locked  // src: GUESS (confidence: low) (Acquires the shared SRW lock at this+0x18, selects a result pointer from this+0x60/0x70, releases the lock)
// Acquires the shared SRW lock at this+0x18, selects a result pointer from this+0x60/0x70, releases the lock.
#include <windows.h>

namespace {
// Struct_141308af0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308af0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x48];          // 18  src: SHAPE (embedded object: address only)
    char* unk60;                        // 60
    unsigned char _pad_68[0x8];
    char* unk70;  // 70
    unsigned char _pad_78[0x8];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141308af0_a1) == 0x88, "Struct_141308af0_a1 layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260

namespace {
struct ShLockGuard {
    void* p;
    explicit ShLockGuard(void* q) : p(q) {
        if (q) ((void (*)(void*))bnet_SharedMutex_lock_shared)(q);
    }
    ~ShLockGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

extern "C" char* sub_141308af0(Struct_141308af0_a1* self /* src: GUESS (medium) */) {
    ShLockGuard g((char*)&self->unk18);
    char* rdi = self->unk60;
    if (self->unk70 == rdi)
        rdi = (char*)&self->unk80;
    return rdi;
}
