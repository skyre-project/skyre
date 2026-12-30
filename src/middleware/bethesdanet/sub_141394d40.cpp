// name: bnet_std::Functional::CopyableCallable::Copy_SocketTask  // src: GUESS (confidence: low) (builds a 5-slot ref-counted block from a1, calls vfunc, forwards to bnet_std::Functional::Functional, copies result to a2, runs callback, releases block)
// sub_141394d40: builds a 5-slot ref-counted block from a1, calls vfunc, forwards to sub_14138c3b0, copies result to a2, runs callback, releases block.
#include <windows.h>
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_141394d40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141394d40_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_141394d40_a1) == 0x38, "Struct_141394d40_a1 layout");
}

namespace {
// Struct_141394d40_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141394d40_t {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_141394d40_t) == 0xC, "Struct_141394d40_t layout");
}

namespace {
// Struct_141394d40_u: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141394d40_u {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_141394d40_u) == 0x10, "Struct_141394d40_u layout");
}

extern "C" void* bnet_std_Functional_ctor_8c3b0(void* out, void* blk, void* buffer, void* room);  // 14138c3b0
extern "C" void sub_141391370(void* blk);

namespace {
struct Blk {
    void* f[5];
};
struct Fn {
    void* a;
    void (*f)(void*);
};
struct Guard {
    void* p;
    ~Guard() { sub_141391370(p); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141394d40(Struct_141394d40_a1* self /* src: GUESS (medium) */, void** resultPair /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Blk b;
    b.f[0] = 0;
    b.f[1] = 0;
    Struct_141394d40_t* t = (Struct_141394d40_t*)self->unk10;
    if (t) {
        _InterlockedIncrement((volatile long*)&t->unk08);
        t = (Struct_141394d40_t*)self->unk10;
    }
    b.f[0] = self->unk08;
    b.f[1] = t;
    b.f[2] = 0;
    b.f[3] = 0;
    Struct_141394d40_u* u = (Struct_141394d40_u*)self->unk20;
    if (u) {
        _InterlockedIncrement((volatile long*)&u->unk0C);
        u = (Struct_141394d40_u*)self->unk20;
    }
    b.f[2] = self->unk18;
    b.f[3] = u;
    b.f[4] = self->unk28;
    Guard g = {&b};
    void* obj = self->unk30;
    char scratch[16];
    (*(void (**)(void*, void*))(*(char**)obj + 0x18))(obj, scratch);
    Fn out;
    void** r = (void**)bnet_std_Functional_ctor_8c3b0(&out, &b, buffer, room);
    resultPair[0] = r[0];
    resultPair[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    if (out.f)
        out.f(out.a);
    out.a = 0;
    return resultPair;
}
