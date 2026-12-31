// name: bnet::User::GetLanguage_Locked  // src: GUESS (confidence: medium) (acquire SRW shared lock at a1+8, return dword at a1+0x14C, release lock)
// sub_1413054e0: acquire SRW shared lock at a1+8, return dword at a1+0x14C, release lock.

namespace {
// Struct_1413054e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413054e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x144];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk14C;                // 14C
};
static_assert(sizeof(Struct_1413054e0_a1) == 0x150, "Struct_1413054e0_a1 layout");
}
extern "C" void bnet_SharedMutex_lock_shared() throw(...);  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared() throw(...);  // 141382260
namespace {
struct ShGuard {
    void* p;
    explicit ShGuard(void* q) : p(q) {
        if (p) ((void (*)(void*))bnet_SharedMutex_lock_shared)(p);
    }
    ~ShGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}
extern "C" unsigned int sub_1413054e0(Struct_1413054e0_a1* session /* src: GUESS (low) */) throw(...) {
    ShGuard g((char*)&session->lock);
    unsigned int v = session->unk14C;
    return v;
}
