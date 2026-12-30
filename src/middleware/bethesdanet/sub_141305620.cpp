// name: bnet::User::GetPersistentUuid  // src: GUESS (confidence: high) (returns the text at 48 under the lock; telemetry requests write it as persistent_uuid)
// Shared-lock bracket on this+8 (acquire then release, if non-null); returns this+0x48.

namespace {
// Struct_141305620_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305620_a1 {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x40];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char persistentUUID[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141305620_a1) == 0x50, "Struct_141305620_a1 layout");
}
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141305620(Struct_141305620_a1* session /* src: GUESS (medium) */) {
    try {
        char* lock = (char*)&session->lock;
        if (lock)
            ((void (*)(void*))bnet_SharedMutex_lock_shared)(lock);
        if (lock)
            ((void (*)(void*))bnet_SharedMutex_unlock_shared)(lock);
        return &session->persistentUUID;
    } catch (...) {
        throw;
    }
}
