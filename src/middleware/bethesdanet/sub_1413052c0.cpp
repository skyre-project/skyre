// name: bnet::User::GetState_Locked  // src: GUESS (confidence: medium) (shared-lock a1+8, read dword at +0x148, unlock, return it)
// sub_1413052c0: shared-lock a1+8, read dword at +0x148, unlock, return it.

namespace {
// Struct_1413052c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413052c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x140];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int state;                // 148  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413052c0_a1) == 0x14C, "Struct_1413052c0_a1 layout");
}
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260

extern "C" unsigned int sub_1413052c0(Struct_1413052c0_a1* session /* src: GUESS (medium) */) {
    void* p = &session->lock;
    unsigned int v;
    try {
        if (p) ((void (*)(void*))bnet_SharedMutex_lock_shared)(p);
        v = session->state;
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    } catch (...) {
        throw;
    }
    return v;
}
