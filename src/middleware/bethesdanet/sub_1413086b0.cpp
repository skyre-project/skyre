// name: bnet::Session::GetNumber408_Locked  // src: GUESS (confidence: medium) (copies this->[0x30]->[0x408] into *out under an SRW shared lock at this+0x18; returns out)
// sub_1413086b0: copies this->[0x30]->[0x408] into *out under an SRW shared lock at this+0x18; returns out.

namespace {
// Struct_1413086b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413086b0_p {
    unsigned char _pad_0[0x408];
    void* unk408;  // 408
};
static_assert(sizeof(Struct_1413086b0_p) == 0x410, "Struct_1413086b0_p layout");
}

namespace {
// Struct_1413086b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413086b0_self {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* session;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1413086b0_self) == 0x38, "Struct_1413086b0_self layout");
}
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260

extern "C" void* sub_1413086b0(Struct_1413086b0_self* self, void** out) {
    void* lk = &self->lock;
    try {
        if (lk)
            ((void (*)(void*))bnet_SharedMutex_lock_shared)(lk);
        Struct_1413086b0_p* p = (Struct_1413086b0_p*)self->session;
        if (p) {
            *out = p->unk408;
        } else {
            *out = 0;
        }
        if (lk)
            ((void (*)(void*))bnet_SharedMutex_unlock_shared)(lk);
    } catch (...) {
        throw;
    }
    return out;
}
