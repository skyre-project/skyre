// name: bnet::Session::GetTime7F8_Locked  // src: GUESS (confidence: medium) (SRW-locked read of this->ptr20->[+0x7F8] into *out (returns out))
// sub_141308820: SRW-locked read of this->ptr20->[+0x7F8] into *out (returns out)
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_141308820_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308820_a1 {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* session;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141308820_a1) == 0x28, "Struct_141308820_a1 layout");
}

namespace {
// Struct_141308820_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308820_p {
    unsigned char _pad_0[0x7F8];
    void* unk7F8;  // 7F8
};
static_assert(sizeof(Struct_141308820_p) == 0x800, "Struct_141308820_p layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260

namespace {
typedef void (*srw_fn_t)(void*);
struct ShGuard {
    void* p;
    ShGuard(void* v) : p(v) {}
    ~ShGuard() {
        if (p) ((srw_fn_t)bnet_SharedMutex_unlock_shared)(p);
    }
};
}

extern "C" void* sub_141308820(Struct_141308820_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    char* unk18 = (char*)&self->lock;
    if (unk18)
        ((srw_fn_t)bnet_SharedMutex_lock_shared)(unk18);
    ShGuard g(unk18);
    Struct_141308820_p* p = (Struct_141308820_p*)self->session;
    if (p)
        *out = p->unk7F8;
    else
        *out = 0;
    return out;
}
