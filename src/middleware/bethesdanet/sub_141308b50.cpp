// name: bnet::Session::GetNumber7F0_Locked  // src: GUESS (confidence: medium) (shared-lock this+0x18, return *(u32*)(*(this+0x20)+0x7f0) or 0, unlock)
// sub_141308b50: shared-lock this+0x18, return *(u32*)(*(this+0x20)+0x7f0) or 0, unlock.

namespace {
// Struct_141308b50_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308b50_p {
    unsigned char _pad_0[0x7F0];
    unsigned int unk7F0;  // 7F0
};
static_assert(sizeof(Struct_141308b50_p) == 0x7F4, "Struct_141308b50_p layout");
}

namespace {
// Struct_141308b50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308b50_self {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* session;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141308b50_self) == 0x28, "Struct_141308b50_self layout");
}
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260

extern "C" unsigned int sub_141308b50(Struct_141308b50_self* self) {
    char* lock = (char*)&self->lock;
    unsigned int v = 0;
    try {
        if (lock)
            ((void (*)(char*))&bnet_SharedMutex_lock_shared)(lock);
        Struct_141308b50_p* p = (Struct_141308b50_p*)self->session;
        if (p)
            v = p->unk7F0;
        else
            v = 0;
        if (lock)
            ((void (*)(char*))&bnet_SharedMutex_unlock_shared)(lock);
    } catch (...) {
        throw;
    }
    return v;
}
