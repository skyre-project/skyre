// name: bnet::Session::GetTime800_Locked  // src: GUESS (confidence: medium) (AcquireSRWLockShared(this+0x18); *out = this->+0x20 ? ((T*)this->+0x20)->+0x800 : 0; Release; return out)
// sub_141308a60: AcquireSRWLockShared(this+0x18); *out = this->+0x20 ? ((T*)this->+0x20)->+0x800 : 0; Release; return out

namespace {
// Struct_141308a60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308a60_a1 {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* session;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141308a60_a1) == 0x28, "Struct_141308a60_a1 layout");
}

namespace {
// Struct_141308a60_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308a60_p {
    unsigned char _pad_0[0x800];
    unsigned long long unk800;  // 800
};
static_assert(sizeof(Struct_141308a60_p) == 0x808, "Struct_141308a60_p layout");
}
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" unsigned long long* sub_141308a60(Struct_141308a60_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */) {
    char* unk18 = (char*)&self->lock;
    try {
        if (unk18) ((void (*)(void*))bnet_SharedMutex_lock_shared)(unk18);
        Struct_141308a60_p* p = (Struct_141308a60_p*)self->session;
        if (p)
            *out = p->unk800;
        else
            *out = 0;
        if (unk18) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(unk18);
        return out;
    } catch (...) {
        throw;
    }
}
