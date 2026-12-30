// name: bnet::Session::SetTokenAndNumber_Locked  // src: GUESS (confidence: medium) (Locked setter: lock at this+0x18, forward a2 into this->[+0x20], store a3 at +0x7f0, unlock)
// Locked setter: lock at this+0x18, forward a2 into this->[+0x20], store a3 at +0x7f0, unlock.

namespace {
// Struct_141309300_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141309300_a1 {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* unk20;                        // 20
};
static_assert(sizeof(Struct_141309300_a1) == 0x28, "Struct_141309300_a1 layout");
}

namespace {
// Struct_141309300_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141309300_ptr {
    unsigned char _pad_0[0x7F0];
    int state;  // 7F0  src: GUESS (low)
};
static_assert(sizeof(Struct_141309300_ptr) == 0x7F4, "Struct_141309300_ptr layout");
}
extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" void FixedString_assign_080c0(void* a, void* b);  // 1413080c0

namespace {
struct LockGuard {
    void* p;
    LockGuard(void* q) : p(q) {}
    ~LockGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock)(p);
    }
};
}

extern "C" void sub_141309300(Struct_141309300_a1* self /* src: GUESS (medium) */, void* text /* src: GUESS (medium) */, int state /* src: GUESS (medium) */) {
    LockGuard g((char*)&self->lock);
    if (g.p) ((void (*)(void*))bnet_SharedMutex_lock)(g.p);
    Struct_141309300_ptr* ptr = (Struct_141309300_ptr*)self->unk20;
    FixedString_assign_080c0(ptr, text);
    ptr->state = state;
}
